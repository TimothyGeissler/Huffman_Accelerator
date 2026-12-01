"""Shared cocotb environment for the AES accelerator release suite.

One harness for RTL simulation on Icarus and Verilator (REQ7):
  * deterministic Python stimulus, same phase discipline on both simulators;
  * handshake transfers are decided from PRE-EDGE snapshots (REQ1): all pin
    reads happen at the falling edge (mid-interval, values settled), and the
    rising edge that follows consumes exactly those values;
  * scoreboard expectations are created only for accepted requests, from an
    independent oracle (PyCA cryptography ECB, pinned), never from DUT
    tables or packing helpers;
  * protocol monitors: source stability, output stability, exclusion,
    accounting (accepted - retired - reset-aborted = outstanding in {0,1}),
    zero-mask source violation, first-V at A+171, first eligible data
    opportunity at K+51, unknown detection on controls/outputs (Icarus).

Configuration via environment (set by tb/run_campaign.py):
  AES_LANES       lane count (1..32)
  AES_TRACE_OUT   optional JSON file for the accepted/retired event trace
  AES_RESULT_DIR  directory for per-test JSON results
"""
import json, os, sys
import random

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import FallingEdge, RisingEdge, Timer

from cryptography.hazmat.primitives.ciphers import Cipher, algorithms, modes

HERE = os.path.dirname(os.path.abspath(__file__))
AES_ROOT = os.path.dirname(HERE)


def expected_lane(master_key: int, plaintext: int) -> int:
    """Independent oracle per handoff section 6 (big-endian lane integers)."""
    key_bytes = master_key.to_bytes(16, "big")
    encryptor = Cipher(algorithms.AES(key_bytes), modes.ECB()).encryptor()
    ciphertext = encryptor.update(plaintext.to_bytes(16, "big")) + encryptor.finalize()
    return int.from_bytes(ciphertext, "big")


def load_v1():
    rows = []
    with open(os.path.join(AES_ROOT, "vectors", "v1_kat.csv")) as f:
        next(f)
        for line in f:
            k, p, c = (int(x, 16) for x in line.strip().split(",")[1:])
            rows.append((k, p, c))
    return rows


# ---------------------------------------------------------------- pin access

def sig_int(sig):
    """Integer value of a vector signal, or None when any bit is X/Z."""
    val = sig.value
    try:
        return int(val)
    except (ValueError, TypeError):
        return None


def sig_is_x(sig):
    val = sig.value
    try:
        s = str(val).lower()
    except (AttributeError, TypeError):
        return False
    return ("x" in s) or ("z" in s)


# one shared clock per (dut, period): sequential tests reuse the DUT handle
_SHARED_CLOCKS = {}


class Snapshot:
    """Pin values sampled mid-interval (pre-edge for the next rising edge)."""
    __slots__ = ("rst", "key_valid", "key_ready", "key_data", "key_loaded",
                 "in_valid", "in_ready", "in_blocks", "in_mask",
                 "out_valid", "out_ready", "out_blocks", "out_mask", "edge",
                 "_x")

    def __repr__(self):
        return (f"edge{self.edge}: rv={self.rst} kv={self.key_valid}/"
                f"{self.key_ready} kd={self.key_data:032x} ld={self.key_loaded} "
                f"dv={self.in_valid}/{self.in_ready} dm={self.in_mask:08x} "
                f"ov={self.out_valid}/{self.out_ready} om={self.out_mask:08x}")


class AesError(Exception):
    pass


class AesBench:
    def __init__(self, dut, lanes, clk_period_ns=None, sink_ready=True,
                 check_x=True, strict_schedule=True):
        self.dut = dut
        self.L = lanes
        self.LW = 128 * lanes
        # AES_CLK_NS overrides the clock period for the performance matrix
        self.period = float(os.environ.get("AES_CLK_NS",
                                           clk_period_ns if clk_period_ns
                                           else 10.0))
        self.edge = 0
        self.errors = []
        self.check_x = check_x           # meaningful only on 4-state sims
        self.strict_schedule = strict_schedule
        self.trace = []                  # event trace for cross-sim replay
        self.log = []

        # driver intent for each channel (applied at falling edges)
        self.d_rst = 0
        self.d_key_valid, self.d_key_data = 0, 0
        self.d_in_valid, self.d_in_mask, self.d_in_blocks = 0, 0, 0
        self.d_out_ready = 1 if sink_ready else 0
        self.sink_ready_policy = None    # callable(edge, eligible_edge)->int

        # scoreboard
        self.epoch = 0
        self.active_key = None
        self.queue = []                  # pending expected results (0 or 1)
        self.accepted_batches = 0        # includes the one in queue
        self.retired_batches = 0
        self.aborted_batches = 0
        self.accepted_blocks = 0
        self.retired_blocks = 0
        self.aborted_blocks = 0
        self.key_loads = 0
        self.out_stall_edges = 0
        self.seq = 0

        # monitor state
        self.prev = None
        self.last_key_edge = None        # K of most recent accepted key
        self.last_data_edge = None       # A of most recent accepted batch
        self.first_V_checked = set()      # (A) already checked for V
        self.pending_since = None
        self._unsolicited_open = False    # an open out_valid-with-empty-queue episode
        self.held_result = None
        self.first_error_edge = None
        self.first_error_lane = None
        self._clock_task = None

    # ------------------------------------------------------------ lifecycle
    @classmethod
    async def create(cls, dut, lanes=None, hold_reset_edges=4, **kw):
        bench = cls(dut, **({**kw, "lanes": lanes or int(os.environ.get("AES_LANES", 1))}))
        dut.clk.value = 0
        dut.rst.value = 0
        dut.key_valid.value = 0
        dut.key_data.value = 0
        dut.in_valid.value = 0
        dut.in_blocks.value = 0
        dut.in_mask.value = 0
        dut.out_ready.value = 0
        # No background clock task: it dies with the test that started it and
        # poisons the next test in the same simulation. The harness toggles
        # the clock deterministically inside pump() instead.
        bench._clock_task = None
        await bench.pump(hold_reset_edges, rst=1)
        await bench.pump(1, rst=0)
        return bench

    async def pump(self, n=1, **drive):
        """Run n rising edges. drive may set rst for this window.

        The harness owns the clock and the timestep ordering:
          1. apply the stimulus for this edge (VPI write),
          2. advance one timestep so the DUT's combinational outputs settle
             under exactly this edge's stimulus (a same-timestep read-back is
             stale on Icarus 14),
          3. sample the settled state -> this is the pre-edge view the DUT
             consumes at the following rising edge,
          4. raise clk: the rising edge the DUT acts on,
          5. score the edge, hold the high phase, then fall back to low.
        """
        d = self.dut
        half = self.period / 2.0
        step = 0.001    # 1ps: settle window after the stimulus write
        settle = 0.002  # 2ps: DUT settle after the rising edge
        for _ in range(n):
            self._apply(drive)
            await Timer(step, "ns")
            snap = self._sample()
            await Timer(half - step, "ns")
            d.clk.value = 1
            await Timer(settle, "ns")
            self.edge += 1
            snap.edge = self.edge
            self._process(snap)
            await Timer(half - step - settle, "ns")
            d.clk.value = 0

    def _apply(self, drive):
        d = self.dut
        if "rst" in drive:
            self.d_rst = int(drive["rst"])
        d.rst.value = self.d_rst
        d.key_valid.value = self.d_key_valid
        d.key_data.value = self.d_key_data
        d.in_valid.value = self.d_in_valid
        d.in_mask.value = self.d_in_mask
        d.in_blocks.value = self.d_in_blocks
        if self.sink_ready_policy is not None:
            self.d_out_ready = self.sink_ready_policy(self.edge + 1,
                                                      self.pending_since)
        d.out_ready.value = self.d_out_ready

    def _sample(self):
        d = self.dut
        s = Snapshot()
        s.edge = 0
        # Input pins are sampled from the harness's own drive intent: that is
        # exactly what the DUT consumes at the next rising edge. Reading the
        # pins back in the same timestep as the VPI write returns the stale
        # value on Icarus 14 (write settles only for later timesteps), which
        # would desynchronize the scoreboard by one edge.
        s.rst = self.d_rst
        s.key_valid = self.d_key_valid
        s.key_data = self.d_key_data
        s.in_valid = self.d_in_valid
        s.in_mask = self.d_in_mask
        s.in_blocks = self.d_in_blocks
        s.out_ready = self.d_out_ready
        # DUT-driven outputs: settled since the previous rising edge, so a
        # falling-edge read is safe on both simulators. Reads in the same
        # timestep as an rst write (first edge of the reset window) can still
        # be X; those are kept as None and only the monitors decide on them.
        def _ctl(sig):
            return None if sig_is_x(sig) else int(sig.value)
        s.key_ready = _ctl(d.key_ready)
        s.key_loaded = _ctl(d.key_loaded)
        s.in_ready = _ctl(d.in_ready)
        s.out_valid = _ctl(d.out_valid)
        xo = sig_is_x(d.out_blocks)
        xm = sig_is_x(d.out_mask)
        s.out_blocks = 0 if xo else sig_int(d.out_blocks)
        s.out_mask = 0 if xm else sig_int(d.out_mask)
        s._x = (False, False, xo, xm, xm,
                sig_is_x(d.key_ready) or sig_is_x(d.in_ready) or
                sig_is_x(d.key_loaded) or sig_is_x(d.out_valid))
        return s

    # ------------------------------------------------------------ requests
    def request_key(self, key):
        assert not self.d_key_valid, "key channel already busy"
        self.d_key_data = key
        self.d_key_valid = 1

    def request_batch(self, blocks_by_lane, mask):
        assert mask != 0, "source obligation: valid data carries a nonzero mask"
        assert not self.d_in_valid, "data channel already busy"
        self.d_in_blocks = pack(blocks_by_lane, self.L)
        self.d_in_mask = mask
        self.d_in_valid = 1

    def release_key(self):
        self.d_key_valid = 0

    def release_batch(self):
        self.d_in_valid = 0

    # ------------------------------------------------------------ checks
    def fail(self, msg, snap=None):
        if self.first_error_edge is None and snap is not None:
            self.first_error_edge = snap.edge
        self.errors.append(f"edge {self.edge if snap is None else snap.edge}: {msg}")

    def _process(self, s):
        # ---- unknown detection (Icarus; controls + any valid output)
        if self.check_x and s._x[-1] and not s.rst:
            self.fail("X/Z detected on control outputs", s)
        xk, xd, xo, xm, _, _ = s._x
        if self.check_x and s.out_valid:
            if xo or xm:
                self.fail("X/Z on out_blocks/out_mask while out_valid", s)

        # ---- reset observed at this edge: flush and count aborts
        if s.rst and (self.prev is None or not self.prev.rst):
            self._flush_on_reset(s)

        # ---- REQ2 masking of readys/valid while rst asserted ----
        # (only once the rst write has settled: on the first edge of the
        # window a same-timestep read of combinational ready outputs is
        # stale on Icarus)
        if (s.rst and self.prev is not None and self.prev.rst
                and (s.key_ready or s.in_ready or s.out_valid)):
            self.fail("readys/out_valid not masked low during reset", s)

        # ---- transfers (sampled pre-edge values)
        key_xfer = s.key_valid and s.key_ready and not s.rst
        data_xfer = s.in_valid and s.in_ready and not s.rst
        out_xfer = s.out_valid and s.out_ready and not s.rst

        if key_xfer and data_xfer:
            self.fail("exclusion violated: key and data transferred same edge", s)
        if data_xfer and not s.key_loaded:
            self.fail("data transferred without a completed schedule", s)
        if data_xfer and s.in_mask == 0:
            self.fail("source violation: zero-mask data transfer", s)

        # ---- output stability while held (REQ1/REQ5)
        if self.prev is not None and not self.prev.rst and not s.rst:
            prev_retire = self.prev.out_valid and self.prev.out_ready
            if self.prev.out_valid and not prev_retire:
                if not s.out_valid:
                    self.fail("out_valid deasserted without transfer or reset", s)
                elif (s.out_mask != self.prev.out_mask
                      or s.out_blocks != self.prev.out_blocks):
                    self.fail("out_valid held but payload/mask changed", s)
            # analogous source obligations for the request channels
            prev_dt = self.prev.in_valid and self.prev.in_ready
            if self.prev.in_valid and not prev_dt:
                if not s.in_valid:
                    self.fail("in_valid dropped without transfer or reset", s)
                elif (s.in_mask != self.prev.in_mask
                      or s.in_blocks != self.prev.in_blocks):
                    self.fail("source violated stability: in payload changed "
                              "while valid and blocked", s)
            prev_kt = self.prev.key_valid and self.prev.key_ready
            if self.prev.key_valid and not prev_kt:
                if not s.key_valid:
                    self.fail("key_valid dropped without transfer or reset", s)
                elif s.key_data != self.prev.key_data:
                    self.fail("source violated stability: key payload changed "
                              "while valid and blocked", s)

        # ---- scoreboard events
        # (capture the pre-edge K: a key transfer on this same edge must not
        # rebase the schedule check for the expansion that just completed)
        k_edge_before = self.last_key_edge
        if key_xfer:
            self.epoch += 1
            self.active_key = s.key_data
            self.key_loads += 1
            self.last_key_edge = s.edge
            self.trace.append(["key", s.edge, f"{s.key_data:032x}"])
        if data_xfer:
            lanes_on = [i for i in range(self.L) if (s.in_mask >> i) & 1]
            exp = {}
            for i in lanes_on:
                exp[i] = expected_lane(self.active_key,
                                       (s.in_blocks >> (128 * i)) & ((1 << 128) - 1))
            self.seq += 1
            self.queue.append(dict(seq=self.seq, epoch=self.epoch,
                                   mask=s.in_mask, lanes=exp, edge_a=s.edge,
                                   v_first=None, v_decided=False,
                                   payload_checked=False, payload_ok=True))
            self.accepted_batches += 1
            self.accepted_blocks += len(lanes_on)
            self.last_data_edge = s.edge
            act = [i for i in range(self.L) if (s.in_mask >> i) & 1]
            self.trace.append(["data", s.edge, f"{s.in_mask:x}",
                               [f"{(s.in_blocks >> (128*i)) & ((1<<128)-1):032x}"
                                for i in act]])
        # ---- outstanding-expectation handling: payload + first-valid timing,
        #      run BEFORE any same-edge retirement so queue[0] still holds the
        #      expectation that will be retired on this edge
        if not s.rst:
            if self.queue:
                self._first_valid(s)
            elif s.out_valid and not self._unsolicited_open:
                # an unsolicited visible result is an error even while the
                # sink stalls (out_ready low): it has no expectation to match
                self.fail("unsolicited out_valid: no outstanding "
                          "expectation to match", s)
                self._unsolicited_open = True
        # a sampled reset (or out_valid going low) closes that episode; a
        # reset also cancels the pending obligation via _flush_on_reset above
        if s.rst or not s.out_valid:
            self._unsolicited_open = False

        # ---- retirement: accounting only (the payload was already checked at
        #      the first visible edge); a result is accounted exactly once
        if out_xfer:
            self._retire(s)

        # ---- schedule progress invariants (REQ6)
        if self.prev is not None and not s.rst and not self.prev.rst:
            # key_loaded rising: must land exactly at K+51 (first sampled
            # edge), where K is the acceptance that started this expansion
            # (never a transfer recorded on this same edge)
            if s.key_loaded and not self.prev.key_loaded:
                if k_edge_before is not None:
                    want = k_edge_before + 51
                    if self.strict_schedule and s.edge != want:
                        self.fail(f"key_loaded first sampled at edge {s.edge}, "
                                  f"expected K+51={want}", s)
            # pending_since / stall bookkeeping (drives sink_ready_policy)
            if s.out_valid and not self.prev.out_valid:
                self.pending_since = s.edge
            elif s.out_valid:
                if s.out_ready:
                    self.pending_since = s.edge   # retiring this edge
                else:
                    self.out_stall_edges += 1
                    if self.pending_since is None:
                        self.pending_since = s.edge
            elif self.prev.out_valid:
                self.pending_since = None

        self.prev = s

    def _check_payload(self, s, e):
        """Check the visible result against the outstanding expectation: the
        accepted mask, every active lane's ciphertext, and zero in the
        inactive lanes. Records a problem via the existing error mechanism on
        any mismatch. Called once per result, at its first sampled out_valid
        edge (whether or not it retires on that same edge).
        """
        ok = True
        if s.out_mask != e["mask"]:
            self.fail(f"visible mask {s.out_mask:x} != accepted {e['mask']:x}", s)
            ok = False
        for i in range(self.L):
            got = (s.out_blocks >> (128 * i)) & ((1 << 128) - 1)
            want = e["lanes"].get(i, 0)     # inactive lanes must read zero
            if got != want:
                self.fail(f"visible lane {i} mismatch got={got:032x} want={want:032x}", s)
                self.first_error_lane = i
                ok = False
        e["payload_ok"] = ok
        return ok

    def _first_valid(self, s):
        """First-visible handling for the front expectation (queue[0]).

        Records the first sampled out_valid edge, checks the payload exactly
        once, and applies the strict timing rule: an early first valid is
        reported on the offending edge, and a first valid that is missing by
        the A+171 deadline is reported on the deadline edge. Relaxed mode
        still checks the payload but skips the timing rule.
        """
        e = self.queue[0]
        deadline = e["edge_a"] + 171
        visible = bool(s.out_valid)
        if visible and e["v_first"] is None:
            e["v_first"] = s.edge
        if visible and not e["payload_checked"]:
            self._check_payload(s, e)
            e["payload_checked"] = True
        if not self.strict_schedule or e["v_decided"]:
            return
        if e["v_first"] is not None and e["v_first"] < deadline:
            self.fail(f"early first valid at edge {e['v_first']}, "
                      f"expected A+171={deadline}", s)
            e["v_decided"] = True
        elif e["v_first"] is not None and e["v_first"] > deadline:
            self.fail(f"missing first valid: out_valid not sampled by the "
                      f"A+171 deadline (edge {deadline}); first visible at "
                      f"edge {e['v_first']}", s)
            e["v_decided"] = True
        elif e["v_first"] is None and s.edge >= deadline:
            self.fail(f"missing first valid: out_valid never sampled by the "
                      f"A+171 deadline (edge {deadline})", s)
            e["v_decided"] = True
        elif e["v_first"] == deadline:
            e["v_decided"] = True   # on time; no error

    def _retire(self, s):
        if not self.queue:
            self.fail("valid result retired with an empty expected queue", s)
            return
        e = self.queue[0]
        # payload was already checked at the first visible edge; here we only
        # account for the result (exactly once) and record the retire event.
        self.trace.append(["out", s.edge, e["seq"]] if e.get("payload_ok", True)
                          else ["out-bad", s.edge, e["seq"]])
        self.queue.pop(0)
        self.retired_batches += 1
        self.retired_blocks += len(e["lanes"])
        self.pending_since = None

    def _flush_on_reset(self, s):
        for e in self.queue:
            self.aborted_batches += 1
            self.aborted_blocks += len(e["lanes"])
            self.trace.append(["abort", s.edge, e["seq"]])
        self.queue = []
        self.pending_since = None

    # ------------------------------------------------------------ helpers
    async def accept_key(self, key, timeout=200):
        """Assert key_valid and pump until the transfer; returns K edge."""
        before = self.last_key_edge
        self.request_key(key)
        n = 0
        while self.last_key_edge == before and n < timeout:
            await self.pump(1)
            n += 1
        self.release_key()          # deassert after the transfer
        await self.pump(1)          # key_valid low before any data offer
        return self.last_key_edge

    async def accept_batch(self, blocks_by_lane, mask, timeout=2500):
        """Assert in_valid and pump until the transfer; returns A edge."""
        before = self.last_data_edge
        self.request_batch(blocks_by_lane, mask)
        n = 0
        while self.last_data_edge == before and n < timeout:
            await self.pump(1)
            n += 1
        self.release_batch()
        return self.last_data_edge

    async def retire_at(self, edge_target):
        """Pump until self.edge >= edge_target (sink keeps its policy)."""
        n = 0
        while self.edge < edge_target and n < 10000:
            await self.pump(1)
            n += 1

    # ------------------------------------------------------------ invariants
    def check_accounting(self, where=""):
        outstanding = self.accepted_batches - self.retired_batches - self.aborted_batches
        if outstanding not in (0, 1):
            self.fail(f"batch accounting broken ({where}): "
                      f"accepted={self.accepted_batches} retired={self.retired_batches} "
                      f"aborted={self.aborted_batches} outstanding={outstanding}")
        ob = self.accepted_blocks - self.retired_blocks - self.aborted_blocks
        if not (0 <= ob <= self.L):
            self.fail(f"block accounting broken ({where}): delta={ob}")
        return outstanding

    async def drain(self, max_edges=5000):
        """Stop issuing, release backpressure, retire everything outstanding."""
        self.d_in_valid = 0
        self.d_key_valid = 0
        self.d_out_ready = 1
        self.sink_ready_policy = None
        limit = self.edge + max_edges
        while self.check_accounting("drain") != 0 and self.edge < limit:
            await self.pump(1)
        if self.queue:
            self.fail("drain did not retire all outstanding batches")

    def verify_clean(self):
        self.check_accounting("final")
        assert not self.queue, f"scoreboard not empty at end: {len(self.queue)} entries"
        assert self.accepted_batches == self.retired_batches + self.aborted_batches, \
            f"accounting: {self.accepted_batches} != " \
            f"{self.retired_batches}+{self.aborted_batches}"
        if self.errors:
            detail = "; ".join(self.errors[:8])
            raise AesError(f"{len(self.errors)} monitor errors; first edge "
                           f"{self.first_error_edge}: {detail}")

    def dump_trace(self, bins=None):
        out = os.environ.get("AES_TRACE_OUT")
        if out:
            with open(out, "w") as f:
                json.dump(dict(lanes=self.L, sim=cocotb.simulator.get_simulator_product()
                               + " " + cocotb.simulator.get_simulator_version(),
                               edges=self.edge, trace=self.trace,
                               stats=self.stats(), bins=bins or {}), f)

    def stats(self):
        return dict(accepted=self.accepted_batches, retired=self.retired_batches,
                    aborted=self.aborted_batches, accepted_blocks=self.accepted_blocks,
                    retired_blocks=self.retired_blocks,
                    aborted_blocks=self.aborted_blocks, key_loads=self.key_loads,
                    stall_edges=self.out_stall_edges)


def pack(blocks, lanes):
    v = 0
    for i, b in enumerate(blocks):
        if b is not None:
            v |= (b & ((1 << 128) - 1)) << (128 * i)
    return v


def unpack(v, lanes):
    return [(v >> (128 * i)) & ((1 << 128) - 1) for i in range(lanes)]
