"""Constrained-random campaign (handoff sections 7/8, REQ8).

One deterministic driver for both simulators (identical traces on replay).
The driver is a "bin tour": every coverage bin required by the release
suite is forced by explicit steps (mask class, block pattern, source
gap, sink stall, rekey policy, collision, pending rekey, reset phase),
so a run closes the bins applicable to its width instead of leaving
them to chance. Seeded randomness supplies payload and key values and,
within the filler steps, control timing (gaps/stalls/rekeys/masks), so
distinct seeds vary the control-event schedule while replay of the
same seed stays identical on both simulators.

Bin semantics (this file is the authority):
  key_same            rekey whose key value equals the previous one
  key_changed         rekey whose key value differs
  rep_same_key        same plaintext accepted twice under the same key
  rep_diff_key        same plaintext accepted under two different keys
  mask_full           mask with popcount == L
  mask_onehot         mask with popcount == 1
  mask_sparse         non-full nonzero mask (popcount 1..L-1, L >= 2)
  mask_random         per-lane Bernoulli(0.7) nonzero mask
  lane_active_first   lane 0 active in some batch
  lane_active_last    lane L-1 active in some batch
  lane_inactive       some lane inactive (L >= 2)
  popcount1           popcount == 1
  popcount_interior   2 <= popcount <= L-2 (L >= 4)
  popcount_full       popcount == L
  gap_short           source gap 0..4 edges between batches
  gap_long            source gap 8..12 edges between batches
  stall_1_3           sink stalls 1..3 eligible edges after V
  stall_4_15          sink stalls 4..15 eligible edges after V
  stall_16_32         sink stalls 16..32 eligible edges after V
  stall_by_sparse     a stall applied to a non-full-mask batch (L >= 2)
  key_data_collision  key and data asserted simultaneously, key first
  rekey_waits_output  key request held while an output is pending
  reset_expand        reset injected during key expansion
  reset_data_midround reset injected during data rounds 1..8
  reset_data_lastround reset injected during the final data round
  reset_holding       reset injected while a result is held (out_valid)
  reset_recovery      first post-reset batch retires correctly
  interior_sparse_x_stall_x_rekey  (L >= 4) sparse interior-mask batch,
                      long stall, and a key request pending through it
"""
import json
import os
import random

import cocotb

from env import AesBench

MASK128 = (1 << 128) - 1


def _env_int(name, default):
    v = os.environ.get(name)
    return int(v) if v is not None else default


# ------------------------------------------------------------ block modes
def make_blocks(mode, L, rng, i):
    if mode == "uniform":
        return [rng.getrandbits(128) for _ in range(L)]
    if mode == "zero":
        return [0] * L
    if mode == "ones":
        return [MASK128] * L
    if mode == "walking":
        return [1 << ((j * 5) % 128) for j in range(L)]
    if mode == "ramp":
        out = []
        for j in range(L):
            v = 0
            for b in range(16):
                v |= ((b + j) & 0xFF) << (8 * b)
            out.append(v)
        return out
    if mode == "tagged":
        return [int.from_bytes(bytes([j + 1] * 16), "big") for j in range(L)]
    raise ValueError(f"unknown block mode {mode}")


def make_mask(spec, L, rng):
    """spec: ('full', None) | ('onehot', lane) | ('lanes', set) |
    ('random', None) | int literal"""
    if isinstance(spec, int):
        return spec
    kind, arg = spec
    if kind == "full":
        return (1 << L) - 1
    if kind == "onehot":
        return 1 << arg
    if kind == "lanes":
        m = 0
        for lane in arg:
            m |= 1 << lane
        return m
    if kind == "random":
        while True:
            m = 0
            for j in range(L):
                if rng.random() < 0.7:
                    m |= 1 << j
            if m:
                return m
    raise ValueError(f"unknown mask spec {spec}")


# ------------------------------------------------------------- the tour
def tour_steps(L, rng):
    """Ordered bin-forcing steps; repeated until the retired target.

    The forced steps (first ~17 indices) are fully deterministic so every
    coverage bin is hit regardless of seed. The filler steps carry seeded
    control timing (gap/stall/rekey/mask/collision/pending), so distinct
    seeds genuinely vary control-event timing (REQ8). One-hot lanes cycle
    deterministically with k, so each lane at this width gets a
    sole-active turn within one tour cycle.
    """
    steps = []
    interior = {1, L - 2} if L >= 4 else None

    def add(**kw):
        base = dict(mask=("full", None), blocks="uniform", gap=0, stall=0,
                    rekey=None, collision=False, pending_rekey=False,
                    reset=None, repeat_save=False, repeat_use=False)
        base.update(kw)
        steps.append(base)

    # -- mask / popcount / lane / gap coverage ---------------------------
    add(mask=("full", None), blocks="uniform", gap=0)
    add(mask=("onehot", 0), blocks="zero", gap=12)
    add(mask=("onehot", L - 1), blocks="ones", gap=0)
    if interior is not None:
        add(mask=("lanes", interior), blocks="walking", gap=0)
    add(mask=("random", None), blocks="ramp", gap=2, stall=2)
    # -- repeated plaintext, same key, then different key ------------------
    add(mask=("full", None), blocks="uniform", stall=2, repeat_save=True)
    add(mask=("full", None), stall=8, repeat_use=True)
    add(mask=("full", None), rekey="changed", repeat_use=True)
    # -- same-key rekey ------------------------------------------------------
    add(rekey="same", blocks="tagged")
    # -- simultaneous key+data -----------------------------------------------
    add(collision=True)
    # -- rekey waiting on a held output ---------------------------------------
    add(pending_rekey=True)
    # -- resets at each phase --------------------------------------------------
    add(reset="expand")
    add(reset="mid")
    add(reset="last")
    add(reset="hold")
    # -- combined: sparse interior x long stall x pending rekey (L >= 4) ------
    if interior is not None:
        add(mask=("lanes", interior), stall=20, pending_rekey=True)
    elif L >= 2:
        add(mask=("onehot", 0), stall=4)
    # -- long stall on a full mask (all widths) ---------------------------------
    add(mask=("full", None), stall=20)
    # -- filler mix (pad to the retired target) ----------------------------------
    # seeded control timing; see the docstring for the coverage rationale
    block_modes = ("uniform", "zero", "ones", "walking", "ramp", "tagged")
    stall_picks = (0, 0, 1, 2, 3, 4, 5, 8, 12, 16, 20, 24, 32)
    mask_kinds = (("full", "full", "onehot", "onehot", "random")
                  if L < 2 else
                  ("full", "full", "onehot", "onehot", "lanes", "random"))
    for k in range(96):
        m = rng.choice(mask_kinds)
        if m == "full":
            mask = ("full", None)
        elif m == "onehot":
            mask = ("onehot", k % L)
        elif m == "lanes":
            mask = ("lanes", {rng.randrange(L)
                              for _ in range(rng.randint(2, L))})
        else:
            mask = ("random", None)
        stp: dict = dict(mask=mask, blocks=rng.choice(block_modes),
                         gap=rng.randint(0, 12),
                         stall=rng.choice(stall_picks))
        if rng.random() < 0.35:
            stp["rekey"] = "same" if rng.random() < 0.5 else "changed"
        if stp.get("rekey") is None and rng.random() < 0.08:
            stp["collision"] = True
        if rng.random() < 0.15:
            stp["pending_rekey"] = True
        add(**stp)
    return steps


# ------------------------------------------------------------- helpers
async def ensure_idle(bench):
    """Drain outstanding work so the DUT is IDLE before the next step."""
    bench.d_out_ready = 1
    n = 0
    while bench.queue and n < 5000:
        await bench.pump(1)
        n += 1
    if bench.queue:
        raise AssertionError("ensure_idle: queue did not drain")


async def wait_valid(bench, limit=400):
    """Pump until out_valid is sampled high (V edge reached)."""
    n = 0
    while n < limit:
        if bench.prev is not None and bench.prev.out_valid:
            return
        await bench.pump(1)
        n += 1
    raise AssertionError("wait_valid: out_valid never rose")


async def retire_now(bench):
    bench.d_out_ready = 1
    n = 0
    while bench.queue and n < 5000:
        await bench.pump(1)
        n += 1
    if bench.queue:
        raise AssertionError("retire_now: queue did not drain")


async def do_reset(bench, hold=2):
    await bench.pump(hold, rst=1)
    await bench.pump(1, rst=0)


def fresh_key(rng, active_key):
    k = (rng.getrandbits(128) ^ active_key) & MASK128
    if k == active_key:
        k ^= 0x0102
    return k


# ------------------------------------------------------------- the test
async def random_campaign(dut):
    L = _env_int("AES_LANES", 1)
    target = _env_int("AES_BATCHES", 64)
    seed = _env_int("AES_SEED", 20261127)
    rng = random.Random(seed)
    bins = {}

    def hit(*names):
        for b in names:
            bins[b] = bins.get(b, 0) + 1

    bench = await AesBench.create(dut, lanes=L, sink_ready=True)
    k0 = rng.getrandbits(128) or 1
    await bench.accept_key(k0)
    active_key = k0
    repeat_value = None

    steps = tour_steps(L, rng)
    idx = 0
    accepted_since_key = 0
    cap = target + 24
    while bench.retired_batches < target and bench.accepted_batches < cap \
            and idx < 2000:
        st = steps[idx % len(steps)]
        idx += 1

        # rekey BEFORE this batch (same or changed value)
        if st["rekey"]:
            new_key = active_key if st["rekey"] == "same" else fresh_key(rng, active_key)
            hit("key_same" if st["rekey"] == "same" else "key_changed")
            await bench.accept_key(new_key)
            active_key = new_key
            accepted_since_key = 0

        await ensure_idle(bench)

        mask = make_mask(st["mask"], L, rng)
        if st["repeat_use"] and repeat_value is not None:
            blocks = list(repeat_value)
        else:
            blocks = make_blocks(st["blocks"], L, rng, idx)

        # source gap (in_valid low across it)
        if st["gap"]:
            await bench.pump(st["gap"])
        hit("gap_long" if st["gap"] >= 8 else "gap_short")

        if st["repeat_save"]:
            repeat_value = blocks
        if st["repeat_use"]:
            hit("rep_same_key" if not st["rekey"] else "rep_diff_key")

        # ---- offer the batch ------------------------------------------
        if st["collision"]:
            # key and data asserted together; the DUT takes the key first
            new_key = fresh_key(rng, active_key)
            bk, bd = bench.last_key_edge, bench.last_data_edge
            bench.request_key(new_key)
            bench.request_batch(blocks, mask)
            n = 0
            while bench.last_key_edge == bk and n < 100:
                await bench.pump(1)
                n += 1
            bench.release_key()
            n = 0
            while bench.last_data_edge == bd and n < 100:
                await bench.pump(1)
                n += 1
            bench.release_batch()
            active_key = new_key
            accepted_since_key = 0
            hit("key_data_collision", "key_changed")
            A = bench.last_data_edge
        else:
            A = await bench.accept_batch(blocks, mask)
            accepted_since_key += 1
            if A is None:
                raise AssertionError("batch was never accepted")

        # ---- mask/popcount/lane bins (driver knows what it offered) ----
        pc = bin(mask).count("1")
        if pc == L:
            hit("mask_full", "popcount_full")
        if pc == 1:
            hit("mask_onehot", "popcount1")
        if L >= 2 and pc < L:
            hit("mask_sparse", "lane_inactive")
        if st["mask"][0] == "random":
            hit("mask_random")
        if mask & 1:
            hit("lane_active_first")
        if (mask >> (L - 1)) & 1:
            hit("lane_active_last")
        if 2 <= pc <= L - 2:
            hit("popcount_interior")

        # ---- post-accept phases ---------------------------------------
        if st["pending_rekey"]:
            bench.d_out_ready = 0
            await wait_valid(bench)
            if st["stall"]:
                await bench.pump(st["stall"])       # long stall, key pending
                if 1 <= st["stall"] <= 3:
                    hit("stall_1_3")
                elif 4 <= st["stall"] <= 15:
                    hit("stall_4_15")
                else:
                    hit("stall_16_32")
                if L >= 2 and mask < (1 << L) - 1:
                    hit("stall_by_sparse")
                if L >= 4 and 2 <= pc <= L - 2 and pc < L:
                    hit("interior_sparse_x_stall_x_rekey")
            new_key = fresh_key(rng, active_key)
            bench.request_key(new_key)
            await bench.pump(2)                     # key held, still pending
            hit("rekey_waits_output", "key_changed")
            bench.d_out_ready = 1
            await bench.pump(1)                     # retire
            bk = bench.last_key_edge
            n = 0
            while bench.last_key_edge == bk and n < 100:
                await bench.pump(1)
                n += 1
            bench.release_key()
            active_key = new_key
            accepted_since_key = 0
        elif st["stall"]:
            bench.d_out_ready = 0
            await wait_valid(bench)
            await bench.pump(st["stall"])
            if 1 <= st["stall"] <= 3:
                hit("stall_1_3")
            elif 4 <= st["stall"] <= 15:
                hit("stall_4_15")
            else:
                hit("stall_16_32")
            if L >= 2 and mask < (1 << L) - 1:
                hit("stall_by_sparse")
            bench.d_out_ready = 1
            await bench.pump(1)                     # retire

        # ---- reset phases ---------------------------------------------
        if st["reset"]:
            errs_before = len(bench.errors)
            phase_bin = {"expand": "reset_expand",
                         "mid": "reset_data_midround",
                         "last": "reset_data_lastround",
                         "hold": "reset_holding"}[st["reset"]]
            hit(phase_bin)
            if st["reset"] == "expand":
                # start a fresh expansion and interrupt it
                new_key = fresh_key(rng, active_key)
                await bench.accept_key(new_key)
                active_key = new_key
                await bench.pump(5)                 # mid expansion
                assert int(bench.dut.dbg_ctl_state.value) == 1, \
                    "reset_expand: DUT not in EXPAND"
                await do_reset(bench)
            elif st["reset"] == "mid":
                await bench.pump(max(1, (A + 40) - bench.edge))
                assert int(bench.dut.dbg_ctl_state.value) == 2, \
                    "reset_mid: DUT not in RUN"
                await do_reset(bench)
            elif st["reset"] == "last":
                await bench.pump(max(1, (A + 160) - bench.edge))
                assert int(bench.dut.dbg_ctl_state.value) == 2, \
                    "reset_last: DUT not in RUN"
                await do_reset(bench)
            elif st["reset"] == "hold":
                bench.d_out_ready = 0
                await wait_valid(bench)
                assert int(bench.dut.dbg_ctl_state.value) == 3, \
                    "reset_hold: DUT not in HOLD"
                await do_reset(bench)
                bench.d_out_ready = 1
            # a fresh key is mandatory before any data after a reset
            new_key = fresh_key(rng, active_key)
            await bench.accept_key(new_key)
            active_key = new_key
            accepted_since_key = 0
            # recovery: the next accepted batch must retire cleanly
            rec_blocks = make_blocks("uniform", L, rng, idx)
            RA = await bench.accept_batch(rec_blocks, (1 << L) - 1)
            accepted_since_key += 1
            await retire_now(bench)
            if len(bench.errors) == errs_before:
                hit("reset_recovery")

        # rekey cadence: keep it inside 1..16 accepted batches
        if not st["rekey"] and not st["reset"] and not st["collision"] \
                and not st["pending_rekey"] and accepted_since_key >= 6:
            new_key = fresh_key(rng, active_key)
            await bench.accept_key(new_key)
            active_key = new_key
            accepted_since_key = 0
            hit("key_changed")

    await bench.drain()
    bench.verify_clean()
    bench.dump_trace(bins=bins)
    out = os.environ.get("AES_RESULT_FILE")
    if not out:
        out = os.path.join(os.environ.get("AES_RESULT_DIR", "."),
                           f"random_ready_L{L}_s{seed}.json")
    os.makedirs(os.path.dirname(out) or ".", exist_ok=True)
    with open(out, "w") as f:
        json.dump(dict(seed=seed, lanes=L, bins=bins,
                       srcid=os.environ.get("AES_SRCID"),
                       stats=bench.stats()), f, indent=1)
    cocotb.log.info(f"random_campaign done: {json.dumps(bench.stats())}")


@cocotb.test()
async def random_traffic(dut):
    await random_campaign(dut)
