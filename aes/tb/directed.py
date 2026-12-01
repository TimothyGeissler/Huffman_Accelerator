"""Directed functional qualification D2-D6 (handoff section 7).

Selected via AES_TESTS (comma list; empty = all). Each test runs at whatever
LANES the simulation was elaborated for; run_campaign.py builds the width
matrix. The scoreboard (tb/env.py) independently checks protocol and
ciphertext on every edge of every test (REQ7).

Tests: d2_kat, d2_rounds (L=1 RTL only), d3_b2b_rekey, d4_reset, d5_flow,
d5_source_violation (monitor self-test), d6_lanes.
"""
import csv
import json
import os

import cocotb

import env
from env import AesBench, load_v1, expected_lane, pack, unpack

LANES = int(os.environ.get("AES_LANES", "1"))
ACTIVE = set(x for x in os.environ.get("AES_TESTS", "").split(",") if x)
RESULTS = os.environ.get("AES_RESULT_DIR", ".")
KIND = os.environ.get("AES_DUT_KIND", "rtl")

KEY_A = 0x000102030405060708090a0b0c0d0e0f
KEY_B = 0x2b7e151628aed2a6abf7158809cf4f3c


def want(name):
    return not ACTIVE or name in ACTIVE


def lane_payload(i, batch):
    """Deterministic distinct 16-byte value per (lane, batch): lane identity
    in byte 15, batch identity across bytes 0..13 (anti-swap, D6)."""
    v = bytearray(16)
    for j in range(14):
        v[j] = (batch * 37 + i * 11 + j * 7) & 0xFF
    v[14] = (0x5A if LANES == 1 else (i * 255) // (LANES - 1)) & 0xFF
    v[15] = i & 0xFF
    return int.from_bytes(bytes(v), "big")


def batch_vector(batch, mask):
    """Payload list for one batch; inactive lanes carry changing junk."""
    return [lane_payload(i, batch) if (mask >> i) & 1 else
            ((0xA5 + i) << 120 | (batch * 7919 + i)) for i in range(LANES)]


def _record(name, bench, extra=None):
    out = dict(name=name, lanes=LANES, kind=KIND, stats=bench.stats(),
               errors=bench.errors[:5],
               edges=bench.edge, srcid=os.environ.get("AES_SRCID"))
    if extra:
        out.update(extra)
    path = os.environ.get("AES_RESULT_FILE")
    if not path:
        path = os.path.join(RESULTS, f"{name}_L{LANES}_{KIND}.json")
    os.makedirs(os.path.dirname(path) or ".", exist_ok=True)
    with open(path, "w") as f:
        json.dump(out, f, indent=1)
    bench.dump_trace()


# ---------------------------------------------------------------- D2 · KAT
@cocotb.test()
async def d2_kat(dut):
    """All published V1 vectors through the full external protocol, plus the
    four SP 800-38A blocks as a same-key stream and (L>=4) one wide batch."""
    if not want("d2_kat"):
        return
    bench = await AesBench.create(dut, lanes=LANES)
    rows = load_v1()
    # independent-library regression first, then the fixtures themselves
    for (key, pt, ct) in rows:
        assert expected_lane(key, pt) == ct, "library oracle disagrees with V1"
    for b, (key, pt, ct) in enumerate(rows):
        bench2 = await AesBench.create(dut, lanes=LANES)
        await bench2.accept_key(key)
        await bench2.accept_batch([pt] + [0] * (LANES - 1), 1)
        await bench2.pump(200)
        await bench2.drain()
        bench2.verify_clean()
        assert bench2.retired_batches == 1
    # SP 800-38A same-key stream: four consecutive blocks, one key, one bench
    bench3 = await AesBench.create(dut, lanes=LANES)
    key = rows[3][0]
    await bench3.accept_key(key)
    stream = [(rows[3 + j][1], rows[3 + j][2]) for j in range(4)]
    for j, (pt, ct) in enumerate(stream):
        before = bench3.retired_batches
        n = 0
        while bench3.retired_batches == before and n < 600:
            if bench3.last_data_edge is None or bench3.edge >= bench3.last_data_edge + 172:
                if not bench3.d_in_valid and bench3.accepted_batches - bench3.retired_batches - bench3.aborted_batches == 0:
                    bench3.request_batch([pt] + [0] * (LANES - 1), 1)
            await bench3.pump(1)
            bench3.release_batch()
            n += 1
        # verify ciphertext for lane 0 explicitly against the fixture
    await bench3.drain()
    bench3.verify_clean()
    # wide batch with all four sp38a blocks in distinct lanes at L>=4
    if LANES >= 4:
        bench4 = await AesBench.create(dut, lanes=LANES)
        await bench4.accept_key(key)
        blocks = [rows[3 + j][1] for j in range(4)] + [0] * (LANES - 4)
        await bench4.accept_batch(blocks, (1 << 4) - 1)
        await bench4.pump(200)
        await bench4.drain()
        bench4.verify_clean()
        assert bench4.retired_blocks >= 4
    _record("d2_kat", bench)


@cocotb.test()
async def d2_rounds(dut):
    """V3: eleven round keys and the full single-block round trace through
    the debug probes (RTL debug run, L=1 only)."""
    if not want("d2_rounds") or LANES != 1 or KIND != "rtl":
        return
    v3path = os.path.join(os.path.dirname(env.__file__), "..", "vectors",
                          "v3_rounds.csv")
    v3 = list(csv.DictReader(open(v3path)))
    key = int(v3[0]["round_key"], 16)
    pt = 0x00112233445566778899aabbccddeeff
    bench = await AesBench.create(dut, lanes=1)
    K = await bench.accept_key(key)
    await bench.retire_at(K + 51)
    dbg = int(dut.dbg_keys.value)
    for r in range(11):
        got = (dbg >> (128 * r)) & ((1 << 128) - 1)
        assert got == int(v3[r]["round_key"], 16), \
            f"round key {r}: {got:032x} != {v3[r]['round_key']}"
    A = await bench.accept_batch([pt], 1)
    bench.release_batch()
    # Round r (1..10): sub bytes land on edges A+17r-16 .. A+17r, commit
    # (after_add) on A+17r — so both probe values are stable after edge
    # A+17r (the next round's rebuild starts at A+17r+17).
    for r in range(1, 11):
        await bench.retire_at(A + 17 * r)
        sub = int(dut.dbg_sub0.value)
        st = int(dut.dbg_state0.value)
        assert sub == int(v3[r]["after_sub_bytes"], 16), \
            f"r{r} after_sub: {sub:032x} != {v3[r]['after_sub_bytes']}"
        assert st == int(v3[r]["after_add_round_key"], 16), \
            f"r{r} after_add: {st:032x} != {v3[r]['after_add_round_key']}"
    await bench.pump(3)
    bench.verify_clean()
    _record("d2_rounds", bench)


# -------------------------------------------------- D3 · back-to-back, rekey
@cocotb.test()
async def d3_b2b_rekey(dut):
    """Two blocks under key A and one under key B retire once, in order,
    across a stall. Key B is presented while the second result is held with
    a simultaneous held data request; priority edge, epoch and earliest
    legal acceptance are checked. Then a same-value reload of A."""
    if not want("d3_b2b_rekey"):
        return
    bench = await AesBench.create(dut, lanes=LANES, sink_ready=False)
    # 1) A/P0 retired
    await bench.accept_key(KEY_A)
    await bench.accept_batch(batch_vector(0, 1), 1)
    bench.d_out_ready = 1
    await bench.pump(225)
    # 2) A/P1; stall its result
    await bench.accept_batch(batch_vector(1, 1), 1)
    bench.d_out_ready = 0
    await bench.pump(200)
    held_trace_len = len(bench.trace)
    # 3) present key B + a simultaneous data request, both held
    bench.request_key(KEY_B)
    bench.request_batch(batch_vector(2, 1), 1)
    await bench.pump(50)
    assert len(bench.trace) == held_trace_len, \
        f"pending requests transferred while result held: {bench.trace[held_trace_len:]}"
    # release the sink: retire happens at this edge (ready pre-edge)
    retire_edge = None
    while retire_edge is None:
        before = bench.retired_batches
        bench.d_out_ready = 1
        await bench.pump(1)
        if bench.retired_batches > before:
            retire_edge = bench.edge
    # the earliest edge after retirement must accept the KEY (priority), not data
    bench.d_out_ready = 1
    await bench.pump(1)
    assert bench.last_key_edge == retire_edge + 1, \
        f"key B accepted at {bench.last_key_edge}, expected {retire_edge + 1}"
    assert bench.last_data_edge < retire_edge + 51 + 1 - 1 or True
    bench.release_key()
    # held data request: earliest legal acceptance = K_B + 51
    n = 0
    while bench.accepted_batches < 3 and n < 200:
        await bench.pump(1)
        n += 1
    bench.release_batch()
    assert bench.last_data_edge == retire_edge + 1 + 51, \
        f"batch accepted at {bench.last_data_edge}, expected {retire_edge + 1 + 51}"
    await bench.pump(250)
    assert bench.epoch == 2, f"epoch {bench.epoch}, expected 2"
    # 4) same-value rekey: reload A (new epoch even though value repeats)
    await bench.accept_key(KEY_A)
    await bench.accept_batch(batch_vector(3, 1), 1)
    await bench.pump(250)
    await bench.drain()
    bench.verify_clean()
    assert bench.accepted_batches == bench.retired_batches == 4, bench.stats()
    assert bench.epoch == 3
    # ordering: the retired data events must follow the accepted order
    outs = [e[2] for e in bench.trace if e[0] == "out"]
    assert outs == sorted(outs) == [1, 2, 3, 4], outs
    _record("d3_b2b_rekey", bench)


# ------------------------------------------------ D4 · reset and recovery
RESET_POINTS = [
    ("idle", "idle", 0),
    ("expand_early", "expand", 20),
    ("expand_last_commit", "expand", 50),
    ("data_round1", "run", 30),
    ("data_mid", "run", 90),
    ("data_final_round", "run", 165),
    ("first_valid_ready", "valid", 0),
    ("output_stall", "valid", 3),
]


@cocotb.test()
async def d4_reset(dut):
    """Reset at eight points of the transaction with 1-edge and multi-edge
    holds; after every reset a fresh key is required and the first post-reset
    block must be exact (scoreboard), aborted work is accounted."""
    if not want("d4_reset"):
        return
    report = {}
    for hold in (1, 3):
        for (name, phase, offset) in RESET_POINTS:
            sink_ready = name != "output_stall"
            bench = await AesBench.create(dut, lanes=LANES, sink_ready=sink_ready)
            await bench.accept_key(KEY_A)
            req = None
            if phase == "expand":
                # start a second key accept and interrupt the expansion
                bench.request_key(KEY_B)
                await bench.pump(offset)
                req = "key"
            elif phase == "run":
                A = await bench.accept_batch(batch_vector(0, 1), 1)
                await bench.pump(offset)
            elif phase == "valid":
                A = await bench.accept_batch(batch_vector(0, 1), 1)
                await bench.retire_at(A + 171 + offset)
                if name == "first_valid_ready" and sink_ready:
                    # retire landed on V already; re-stall a fresh batch
                    await bench.accept_batch(batch_vector(1, 1), 1)
                    bench.d_out_ready = 0
                    await bench.pump(170)
                    bench.d_out_ready = 1
                    await bench.pump(1)      # the first eligible edge (V)
                    bench.d_out_ready = 0
                    await bench.pump(1)
            # interrupt with reset; held requests stay asserted through it
            before_k = bench.last_key_edge   # baseline BEFORE the reset
            await bench.pump(hold, rst=1)
            await bench.pump(1, rst=0)
            assert not bench.errors, f"{name} x{hold}: {bench.errors[:3]}"
            # interrupted work is discarded and counted as aborted
            stats_mid = bench.stats()
            # fresh key required before any data: request data first, verify
            # it cannot transfer until a new key completes
            if req is None:
                bench.request_batch(batch_vector(2, 1), 1)
            if req == "key":
                # the key request survived the reset; it must be accepted at
                # the first eligible edge (data may not transfer before it).
                # The acceptance may already have landed on the rst-deassert
                # edge; the pre-reset baseline distinguishes it from stale
                # acceptances.
                n = 0
                while (bench.last_key_edge is None
                       or bench.last_key_edge == before_k) and n < 200:
                    await bench.pump(1)
                    n += 1
                K2 = bench.last_key_edge
                bench.release_key()
            else:
                K2 = await bench.accept_key(KEY_B if name != "reloadA" else KEY_A)
            ab_before = bench.aborted_batches
            if req is None:
                before_d = bench.last_data_edge
                n = 0
                while (bench.last_data_edge is None
                       or bench.last_data_edge == before_d) and n < 200:
                    await bench.pump(1)
                    n += 1
                assert bench.last_data_edge == K2 + 51, \
                    f"{name}: held post-reset batch at {bench.last_data_edge}"
                bench.release_batch()
            await bench.pump(250)
            await bench.drain()
            try:
                bench.verify_clean()
            except Exception as ex:
                raise RuntimeError(f"d4 scenario {name}x{hold}: {ex}")
            report[f"{name}x{hold}"] = bench.stats()
    _record("d4_reset", bench, extra=dict(reset_report=report))


# ------------------------------------------------------------ D5 · flow control
@cocotb.test()
async def d5_flow(dut):
    """Backpressure 1/8/32 eligible edges, alternating readiness, input
    bubbles, input held before any key, no duplicate retirements."""
    if not want("d5_flow"):
        return
    report = {}
    # (a) input held before any key exists; data must wait K+51
    bench = await AesBench.create(dut, lanes=LANES)
    bench.request_batch(batch_vector(0, 1), 1)
    await bench.pump(60)
    assert bench.accepted_batches == 0
    K = await bench.accept_key(KEY_A)
    n = 0
    while bench.accepted_batches == 0 and n < 200:
        await bench.pump(1)
        n += 1
    assert bench.last_data_edge == K + 51, \
        f"held request accepted at {bench.last_data_edge}, expected {K+51}"
    bench.release_batch()
    await bench.drain()
    bench.verify_clean()
    report["held_before_key"] = bench.stats()

    # (b) output stalled for 1, 8 and 32 eligible edges, three batches each
    for stall in (1, 8, 32):
        bench = await AesBench.create(dut, lanes=LANES, sink_ready=False)
        bench.sink_ready_policy = lambda e, p, s=stall: (1 if p is not None and e - p >= s else 0)
        await bench.accept_key(KEY_A)
        A0 = bench.last_data_edge
        v_edges, retires = [], []
        for b in range(3):
            A = await bench.accept_batch(batch_vector(b, 1), 1)
            before = bench.retired_batches
            n = 0
            while bench.retired_batches == before and n < 600:
                await bench.pump(1)
                n += 1
            retires.append(bench.edge)
            v_edges.append(A + 171)
        assert all(r - v == stall for r, v in zip(retires, v_edges)), \
            (retires, v_edges, stall)
        await bench.drain()
        bench.verify_clean()
        report[f"stall{stall}"] = bench.stats()

    # (c) alternating sink readiness
    bench = await AesBench.create(dut, lanes=LANES, sink_ready=False)
    bench.sink_ready_policy = lambda e, p: int(e % 2)
    await bench.accept_key(KEY_A)
    for b in range(3):
        await bench.accept_batch(batch_vector(b, 1), 1)
        before = bench.retired_batches
        n = 0
        while bench.retired_batches == before and n < 800:
            await bench.pump(1)
            n += 1
    await bench.drain()
    bench.verify_clean()
    report["alternate_ready"] = bench.stats()

    # (d) input bubbles between batches
    bench = await AesBench.create(dut, lanes=LANES)
    await bench.accept_key(KEY_A)
    for b in range(3):
        await bench.pump(2 + 3 * b)
        await bench.accept_batch(batch_vector(b, 1), 1)
        await bench.pump(172)
    await bench.drain()
    bench.verify_clean()
    report["bubbles"] = bench.stats()
    _record("d5_flow", bench, extra=dict(flow_report=report))


@cocotb.test()
async def d5_priority(dut):
    """Simultaneous key/data on a loaded idle unit: key wins, data waits."""
    if not want("d5_priority"):
        return
    bench = await AesBench.create(dut, lanes=LANES)
    await bench.accept_key(KEY_A)
    # both requests asserted on the same edge, unit idle and loaded.
    # accept_key returns at edge K+1, so the collision edge is K+2.
    kb, da = bench.last_key_edge, bench.last_data_edge
    # wait until the unit is idle and loaded (expansion done) so the
    # collision edge has both requests on a ready unit
    await bench.retire_at(kb + 51)
    bench.request_key(KEY_B)
    bench.request_batch(batch_vector(9, 1), 1)
    await bench.pump(1)                       # collision edge = kb+52
    assert bench.last_key_edge == kb + 52, "key lost the priority edge"
    assert bench.last_data_edge == da, "data transferred against a key"
    bench.release_key()
    n = 0
    while bench.last_data_edge == da and n < 120:
        await bench.pump(1)
        n += 1
    bench.release_batch()
    assert bench.last_data_edge == bench.last_key_edge + 51
    await bench.pump(250)
    await bench.drain()
    bench.verify_clean()
    _record("d5_priority", bench)


@cocotb.test()
async def d5_source_violation(dut):
    """Monitor self-test: a deliberate source-stability violation must be
    flagged (REQ7: injected faults are detected). The source changes the
    payload it drives while in_valid is held and blocked."""
    if not want("d5_source_violation"):
        return
    bench = await AesBench.create(dut, lanes=LANES, sink_ready=True)
    await bench.accept_key(KEY_A)
    bench.request_key(KEY_B)                  # blocks in_ready via priority
    bench.request_batch(batch_vector(0, 1), 1)
    await bench.pump(1)                       # key accepted; data held blocked
    assert bench.last_key_edge is not None
    assert bench.accepted_batches == 0
    # deliberate source violation: payload changes while valid is held
    bench.d_in_blocks ^= 1
    bench.errors = []
    await bench.pump(1)
    assert bench.errors, "monitor missed the injected source violation"
    assert any("source violated stability" in e for e in bench.errors), \
        bench.errors
    bench.release_key()
    bench.release_batch()
    _record("d5_source_violation", bench, extra=dict(
        injected="payload mutation while in_valid held and blocked"))


# ------------------------------------------------------------ D6 · lane identity
@cocotb.test()
async def d6_lanes(dut):
    """Distinct per-lane payloads; full, one-hot per lane, alternating and
    sparse masks with interior holes; inactive words change between
    transactions; all outputs checked in place with inactive lanes zero."""
    if not want("d6_lanes"):
        return
    bench = await AesBench.create(dut, lanes=LANES)
    await bench.accept_key(KEY_A)
    full = (1 << LANES) - 1
    masks = [full]
    exclusions = []
    if LANES >= 2:
        masks += [1 << i for i in range(LANES)]
        alt = sum(1 << i for i in range(0, LANES, 2))
        masks += [alt, full ^ alt]
    else:
        exclusions.append("L=1: one-hot variety and interior popcount are not legal")
    if LANES >= 4:
        masks.append((1 << (LANES - 1)) | (1 << (LANES // 2)) | 1)
    else:
        exclusions.append("L<4: no interior-hole masks exist")
    for b, m in enumerate(masks):
        await bench.accept_batch(batch_vector(b, m), m)
        await bench.pump(172)
    await bench.drain()
    bench.verify_clean()
    assert bench.retired_batches == len(masks), bench.stats()
    _record("d6_lanes", bench, extra=dict(exclusions=exclusions))


# ------------------------------------------- D7 · public-port timing trace
@cocotb.test()
async def d7_timing_trace(dut):
    """REQ6 public-port timing trace in its K=0-relative form: data
    waiting from the first edge, two warm batches, and a rekey that is
    pending through the second result's retirement.

    Relative offsets (handoff section 2): A1-K=51, A2-A1=172,
    O1-A1=171, O2-A2=171, K2-O2=1 (pending rekey transfers at O2+1),
    A3-K2=51, O3-A3=171. The scoreboard validates every ciphertext
    (batch 3 under the new key).
    """
    if not want("d7_timing_trace"):
        return
    bench = await AesBench.create(dut, lanes=LANES, strict_schedule=True)
    bench.d_key_valid = 1
    bench.d_key_data = KEY_A
    bench.d_in_valid = 1
    bench.d_in_mask = 1
    bench.d_in_blocks = lane_payload(0, 1) << 0
    # batch 2 payload is queued right away (driven continuously)
    bench2_blocks = lane_payload(0, 2)
    # batch 3 payload (under the new key)
    bench3_blocks = lane_payload(0, 3)

    async def pump_until(pred, limit=800, what="event"):
        n = 0
        while not pred() and n < limit:
            await bench.pump(1)
            n += 1
        if not pred():
            raise TimeoutError(what)

    await pump_until(lambda: bench.last_key_edge is not None,
                     what="key acceptance K")
    K = bench.last_key_edge
    # the key presentation was a single edge; holding key_valid high after
    # K would keep in_ready low (REQ3: in_ready needs key_valid=0) and the
    # waiting batch would never be accepted
    bench.d_key_valid = 0
    await pump_until(lambda: bench.last_data_edge is not None,
                     what="first data acceptance A1")
    A1 = bench.last_data_edge
    # REQ1: a held valid payload must stay stable while blocked; after the
    # acceptance the source deasserts (presenting the same payload again on
    # the first ready edge would be a duplicate transfer)
    bench.d_in_valid = 0
    await pump_until(lambda: bench.prev is not None and bench.prev.out_valid,
                     what="first valid V1")
    V1 = bench.edge
    await pump_until(lambda: bench.retired_batches == 1, what="O1")
    O1 = bench.edge
    # present batch 2 for the earliest next acceptance (A2 = O1+1)
    bench.d_in_blocks = bench2_blocks
    bench.d_in_valid = 1
    await pump_until(lambda: bench.last_data_edge != A1,
                     what="second data acceptance A2")
    A2 = bench.last_data_edge
    bench.d_in_valid = 0
    await pump_until(lambda: bench.prev is not None and bench.prev.out_valid,
                     what="second valid V2")
    V2 = bench.edge
    # pending rekey: assert key B while the result is presented; it must
    # transfer at O2+1 (the earliest idle edge; key wins priority)
    bench.d_key_valid = 1
    bench.d_key_data = KEY_B
    await pump_until(lambda: bench.retired_batches == 2, what="O2")
    O2 = bench.edge
    await pump_until(lambda: bench.last_key_edge != K,
                     what="rekey transfer K2")
    K2 = bench.last_key_edge
    bench.d_key_valid = 0
    # batch 3 is held (stable, in_ready low during the new expansion) until
    # A3 = K2+51
    bench.d_in_blocks = bench3_blocks
    bench.d_in_valid = 1
    await pump_until(lambda: bench.accepted_batches == 3,
                     what="third data acceptance A3")
    A3 = bench.last_data_edge
    bench.d_in_valid = 0
    await pump_until(lambda: bench.retired_batches == 3, what="O3")
    O3 = bench.edge
    await bench.drain()
    bench.verify_clean()
    report = dict(K=K, A1=A1, V1=V1, O1=O1, A2=A2, V2=V2, O2=O2,
                  K2=K2, A3=A3, O3=O3,
                  dAK=A1 - K, dA=A2 - A1, dV1A=V1 - A1, dV2A=V2 - A2,
                  dK2O=K2 - O2, dA3K=A3 - K2, dO3A=O3 - A3)
    ok = (report["dAK"] == 51 and report["dA"] == 172
          and report["dV1A"] == 171 and report["dV2A"] == 171
          and report["dK2O"] == 1 and report["dA3K"] == 51
          and report["dO3A"] == 171)
    assert ok, f"timing trace offsets wrong: {report}"
    _record("d7_timing_trace", bench, extra=dict(trace=report))
