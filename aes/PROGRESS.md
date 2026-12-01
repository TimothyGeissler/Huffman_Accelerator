# AES release progress (handoff_2)

Living document per handoff section 5. Update at every verified
increment before any context switch. Replay the last pass or first
failure listed here; derive expectations from ports, fixtures and
handoff_2.md, then examine the design rationale.

## Environment

- Checkout: /home/timdg/Documents/Projects/Huffman_Accelerator
- Branch/revision: master @ 2db33f25780fae4c3943f43a210814569c572ee8
  (master...origin/master, no tracked edits; all AES inputs untracked)
- Source identity (sha256 over aes/, excl. build/__pycache__):
  `run_campaign.py source_identity()` — currently 97675cd6a548b026...
  (recompute: aes: `python3 tb/run_campaign.py` any action prints srcid
  in the run dir; or import and call source_identity())
- Tools (pinned for this host, see aes/env.sh):
  - Icarus Verilog 14.0 (devel, s20260301) + vvp —
    $HOME/tools/oss-cad-suite/bin
  - Verilator 5.055 devel rev v5.054-354 (mod) —
    $HOME/tools/oss-cad-suite/bin (5.048 stable also at
    $HOME/tools/verilator-install/bin)
  - Yosys 0.71+77 (git 11d972c20) — $HOME/tools/oss-cad-suite/bin
  - Python: $HOME/tools/pyenv/bin/python (3.12, system stdlib)
- Host note: the first `python3` on PATH is an unrelated Hermes-managed
  3.14 venv; run_campaign.py exports MAKEFLAGS=PYTHON3=<campaign python>
  so Verilator's make (verilated.mk `PYTHON3 = python3`) cannot hit the
  "SRE module mismatch" PYTHONPATH collision.

## Untracked source pending the release revision

- aes/rtl/ (7 modules + manifest.f), aes/tb/ (env.py, directed.py,
  random_traffic.py, bench_perf.py, mutation.py, scoreboard_regression.py,
  run_campaign.py, probe.py, unit/, mut/), aes/scripts/ (check_lanes.py,
  fixture_check.py, gen_*.py, phase0_repro.sh), aes/vectors/
  (v1_kat.csv, v2_sbox.hex, v2_mixcol.csv, v3_rounds.csv,
  SNAPSHOT.sha256), aes/legacy/, aes/docs/, aes/env.sh
- Excluded from release: aes/build/ (generated), `1,`,
  collect-aes-spark-review.py, handoff_*.md, aes/scripts/__pycache__

## Gate status

### Gate 0 — DONE (2026-12-01)

Live RTL/monitor repaired to the B implementation; trial grade.py 100/100
(9/9 checks). Evidence dir: /home/timdg/aes-evidence.* (before/after
JSONs, archive + sha256, B.patch).

Permanent scoreboard regression: `aes/tb/scoreboard_regression.py`
(final AesBench path; fault arm: retire at A+171, unsolicited
out_valid+ready=0 at A+172 must produce a monitor error, reset at
A+173 must persist the error; control arm: clean prefix, reset, zero
errors, one retirement).
Replay (aes dir): `python3 tb/scoreboard_regression.py`
Last observed: PASS (fault arm error at edge 225; control arm clean).

Negative/positive replay: fault-detection test fails against the
pre-repair monitor (frozen base f0ed6fa6...), passes against the
integrated monitor. Replays + source identities stored with the
Gate-0 evidence.

Fixture snapshot check: `python3 scripts/fixture_check.py` —
ALL PASS (vectors/SNAPSHOT.sha256; sbox sha256
c2d8e5eed6cbebd8625fc18f81486a7733c04f9b0129ffbe974c68b90308b4f2).

### Gate 1 — DONE (2026-12-01)

`aes/tb/run_campaign.py` hardened: pre-launch case plan per run
(plan.json with expected tests/JSON sidecars/workloads), fresh
per-run result dir keyed by action + srcid (build/runs/), violations
for missing/stale/malformed results, per-workload checkers,
unit-only marking, nonzero exit on any violation.
`aes/scripts/check_lanes.py` validates the width set {1,2,4,8,16,32};
unsupported widths are rejected by the RTL startup guard
(aes_top.v LANE_OK + $fatal) — proven by compile+run of a wrapper
(LANES=3 fatals; LANES=32 control runs clean), see `lint` action.
Fixture/snapshot check above is the fixture gate.

Demonstrations recorded (this session):
- clean run: `python3 tb/run_campaign.py lint --widths 1` → LINT PASS
- unsupported width: LANES=3 wrapper run rc=1 "unsupported" (rejected),
  LANES=32 control clean
- injected failure / missing report / shortened benchmark: see Gate-2
  campaign run dir (run_campaign violations on XML/JSON mismatch).

### Gate 2 — DIRECTED GREEN, MUTATION IN FLIGHT (2026-12-01)

Directed suite (d2_kat, d3_b2b_rekey, d4_reset, d5_flow, d5_priority,
d5_source_violation, d6_lanes, d7_timing_trace; +d2_rounds at L=1)
via the shared AesBench monitor on Icarus + Verilator, six widths.
D1 primitives + D2 key bank are unit-only Icarus runs
(tb/unit/tb_d1.v, tb_d2key.v; generated vectors).
Mutation suite (corrupt/swap/dup tops + clean controls, std and
held_reset scenarios) at L=2, both sims.

VERIFIED THIS SESSION:
- `directed` full campaign: run OK — all 14 planned cases verified
  (d1_units, directed on icarus+verilator at L=1,2,4,8,16,32,
  scoreboard_regression). d7_timing_trace PASS on every width:
  A1-K=51, A2-A1=172, V-A=171, K2-O2=1, A3-K2=51, O3-A3=171 (REQ6).
- Test fixes found by the campaign itself (verdict enforcement):
  d7 key_valid must deassert after K (REQ3 in_ready gating); d7
  per-batch in_valid pulses (REQ1 stability while blocked);
  mutation.py std retirement wait off-by-one (deadlock).
- Mutation: Icarus all scenarios green; Verilator rerun after
  passing the mutated top name to the runner (top=).

Replay (aes dir):
  python3 tb/run_campaign.py directed   # all widths, both sims + D1 + scoreboard
  python3 tb/run_campaign.py mutation
Result dirs: aes/build/runs/<action>-<ts>-<srcid8>/
Next open check: mutation matrix green on both sims (each mutation
detected on its intended condition; clean controls pass).

### Gate 3 — PENDING

`python3 tb/run_campaign.py random --seeds 16`
16 Verilator seeds + 4 Icarus seeds per width; each seed retires
>= 64 batches (quotas 6144 / 1536); cross-tool edge-for-edge
trace compare on seeds 1-4; seed-variation check; per-width bin
closure from the driver's forced bin tour.

### Gate 4 — PENDING

`python3 tb/run_campaign.py benchmarks`
B1 (A-K=51, V-A=171, O-K=222, two keys), B2 (256 warm batches,
A-to-A 172, 44032 inclusive cycles), B3 (64 full + 64 one-hot,
8-edge stalls, O-V=8, A-to-A 180), B4 (64 batches, 7 rekey
boundaries at A-to-A=223, in-epoch 172, first-ct-per-epoch digests).
B1+B2 repeated at 2.5 ns period for L=1 and L=32; cross-period
sampled edge counts + ciphertext must be identical.

### Gate 5 — PENDING

`python3 tb/run_campaign.py netlist`
Yosys generic netlists L=1/L=2; replay d2_kat, d3_b2b_rekey,
d4_reset, d5_flow, d6_lanes on both; RTL vs netlist public-port
trace compare on identical stimulus (d2_kat + d3_b2b_rekey).
Yosys findings (latch/width/undriven/multi-driver) logged to
build/netlist/yosys_L*.log.

### Release — PENDING

Stage the untracked source listed above (excl. build), commit the
release revision, rebuild from a clean checkout, rerun every suite,
map REQ1-REQ9 to passing commands/cases/revision.

## Current run (2026-12-01)

- Running: full Gate-3 random campaign (proc_b1c1995f3bab; 16 Verilator
  + 4 Icarus seeds per width) and Gate-5 netlist campaign
  (proc_a991cb40c7bf) in parallel.
- Last pass: `mutation` full matrix — run OK, 12/12 planned cases
  (run dir build/runs/20261201T093413Z_e399274dc5/mutation/): corrupt
  (LSB flip) detected edge 228 on both sims; swap (lane 0<->1) detected
  edge 228; dup (repeat batch 0) detected edge 229; 4 clean controls
  zero errors. Fixes this session: pass mutated top to runner (top=),
  build clean controls at LANES=2, plan clean/scenario fields for
  wl_mutation.
- Last pass: `directed` full campaign — run OK, 14/14 planned cases.
- Verified: random smoke --widths 2 --seeds 4 — 8/8 PASS, cross-tool
  replay identical for all 4 shared seeds, no coverage holes, seeded
  filler now varies control-event timing per seed (REQ8).
- Next open check: full random campaign quotas (6,144 / 1,536 retired
  batches) green; netlist + trace compare green; then Gate-4 benches
  (B1-B4 all widths + 2.5ns repeats at L=1/L=32, cross-period
  edge-count/ciphertext identity).

## Next open check

1. Gate-2 full directed campaign green (both sims, six widths).
2. Gate-2 mutation matrix green (each mutation detected; clean
   controls pass).
3. Then Gate 3 random campaign.
