"""Cycle benchmarks (handoff Gate 4, REQ6/REQ9).

Workloads (exact spec):
  B1  cold start      : data waiting after K, ready high; A-K=51,
                        V-A=171, O-K=222. Two trials, two different keys.
  B2  throughput      : 256 warm full batches, continuous demand and
                        ready; every A-to-A interval 172, V-A=171;
                        256L blocks in 44,032 inclusive cycles.
  B3  backpressure    : 64 full batches then a separate 64 one-hot
                        batches; the first 8 eligible output edges of
                        every batch stalled; O-V=8, successive A
                        intervals 180; 64L and 64 useful blocks.
  B4  rekey stream    : 64 full batches, ready high; the next key is
                        asserted before the 8th result of each nonfinal
                        epoch retires; seven rekey boundaries at
                        A-to-A=223, in-epoch intervals 172; the first
                        ciphertext under each new key is checked by the
                        functional scoreboard.

Every workload runs under strict timing (strict_schedule=True) with the
functional scoreboard, and calls the final error/drain check. Intervals
are computed from sampled K/A/V/O events; workload sizes are verified
from the handshakes (accepted/retired counters).

Report per workload: blocks/cycle, bytes/cycle (16 x blocks/cycle),
active-lane utilization, key loads, stall edges, and min/median/max of
V-A and O-A. B2 gives L/172 blocks/cycle; B3 gives L/180 (full) and
1/180 (one-hot).

AES_BENCH selects the workload: "all" (default) or B1|B2|B3|B4.
AES_RESULT_FILE (preferred) or AES_RESULT_DIR + bench_L<L>.json.
AES_CLK_NS sets the clock period (B1/B2 are repeated at two periods for
L=1 and L=32; the runner compares edge counts and ciphertext digests).
"""
import hashlib
import json
import os

import cocotb

from env import AesBench, expected_lane

KEY_A = 0x000102030405060708090a0b0c0d0e0f
KEY_B = 0xf0f1f2f3f4f5f6f7f8f9fafbfcfdfeff
MASK128 = (1 << 128) - 1


def _env_float(name, default):
    v = os.environ.get(name)
    return float(v) if v is not None else float(default)


def _env_int(name, default):
    v = os.environ.get(name)
    return int(v) if v is not None else default


def _median(xs):
    xs = sorted(xs)
    n = len(xs)
    return xs[n // 2] if n % 2 else (xs[n // 2 - 1] + xs[n // 2]) / 2


def _stats(xs):
    return dict(min=min(xs), median=_median(xs), max=max(xs))


class BatchBook:
    """Sampled K/A/V/O events per batch (pre-edge sampling discipline)."""

    def __init__(self, bench):
        self.bench = bench
        self.As = []
        self.Vs = []
        self.Os = []
        self.retired_payloads = []
        self.ct_digest = hashlib.sha256()
        self._open = False
        self._last = None          # previous scored snapshot (our own)

    def on_accept(self, edge):
        self.As.append(edge)
        self._open = True

    def score(self, s):
        """Per scored edge: track first-valid (V) and retirement (O).

        bench.prev is this same snapshot after pump() (the monitor
        updates it at the end of _process), so the edge-vs-previous
        comparison must use a snapshot this book kept itself."""
        if s.out_valid and (self._last is None or not self._last.out_valid):
            self.Vs.append(s.edge)                  # first visible edge V
        if s.out_valid and s.out_ready and not s.rst and self._open:
            self._open = False
            self.Os.append(s.edge)
            self.retired_payloads.append(s.out_blocks)
            self.ct_digest.update(s.out_blocks.to_bytes(128 * self.bench.L, "big"))
        self._last = s


def _report(bench, name, L, period, extra, ok):
    st = bench.stats()
    useful = st["retired_blocks"]
    cycles = extra.get("inclusive_cycles")
    bpc = (useful / cycles) if cycles else None
    rep = dict(bench=name, lanes=L, period_ns=period, ok=bool(ok),
               batches=st["accepted"], retired=st["retired"],
               aborted=st["aborted"], retired_blocks=useful,
               inclusive_cycles=cycles,
               blocks_per_cycle=bpc,
               bytes_per_cycle=(16.0 * bpc) if bpc is not None else None,
               utilization=(useful / (st["retired"] * L))
               if st["retired"] else 0.0,
               key_loads=st["key_loads"], stall_edges=st["stall_edges"])
    rep.update(extra)
    return rep


async def b1_cold_key(dut, L):
    """Two trials: data waiting after K, ready high. A-K=51, V-A=171,
    O-K=222 (V=O while ready is high). Each trial re-resets the unit
    (AesBench.create), so both are cold starts.

    key_valid is dropped once the key transfer completes: while idle the
    DUT correctly re-accepts a held same-value key (REQ3 reloads), which
    would otherwise restart expansion forever and starve the held data."""
    period = _env_float("AES_CLK_NS", 10.0)
    reports = []
    for t, key in enumerate((KEY_A, KEY_B)):
        bench = await AesBench.create(dut, lanes=L, strict_schedule=True)
        pt = [((t * 0x9E37 + i * 7919 + 0x11) & MASK128) for i in range(L)]
        bench.d_key_valid = 1
        bench.d_key_data = key
        bench.d_in_valid = 1
        bench.d_in_mask = (1 << L) - 1
        bench.d_in_blocks = sum(v << (128 * i) for i, v in enumerate(pt))
        book = BatchBook(bench)
        n = 0
        while bench.last_key_edge is None and n < 600:
            await bench.pump(1)
            book.score(bench.prev)
            n += 1
        if bench.last_key_edge is None:
            raise TimeoutError("B1: key never accepted")
        bench.d_key_valid = 0          # data stays held across expansion
        while bench.last_data_edge is None and n < 1200:
            await bench.pump(1)
            book.score(bench.prev)
            n += 1
        if bench.last_data_edge is None:
            raise TimeoutError("B1: data never accepted")
        book.on_accept(bench.last_data_edge)
        while len(book.Os) < 1 and n < 2400:
            await bench.pump(1)
            book.score(bench.prev)
            n += 1
        if not book.Os:
            raise TimeoutError("B1: result never retired")
        K, A, V, O = (bench.last_key_edge, bench.last_data_edge,
                      book.Vs[0], book.Os[0])
        bench.d_in_valid = 0
        await bench.drain()
        bench.verify_clean()
        assert bench.retired_batches == 1
        # the retired ciphertext must equal the independent oracle
        want = sum(expected_lane(key, pt[i]) << (128 * i) for i in range(L))
        assert book.retired_payloads[0] == want, \
            f"B1 trial {t}: retired payload != oracle"
        ok = (A - K == 51 and V - A == 171 and O - K == 222)
        rep = _report(bench, "B1", L, period,
                      dict(trial=t, key=f"{key:032x}", K=K, A=A, V=V, O=O,
                           edges=bench.edge, dAK=A - K, dVA=V - A,
                           dOK=O - K,
                           ct_digest=hashlib.sha256(
                               book.retired_payloads[0].to_bytes(
                                   128 * L, "big")).hexdigest()), ok)
        reports.append(rep)
    ok = all(r["ok"] for r in reports) and len(reports) == 2
    return dict(bench="B1", lanes=L, period_ns=period, ok=ok,
                trials=reports)


async def b2_throughput(dut, L, batches=256):
    """256 warm full batches, continuous demand, ready sink: A-to-A=172,
    V-A=171, 256L blocks in 44,032 inclusive cycles."""
    period = _env_float("AES_CLK_NS", 10.0)
    bench = await AesBench.create(dut, lanes=L, strict_schedule=True,
                                  sink_ready=True)
    await bench.accept_key(KEY_A)
    bench.d_in_valid = 1
    bench.d_in_mask = (1 << L) - 1
    book = BatchBook(bench)
    for i in range(batches):
        bench.d_in_blocks = sum(((i * 7919 + j * 131 + 0x2A) & MASK128)
                                << (128 * j) for j in range(L))
        before = bench.last_data_edge
        while bench.last_data_edge == before:
            await bench.pump(1)
            book.score(bench.prev)
            if bench.last_data_edge != before:
                book.on_accept(bench.last_data_edge)
        # payload is free to change for the next batch after acceptance
    bench.d_in_valid = 0
    while len(book.Os) < batches:
        await bench.pump(1)
        book.score(bench.prev)
    await bench.drain()
    bench.verify_clean()
    first_A, last_O = book.As[0], book.Os[-1]
    inclusive = last_O - first_A + 1
    intervals = [b - a for a, b in zip(book.As, book.As[1:])]
    ok = (len(book.As) == batches
          and all(iv == 172 for iv in intervals)
          and all(v - a == 171 for a, v in zip(book.As, book.Vs))
          and len(book.Os) == batches
          and inclusive == batches * 172 == 44032
          and bench.retired_blocks == batches * L)
    return _report(bench, "B2", L, period,
                   dict(n_batches=batches, first_A=first_A, last_O=last_O,
                        inclusive_cycles=inclusive,
                        a_to_a_intervals=sorted(set(intervals)),
                        va=_stats([v - a for a, v in zip(book.As, book.Vs)]),
                        oa=_stats([o - a for a, o in zip(book.As, book.Os)]),
                        ct_digest=book.ct_digest.hexdigest()), ok)


async def b3_backpressure(dut, L, batches=64, stall=8, onehot=False):
    """64 batches (full or one-hot mask); the first 8 eligible output
    edges of each batch are stalled; O-V=8, successive A intervals 180;
    64L (full) and 64 useful (one-hot) blocks."""
    period = _env_float("AES_CLK_NS", 10.0)
    bench = await AesBench.create(dut, lanes=L, strict_schedule=True,
                                  sink_ready=False)
    # out_ready is LOW until a pending (out_valid) result has been
    # visible for `stall` scored edges, then high: O-V=stall. (The
    # policy is evaluated when the next edge's drive is applied, i.e.
    # one edge before the sample that sets pending_since, so "p is
    # None -> low" is what makes the V edge itself stalled.)
    bench.sink_ready_policy = lambda e, p, s=stall: \
        int(p is not None and e - p >= s)
    await bench.accept_key(KEY_A)
    mask = 1 if onehot else (1 << L) - 1
    bench.d_in_valid = 1
    bench.d_in_mask = mask
    book = BatchBook(bench)
    for i in range(batches):
        bench.d_in_blocks = sum(((i * 31337 + j * 517
                                  + (1 if onehot else 0)) & MASK128)
                                << (128 * j) for j in range(L))
        before = bench.last_data_edge
        while bench.last_data_edge == before:
            await bench.pump(1)
            book.score(bench.prev)
            if bench.last_data_edge != before:
                book.on_accept(bench.last_data_edge)
    bench.d_in_valid = 0
    while len(book.Os) < batches:
        await bench.pump(1)
        book.score(bench.prev)
    await bench.drain()
    bench.verify_clean()
    first_A, last_O = book.As[0], book.Os[-1]
    intervals = [b - a for a, b in zip(book.As, book.As[1:])]
    ov = [o - v for v, o in zip(book.Vs, book.Os)]
    useful = bench.retired_blocks
    ok = (len(book.As) == batches
          and all(iv == stall + 172 for iv in intervals)
          and all(g == stall for g in ov)
          and useful == batches * bin(mask).count("1"))
    return _report(bench, "B3", L, period,
                   dict(n_batches=batches, onehot=onehot, stall=stall,
                        first_A=first_A, last_O=last_O,
                        a_to_a_intervals=sorted(set(intervals)),
                        ov=sorted(set(ov)),
                        useful_blocks=useful,
                        va=_stats([v - a for a, v in zip(book.As, book.Vs)]),
                        oa=_stats([o - a for a, o in zip(book.As, book.Os)]),
                        ct_digest=book.ct_digest.hexdigest()), ok)


async def b4_rekey(dut, L, epochs=8, per_epoch=8):
    """64 full batches, ready high; the next key is asserted before the
    8th result of each nonfinal epoch retires (held through the
    retirement). Seven boundaries at A-to-A=223, in-epoch intervals
    172. The first ciphertext under each new key is checked by the
    functional scoreboard (expected values rebase on the accepted
    key); the retired block of each epoch's first batch is recorded.

    Each data request is one-shot (deasserted after acceptance): with
    a continuously held request the rekey's key_valid window keeps
    in_ready low past the A+1 edge, and re-packing the next payload
    while the old request is still presented-blocked would be a
    genuine REQ1 source-stability violation."""
    period = _env_float("AES_CLK_NS", 10.0)
    bench = await AesBench.create(dut, lanes=L, strict_schedule=True,
                                  sink_ready=True)
    keys = [KEY_A]
    for i in range(epochs - 1):
        keys.append((KEY_B ^ ((i + 1) << 31)) & MASK128)
    await bench.accept_key(keys[0])
    bench.d_in_mask = (1 << L) - 1
    book = BatchBook(bench)
    total = epochs * per_epoch
    rekeys_done = 0
    for i in range(total):
        bench.d_in_blocks = sum(((i * 104729 + j * 613 + 0x40) & MASK128)
                                << (128 * j) for j in range(L))
        bench.d_in_valid = 1
        before = bench.last_data_edge
        while bench.last_data_edge == before:
            await bench.pump(1)
            book.score(bench.prev)
        book.on_accept(bench.last_data_edge)
        bench.d_in_valid = 0
        in_epoch = (i % per_epoch) + 1
        if in_epoch == per_epoch and i + 1 < total:
            # next key asserted before the 8th result retires: it is
            # pending while the unit still presents the result, then
            # transfers at O+1 (earliest idle edge; key wins priority)
            bench.d_key_valid = 1
            bench.d_key_data = keys[i // per_epoch + 1]
            before_k = bench.last_key_edge
            while bench.last_key_edge == before_k:
                await bench.pump(1)
                book.score(bench.prev)
            rekeys_done += 1
            bench.d_key_valid = 0
            # the re-presented request accepts at K+51
    bench.d_in_valid = 0
    while len(book.Os) < total:
        await bench.pump(1)
        book.score(bench.prev)
    await bench.drain()
    bench.verify_clean()
    boundaries, in_epoch_ivs = [], []
    for i in range(1, total):
        iv = book.As[i] - book.As[i - 1]
        (boundaries if i % per_epoch == 0 else in_epoch_ivs).append(iv)
    first_ct = {}
    for e in range(1, epochs):
        idx = e * per_epoch - 1           # 0-based retired index
        first_ct[f"epoch{e}"] = hashlib.sha256(
            book.retired_payloads[idx].to_bytes(128 * L, "big")).hexdigest()
    ok = (rekeys_done == epochs - 1 and bench.key_loads == epochs
          and len(boundaries) == epochs - 1
          and all(b == 223 for b in boundaries)
          and all(iv == 172 for iv in in_epoch_ivs))
    return _report(bench, "B4", L, period,
                   dict(n_batches=total, epochs=epochs, per_epoch=per_epoch,
                        boundaries=boundaries,
                        in_epoch_intervals=sorted(set(in_epoch_ivs)),
                        key_loads=bench.key_loads,
                        first_A=book.As[0], last_O=book.Os[-1],
                        first_ct_after_rekey=first_ct,
                        ct_digest=book.ct_digest.hexdigest()), ok)


async def _write(results, L):
    out = os.environ.get("AES_RESULT_FILE")
    if not out:
        out = os.path.join(os.environ.get("AES_RESULT_DIR", "."),
                           f"bench_L{L}.json")
    os.makedirs(os.path.dirname(out) or ".", exist_ok=True)
    with open(out, "w") as f:
        json.dump(results, f, indent=1)


@cocotb.test()
async def bench_suite(dut):
    L = _env_int("AES_LANES", 1)
    which = os.environ.get("AES_BENCH", "all")
    results = []
    if which in ("all", "B1"):
        results.append(await b1_cold_key(dut, L))
    if which in ("all", "B2"):
        results.append(await b2_throughput(dut, L))
    if which in ("all", "B3"):
        results.append(await b3_backpressure(dut, L, onehot=False))
        results.append(await b3_backpressure(dut, L, onehot=True))
    if which in ("all", "B4"):
        results.append(await b4_rekey(dut, L))
    await _write(results, L)
    bad = [r for r in results if not r["ok"]]
    if bad:
        raise AssertionError(f"benchmark failures: "
                             f"{[(r['bench'], r.get('ok')) for r in bad]}")
    for r in results:
        cocotb.log.info(f"{r['bench']} L={L} p={r['period_ns']} ok={r['ok']} "
                        f"cycles={r.get('inclusive_cycles')} "
                        f"bpc={r.get('blocks_per_cycle')}")
