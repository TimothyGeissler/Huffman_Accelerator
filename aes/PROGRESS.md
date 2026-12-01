# AES release progress (handoff_2)

Living document per handoff section 5. Update at every verified
increment before any context switch. Replay the last pass or first
failure listed here; derive expectations from ports, fixtures and
handoff_2.md, then examine the design rationale.

## RELEASE — SIGNED OFF (2026-12-01)

Release revision: `377dbc967ae66d99a98c6d04436448a1b66df95f`
("Release revision: AES-128 RTL, verification suite and cycle
benchmarks"), master, /home/timdg/Documents/Projects/Huffman_Accelerator.
40 tracked AES files: rtl/ (8 files incl. manifest.f), tb/ (10 py +
3 mutation wrappers + 2 unit v), scripts/ (6), vectors/ (5),
docs/, legacy/, env.sh, handoff_2.md.
Source identity (sha256 over aes/ excl. build/__pycache__):
`a5b0ce7c5844...` — identical in the working checkout and in the
clean checkout, confirming the revision carries exactly the source
that passed the gates.

Clean-checkout verification (the release evidence):
- Checkout: git clone of the revision at
  /home/timdg/.hermes/cache/scratch/aes-release-checkout (0 untracked)
- Command (aes dir): `python3 tb/run_campaign.py all`
  (sims icarus+verilator, widths 1,2,4,8,16,32, seeds 16)
- Result: **run OK: all 211 planned cases verified**
  (run dir 20261201T123715Z_a5b0ce7c58_all, ~12 min wall)
- Evidence copy (durable): /home/timdg/aes-evidence.zm7z1Y36/
  release-clean-checkout/ (run dir + build/netlist/ artifacts)

Gate-3 random (clean checkout): 16 Verilator + 4 Icarus seeds per
width; retired 6,159 (>= 6,144) and 1,540 (>= 1,536); per-width
1,025-1,029 / 256-258; 24/24 cross-tool replays edge-identical
(seeds 1-4 per width); seed variation true at all widths; coverage
holes [] (27 required bins per (sim,width) with reachability
exclusions encoded in aggregate_coverage(): L=1 skips
lane_inactive/mask_sparse/stall_by_sparse — only legal mask is full;
L<4 skips popcount_interior + interior-sparse-x-stall-x-rekey).
results/random_campaign.json in the evidence run dir.

Gate-4 benches (clean checkout): all 40 cases ok, sim-identical
(0 field mismatches icarus vs verilator), cross-period B1/B2
(p10.0 vs p2.5) identical at L=1/L=32 on both sims:
- B1 (all L, both periods): A-K=51, V-A=171, O-K=222, two keys,
  retired ciphertext == independent PyCA oracle
- B2 (all L, both periods): A-to-A=172, V-A=171 (min/med/max),
  44,032 inclusive cycles, 256L blocks
- B3: full + one-hot runs, A-to-A=180, O-V=8, useful 64L / 64
- B4: 7 rekey boundaries all at A-to-A=223, in-epoch 172,
  first-ct-per-epoch scoreboard-checked
Throughput: B2 L/172 blocks/cycle (L=32: 32/172 = 0.186 blocks/cyc
= 2.97 bytes/cyc); B3 L/180 full, 1/180 one-hot.

Gate-5 netlist (clean checkout): Yosys 0.71+77 generic netlists
aes_top L=1/L=2 (build/netlist/aes_top_L{1,2}.v, yosys_L{1,2}.{tcl,log}).
Flow: chparam -> hierarchy -check -> proc -> opt -> check -assert ->
synth -> stat -> write_verilog. Findings: no latches (PROC_DLATCH
"No latch inferred" clean), check -assert clean (no undriven or
multiple-driver signals), no width warnings. Only log note:
"ABC: Warning: The network is combinational" (expected: the netlist
is fully registered at the public ports; ABC fraig on the
combinational interior). Netlist replay green: d2_kat (external
FIPS), d3_b2b_rekey (stalled rekey), d4_reset (recovery),
d5_flow, d6_lanes (lane ordering at L=2) on both netlists, both
sims; RTL vs netlist public-port transfer-edge/payload traces
identical on identical stimulus (d2_kat + d3_b2b_rekey; 11 events
each, 4/4 comparisons equal).

## Environment

- Checkout: /home/timdg/Documents/Projects/Huffman_Accelerator
- Branch/revision: master @ 377dbc967ae66d99a98c6d04436448a1b66df95f
  (release revision; pre-release base 2db33f25780fae4c3943f43a210814569c572ee8)
- Source identity: see release block above
  (recompute: any `python3 tb/run_campaign.py <action>` prints srcid
  in the run dir; or import and call source_identity())
- Tools (pinned for this host, see aes/env.sh):
  - Icarus Verilog 14.0 (devel, s20260301-1260-gfd4a65b20) + vvp —
    $HOME/tools/oss-cad-suite/bin
  - Verilator 5.055 devel rev v5.054-354-g005ee501b (mod) —
    $HOME/tools/verilator-install/bin
  - Yosys 0.71+77 (git 11d972c20) — $HOME/tools/oss-cad-suite/bin
  - Python 3.12.3 — $HOME/tools/pyenv/bin/python
  - cocotb 2.1.0; PyCA cryptography 50.0.2 (pinned; independent
    AES-ECB oracle)
- Host note: the first `python3` on PATH is an unrelated
  Hermes-managed 3.14 venv; run_campaign.py exports
  MAKEFLAGS=PYTHON3=<campaign python> so Verilator's make cannot hit
  the "SRE module mismatch" PYTHONPATH collision.
- Entry point (single, AES-local): `aes/tb/run_campaign.py`
  actions: build | lint | directed | netlist | mutation | random |
  benchmarks | legacy | all; design-only manifest rtl/manifest.f;
  tools pinned via aes/env.sh.

## REQ1-REQ9 sign-off (release revision 377dbc9, clean-checkout run)

All mapped to the clean-checkout `all` run
(20261201T123715Z_a5b0ce7c58_all) unless noted; every case green.

- REQ1 (valid/ready transfers, stability while blocked):
  directed d5_source_violation (intended violation flagged, clean
  control passes), d5_flow (bubbles/stalls); shared AesBench monitor
  enforces payload/valid stability at every scored edge on every
  other case; B4 one-shot requests after the REQ1 lesson.
  Command: run_campaign.py directed | benchmarks | all.
- REQ2 (reset wins, cancels work, key_loaded hold):
  directed d4_reset (idle, mid-expansion, last commit,
  first/mid/final round, eligible-output ready-high, held output;
  one- and multi-edge resets; abort accounting; first post-reset
  retirement); random reset bins (reset_expand/midround/lastround/
  holding/recovery all hit); mutation aes_top_corrupt includes the
  held-result-then-reset arm.
- REQ3 (arbitration: key priority, in_ready gating, one outstanding):
  directed d5_flow (idle contention, earliest acceptance, no
  duplicates, exact retirement count), d3_b2b_rekey (stalled second
  result, same-key reload, epoch/order); B4 boundaries (pending
  rekey transfers at O+1; blocked input uses transferring key).
- REQ4 (lane mapping, mask legality, inactive isolation):
  directed d6_lanes (payload-per-lane identification; full,
  one-hot, alternating, sparse masks with interior holes; inactive
  words varied and checked zero); random mask/lane bins;
  netlist L=2 d6_lanes (lane ordering).
- REQ5 (FIPS 197 datapath, key bank, L+1 sbox):
  D1 unit run (256 sbox entries 53->ed, Rcon, ShiftRows,
  MixColumns vs v2_mixcol.csv, one-hot/zero columns); d2_kat (7
  KAT incl. FIPS C.1, zero key, SP 800-38A F.1.1; 0001.../0011..
  -> 69c4e0d86a7b0430d8cdb78070b4c55a); d2_rounds L=1 (all 11 keys,
  SubBytes/ShiftRows/MixColumns/committed state vs v3_rounds.csv,
  final-round bypass); L+1 sbox hierarchy verified by
  scripts/check_lanes.py; fixtures from aes/vectors/ with
  SNAPSHOT.sha256 provenance (sbox sha256 c2d8e5eed6cbebd8625fc18f
  81486a7733c04f9b0129ffbe974c68b90308b4f2), checked by
  scripts/fixture_check.py.
- REQ6 (K+51/A+171/O+1/172+s timing):
  d7_timing_trace on all six widths (A1-K=51, A2-A1=172, V-A=171,
  K2-O2=1, A3-K2=51, O3-A3=171); B1/B2/B3/B4 as in the release
  block (51/171/222, 44,032, 180+O-V=8, 223 boundaries);
  public-port trace contract K=0: accept 51/223, retire 222/394,
  rekey 395, accept 446, retire 617 (d7/d3).
- REQ7 (widths 1,2,4,8,16,32, same ports, reject others):
  lint (Verilator lint OK at all six widths; LANES=3 wrapper
  fatals "unsupported", LANES=32 control clean); directed/random/
  bench/netlist all run at the supported widths.
- REQ8 (constrained random): see Gate-3 block above; zero
  unexplained mismatches, X failures, timeouts or protocol
  violations; replayable counterexample reduction + directed
  regression retained (mutation suite + d5_source_violation).
- REQ9 (cycle benchmark reporting): per-width result JSONs
  (bench_<sim>_L<w>_<B#>_p<period>.json) with inclusive cycles,
  A-to-A/V-A/O-V distributions, useful blocks, digests; blocks/
  cycle + bytes/cycle derivable as above; distinct result per
  invocation (run dir keyed by srcid + period).

## Legacy preservation

`run_campaign.py legacy` (phase0_repro.sh): stock ciphertext,
second-transaction stall and stub-lane-swap failures of the
pre-redesign sources reproduce on demand; rebuilds pre-redesign
sources into build/phase0/ (preservation evidence). Included in
the clean-checkout all-run (green).

## Gate history (condensed)

- Gate 0 — DONE 2026-12-01. Live RTL/monitor reconciled to saved B
  implementation (S-box input selection before the lane's single
  S-box; monitor checks first visible output payload/deadline
  before any retirement). Trial grade 100/100 (9/9). Permanent
  scoreboard regression aes/tb/scoreboard_regression.py PASS
  (fault arm: unsolicited out_valid+ready=0 at A+172 errors,
  reset at A+173 persists it; control arm clean). Negative/
  positive replays vs frozen base f0ed6fa6... stored. Evidence:
  /home/timdg/aes-evidence.zm7z1Y36 (before/after.json, archive
  + sha256, B.patch, replays).
- Gate 1 — DONE 2026-12-01. run_campaign.py: pre-launch plan.json,
  fresh per-run dirs keyed by action+srcid, violations for
  missing/stale/malformed results, per-workload checkers,
  unit-only marking, nonzero exit. Width rejection proven (see
  REQ7). Clean-run/injected-failure/missing-report/shortened-
  benchmark demonstrations recorded during the directed
  campaigns.
- Gate 2 — DONE 2026-12-01. Directed 14/14 + D1 unit + scoreboard
  regression; mutation matrix 12/12 (corrupt/swap/dup tops +
  clean controls, std + held_reset, L=2, both sims; each mutation
  detected on its intended condition at edge 228/228/229; clean
  controls zero errors). Test-side fixes found by the campaign:
  d7 key_valid deassert after K; d7 per-batch in_valid pulses;
  mutation std retirement wait off-by-one; (2026-12-01, after
  bench integration) BatchBook self-snapshot fix, B1 on_accept,
  B3 sink_ready_policy off-by-one, B4 one-shot requests,
  run_campaign list-JSON srcid check.
- Gate 3 — DONE 2026-12-01 (final numbers from the clean checkout;
  pre-release green run 20261201T102055Z_cd89be0175 with the same
  per-width retired counts: 1,025/1,029/1,027/1,025/1,028/1,025
  and 257/258/257/256/256/256 — seeded reproducibility).
- Gate 4 — DONE 2026-12-01 (clean-checkout numbers above; final
  working-checkout run build/runs/20261201T122048Z_a5b0ce7c58_
  benchmarks, 40/40).
- Gate 5 — DONE 2026-12-01 (clean checkout; lint run
  build/runs/20261201T122451Z_a5b0ce7c58_lint PASS: Verilator
  lint L=1..32 OK + unsupported-width rejection).

## Working state / next open check

- Release complete; no open checks. Working checkout is at the
  release revision with only build artifacts untracked.
- If any future change lands in aes/, rerun the affected suites
  (min. `directed` + the touched campaign) and, before any
  re-release, the full `all` from a clean checkout; update this
  file with the new revision, srcid and run dir.
