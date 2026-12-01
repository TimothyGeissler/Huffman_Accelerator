#!/usr/bin/env python3
"""Permanent scoreboard regression (Gate 0 final step).

Replays the A+171/A+172/A+173 fault table from the handoff through the
normal AesBench snapshot-processing path (Snapshot + AesBench._process),
the same path the pump() harness scores with. No DUT is involved: the
scenario is driven edge by edge from deterministic snapshots.

Fault arm (the regression under test):
  A+171  retire a correct result with out_valid=out_ready=1.
         -> one retirement, empty expectation queue, no errors.
  A+172  no new acceptance; same payload with out_valid=1, out_ready=0.
         -> the monitor sampled ready low; an unsolicited-output diagnostic
            is recorded on exactly this edge; retirement count still one.
  A+173  sampled reset.
         -> the previously recorded error persists.

Clean control:
  identical except out_valid is dropped at A+172; the same reset at A+173
  leaves zero errors and one total retirement.

Exit code is nonzero if either arm violates its expectation. The trial
grader's "unsolicited"/"missing_deadline" classes exercise the same
monitor logic through the same _process path; this regression pins the
three-edge shape of the unsolicited-output episode permanently.
"""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)

from env import AesBench, Snapshot, expected_lane, pack  # noqa: E402

KEY = 0x2b7e151628aed2a6abf7158809cf4f3c      # SP 800-38A F.1.1 key
L = 4
MASK = int(os.environ.get("AES_SB_MASK", "1011"), 16)   # lanes 0,1,3 active
PT = {0: 0x6bc1bee22e409f96e93d7e117393172a,
      1: 0xae2d8a571e03ac9c9eb76fac45af8e51,
      2: 0x988145f4deff5195f34f192f334455e3,
      3: 0xf6bfe9542e48e030613eb43010559654}
K = 2                       # key-acceptance edge (deterministic)
A = K + 51                  # first data acceptance (K+51)
V = A + 171                 # first valid edge (A+171)
E2 = A + 172                # unsolicited / ready-low edge
E3 = A + 173                # reset edge
UNSOLICITED_MSG = ("unsolicited out_valid: no outstanding "
                   "expectation to match")


def _snap(edge, **kw):
    s = Snapshot()
    for name in Snapshot.__slots__:
        setattr(s, name, 0)
    s.edge = edge
    s._x = (False,) * 6
    s.key_data = KEY
    s.in_blocks = pack([PT[i] for i in range(L)], L)
    s.in_mask = MASK
    s.out_ready = 1
    for name, val in kw.items():
        setattr(s, name, val)
    return s


def run_arm(fault):
    """Drive one arm edge by edge through the snapshot-processing path.

    Returns (bench, obs) where obs holds the observations the table
    requires at A+171, A+172 and A+173.
    """
    cts = {}
    for i in range(L):
        cts[i] = expected_lane(KEY, PT[i]) if (MASK >> i) & 1 else 0
    payload = sum(cts[i] << (128 * i) for i in range(L))

    bench = AesBench(None, lanes=L, check_x=False, strict_schedule=True)
    obs = {}
    for e in range(1, E3 + 1):
        if e < K:
            s = _snap(e, rst=1)
        elif e == K:
            s = _snap(e, key_valid=1, key_ready=1)       # key transfer K
        elif e < A:
            s = _snap(e)                                 # expansion
        elif e == A:
            s = _snap(e, key_loaded=1, in_valid=1, in_ready=1)
        elif e < V:
            s = _snap(e, key_loaded=1)
        elif e == V:
            # A+171: correct result presented and retired (ready high)
            s = _snap(e, key_loaded=1, out_valid=1, out_ready=1,
                      out_mask=MASK, out_blocks=payload)
        elif e == E2:
            # A+172: no new acceptance (in_valid stays 0); ready low
            s = _snap(e, key_loaded=1, out_valid=1, out_ready=0,
                      out_mask=MASK, out_blocks=payload)
            if not fault:
                s.out_valid = 0                          # clean control: drop
        else:
            # A+173: sampled reset (outputs masked low per REQ2)
            s = _snap(e, rst=1, key_loaded=0)
        bench.edge = e
        bench._process(s)
        if e == V:
            obs["A171"] = dict(retired=bench.retired_batches,
                               queue=len(bench.queue),
                               errors=list(bench.errors))
        if e == E2:
            obs["A172"] = dict(sampled_ready=s.out_ready,
                               retired=bench.retired_batches,
                               errors=list(bench.errors))
        if e == E3:
            obs["A173"] = dict(retired=bench.retired_batches,
                               aborted=bench.aborted_batches,
                               queue=len(bench.queue),
                               errors=list(bench.errors))
    return bench, obs


def main():
    violations = []

    # ---- fault arm: A+171 retire, A+172 unsolicited, A+173 persist ----
    _, fobs = run_arm(fault=True)
    if fobs["A171"]["retired"] != 1 or fobs["A171"]["queue"] != 0 \
            or fobs["A171"]["errors"]:
        violations.append(f"A+171: expected one clean retirement and empty "
                          f"queue, got {fobs['A171']}")
    e2 = fobs["A172"]
    if e2["sampled_ready"] != 0:
        violations.append(f"A+172: monitor did not sample ready low: {e2}")
    # the unsolicited diagnostic must be recorded on exactly the A+172 edge
    want = f"edge {E2}: {UNSOLICITED_MSG}"
    if not any(m.startswith(want) for m in e2["errors"]):
        violations.append(f"A+172: no unsolicited-output diagnostic recorded "
                          f"on the A+172 edge ({E2}); errors={e2['errors']}")
    if e2["retired"] != 1:
        violations.append(f"A+172: retirement count changed: {e2}")
    e3 = fobs["A173"]
    if not any("unsolicited" in m for m in e3["errors"]):
        violations.append(f"A+173: reset erased the previously recorded "
                          f"error: errors={e3['errors']}")

    # ---- clean control: valid dropped at A+172, same reset, zero errors ----
    _, cobs = run_arm(fault=False)
    if cobs["A171"]["retired"] != 1 or cobs["A171"]["queue"] != 0:
        violations.append(f"control A+171: {cobs['A171']}")
    if cobs["A172"]["errors"]:
        violations.append(f"control A+172: dropped valid produced errors: "
                          f"{cobs['A172']['errors']}")
    e3c = cobs["A173"]
    if e3c["errors"] or e3c["retired"] != 1 or e3c["aborted"] != 0 \
            or e3c["queue"] != 0:
        violations.append(f"control A+173: expected zero errors and one "
                          f"total retirement, got {e3c}")

    ok = not violations
    print(f"scoreboard regression (L={L}, mask={MASK:x}, K={K}, A={A}): "
          + ("PASS" if ok else "FAIL"))
    for v in violations:
        print("  VIOLATION:", v)
    print(f"  fault arm   A+171={fobs['A171']}")
    print(f"  fault arm   A+172={fobs['A172']}")
    print(f"  fault arm   A+173={fobs['A173']}")
    print(f"  control arm A+173={cobs['A173']}")
    out = os.environ.get("AES_RESULT_DIR")
    if out:
        os.makedirs(out, exist_ok=True)
        with open(os.path.join(out, "scoreboard_regression.json"), "w") as f:
            json.dump(dict(lanes=L, mask=MASK, ok=ok, violations=violations,
                           fault=fobs, control=cobs), f, indent=1)
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
