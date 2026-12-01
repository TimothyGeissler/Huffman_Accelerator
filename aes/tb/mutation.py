"""Mutation-detection tests (handoff Gate 2, REQ7).

Three mutated tops are built from the same RTL plus a thin wrapper
(tb/mut/):

  aes_top_corrupt : one ciphertext bit of lane 0 flipped on every
                    presented result  -> scoreboard must fail
  aes_top_swap    : lanes 0 and 1 of the ciphertext bus rewired
                    -> scoreboard must fail
  aes_top_dup     : the retired result stays visible for one more
                    edge (duplicate visible result) -> scoreboard must fail

Scenarios (AES_MUT_SCENARIO):
  std         plain traffic, ready high (default)
  held_reset  the final result is held (out_ready=0) for several edges
              and then a reset is sampled; the fault must be recorded
              on its offending edge (before the reset) and must
              survive the reset

Each mutation must fail on the intended condition AND every clean
control must pass: the identical scenario run against the unmutated
aes_top (AES_MUT_CLEAN=1) must produce zero monitor errors.

A PASS here means the checker caught the corruption (the required
evidence); a FAIL means a bad build slipped through the checker.
"""
import json
import os

import cocotb

from env import AesBench

KEY = 0x000102030405060708090a0b0c0d0e0f
BASE = 0x00112233445566778899aabbccddeeff


def _blocks(L, i):
    # distinct plaintext per lane: a lane swap changes the expected
    # ciphertext in place, so the lane-identity checks can catch it
    # (identical lane payloads would make the swap unobservable)
    return [(BASE ^ (i * 7) ^ (j + 1)) & ((1 << 128) - 1) for j in range(L)]


async def _wait_valid(bench, limit=600):
    n = 0
    while n < limit:
        if bench.prev is not None and bench.prev.out_valid:
            return
        await bench.pump(1)
        n += 1
    raise AssertionError("out_valid never rose")


async def run_traffic(dut, L, scenario, clean, batches=4):
    bench = await AesBench.create(dut, lanes=L, sink_ready=True,
                                  strict_schedule=False)
    await bench.accept_key(KEY)
    mask = (1 << L) - 1
    last = batches if scenario == "std" else 2
    n_done = 0
    for i in range(last):
        await bench.accept_batch(_blocks(L, i), mask)
        if scenario == "held_reset" and i == last - 1:
            # hold the final result, then sample a reset through it
            bench.d_out_ready = 0
            await _wait_valid(bench)
            await bench.pump(5)                      # held edges
            reset_edge = bench.edge + 2
            await bench.pump(2, rst=1)               # reset sampled
            await bench.pump(1, rst=0)
            if clean:
                # clean control: no fault, so the abort must be clean
                assert not bench.errors, \
                    f"clean control errors before reset: {bench.errors[:3]}"
            else:
                assert bench.errors, \
                    "mutation NOT detected before the reset edge"
                assert bench.first_error_edge is not None \
                    and bench.first_error_edge < reset_edge, \
                    f"first error edge {bench.first_error_edge} is not " \
                    f"before the reset edge {reset_edge}"
            # a fresh key is mandatory before any data after a reset
            await bench.accept_key(KEY)
            await bench.accept_batch(_blocks(L, last), mask)
        n_done += 1
        while bench.retired_batches < n_done and scenario == "std":
            await bench.pump(1)
    if scenario == "held_reset" and not clean:
        # the recorded error must have survived the sampled reset
        assert bench.errors, "reset erased the recorded mutation error"
        assert bench.aborted_batches == 1, bench.stats()
    await bench.drain()
    if clean:
        bench.verify_clean()
    return bench


def _write_result(bench, top, scenario, clean):
    out = os.environ.get("AES_RESULT_FILE") or \
        (os.environ.get("AES_RESULT_DIR", ".") + f"/mutation_{top}.json")
    os.makedirs(os.path.dirname(out) or ".", exist_ok=True)
    with open(out, "w") as f:
        json.dump(dict(top=top, scenario=scenario, clean=clean,
                       lanes=int(os.environ.get("AES_LANES", 1)),
                       errors=len(bench.errors),
                       first_error=bench.errors[0] if bench.errors else None,
                       first_error_edge=bench.first_error_edge,
                       retired=bench.retired_batches,
                       aborted=bench.aborted_batches,
                       stats=bench.stats()), f, indent=1)


@cocotb.test()
async def mutation_detected(dut):
    L = int(os.environ.get("AES_LANES", 1))
    top = os.environ.get("AES_MUT_TOP", "aes_top")
    scenario = os.environ.get("AES_MUT_SCENARIO", "std")
    clean = os.environ.get("AES_MUT_CLEAN", "0") == "1"
    bench = await run_traffic(dut, L, scenario, clean)
    if clean:
        assert not bench.errors, \
            f"clean control produced errors: {bench.errors[:3]}"
        cocotb.log.info(f"mutation clean control [{top}/{scenario}]: "
                        f"zero errors, retired={bench.retired_batches}")
    else:
        assert bench.errors, (
            f"mutation NOT detected: top={top} scenario={scenario} produced "
            f"{bench.retired_batches} clean retires; the scoreboard is blind "
            f"to this class of fault")
        cocotb.log.info(
            f"mutation_detected[{top}/{scenario}]: checker caught the "
            f"fault — {len(bench.errors)} errors, first at edge "
            f"{bench.first_error_edge}: {bench.errors[0][:120]}")
    _write_result(bench, top, scenario, clean)
