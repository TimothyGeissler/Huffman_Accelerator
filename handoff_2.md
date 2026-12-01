# AES-128 RTL implementation handoff

Work in `/home/timdg/Documents/Projects/Huffman_Accelerator` on `spark-03ef`. Use one Hermes session at a time with Qwen3.8 27B NVFP4. Deliver the AES architecture, synthesizable RTL, verification suite and cycle benchmarks for 1–32 lanes. Scope ends at target-independent RTL and generic-netlist verification. Huffman, cipher modes, decryption, device targets and physical implementation are outside this release.

## 1. Start with the live AES source

The Spark checkout reported `master...origin/master` at `2db33f25780fae4c3943f43a210814569c572ee8` with no tracked edits. The candidate RTL, testbench, scripts, vectors, documentation, legacy copies and `aes/env.sh` were **untracked**. Git also listed `aes/build/`, `1,`, `collect-aes-spark-review.py` and `handoff_instructions.md`. Preserve existing work. Stage only reviewed release inputs when creating the release revision.

Two working files differed from the saved B implementation. The SHA-256 prefixes below identify which copies were compared. Measure the live behavior before deciding which edits it needs.

| Path | Full checkout | Saved B |
| --- | --- | --- |
| `aes/rtl/aes_lane.v` | `85672ce98215` | `04dae55f6180` |
| `aes/tb/env.py` | `ec4954755486` | `a103928d03d2` |

**Gate 0 — Preserve, grade, reconcile.** Use the following blocks in one Bash shell. Inspect `aes/build/` for hand-authored inputs before excluding generated products from the backup. If it contains source, include that source in the archive too. Keep the evidence directory outside the checkout and record its absolute path in the progress file.

~~bash
set -eu
cd /home/timdg/Documents/Projects/Huffman_Accelerator
trial=/home/timdg/Documents/Projects/aes-hermes-trial-v1
saved="$trial/experiment/runs/B/work"
base=f0ed6fa6a1fe0e747e8fc72ac633c8e10ae9632d
py="$HOME/tools/pyenv/bin/python"
export PATH="$HOME/tools/oss-cad-suite/bin:$PATH"
ev=$(mktemp -d "$HOME/aes-evidence.XXXXXXXX")
printf '%s\n' "$ev"
git status --short --branch --untracked-files=all > "$ev/status-before.txt"
git rev-parse HEAD > "$ev/head-before.txt"
tar --exclude=aes/build -czf "$ev/aes-before.tgz" aes
tar -tzf "$ev/aes-before.tgz" > "$ev/archive-files.txt"
sha256sum "$ev/aes-before.tgz" > "$ev/archive.sha256"
"$py" -B "$trial/grade.py" "$PWD" "$ev/before.json"
git -C "$saved" diff "$base" -- aes/rtl/aes_lane.v aes/tb/env.py > "$ev/B.patch"
~~

Read the individual verdicts and diagnostics in `before.json`. Compare each live file with its common-base content (`git -C "$saved" show "$base:aes/rtl/aes_lane.v"` and likewise for `aes/tb/env.py`) and with `B.patch`. Select the input byte before the lane's single S-box. In the monitor, check the first visible output, its payload and deadline before any retirement. Integrate whichever behaviors the live files lack, preserving intervening changes. Keep the trial directory read-only.

~~bash
"$py" -B "$trial/grade.py" "$PWD" "$ev/after.json"
"$py" - "$ev/after.json" <<'PY'
import json
import sys

with open(sys.argv[1]) as stream:
    result = json.load(stream)
required = set("one_byte_sbox rtl_1 rtl_8 legal_traces held_ciphertext "
               "mask_and_inactive unsolicited early_ready missing_deadline".split())
checks = result["checks"]
if (checks.keys() != required or result["score"] != 100 or result["max"] != 100
        or any(checks[name]["pass"] is not True for name in required)):
    raise SystemExit("Trial control failed. Inspect after.json for individual checks.")
PY
~~

The grader itself can exit zero on failing cases. The JSON gate qualifies the two repairs. Add this **permanent scoreboard regression** as the final step of Gate 0, using the normal `AesBench` snapshot-processing path.

| Sampled rising edge | Drive and check |
| --- | --- |
| A+171 | Retire a correct result with `out_valid=out_ready=1`. Check one retirement and an empty expectation queue. |
| A+172 | With no new acceptance, drive the same payload and `out_valid=1, out_ready=0`. Assert that the monitor actually sampled ready low. Require an unsolicited-output diagnostic on this edge, with the retirement count still one. |
| A+173 | Sample reset. Require the previously recorded error to persist. In a separate clean control drop valid at A+172, apply the same reset and require zero errors and one total retirement. |

Demonstrate that the fault-detection test fails against the pre-repair monitor in a scratch copy and passes against the integrated monitor. Use the frozen base for the negative control if the live monitor already catches it. Save both replays, commands and source identities.

## 2. Architecture and observable timing

**Interface.** `aes_top` has one rising-edge `clk`, synchronous active-high `rst`, and parameter `LANES=L`. Support exactly 1, 2, 4, 8, 16 and 32 with the same ports. Reject any other width at build or elaboration.

| Channel | Inputs | Outputs | Transfer |
| --- | --- | --- | --- |
| Key | `key_valid`, `key_data[127:0]` | `key_ready`, `key_loaded` | Accept a new 128-bit key and start a new epoch, including same-value reloads. |
| Plaintext | `in_valid`, `in_blocks[128*L-1:0]`, `in_mask[L-1:0]` | `in_ready` | Accept one batch with a nonzero mask. |
| Ciphertext | `out_ready` | `out_valid`, `out_blocks[128*L-1:0]`, `out_mask[L-1:0]` | Retire the whole batch once. Return its mask and put zero in inactive lanes on every valid edge. |

- **REQ1 · Transfers.** Sample valid and ready immediately before the rising edge. A transfer requires both high and reset low. Each producer asserts valid independently of ready and holds valid and the whole payload stable while blocked.
- **REQ2 · Reset.** Reset wins over every transfer. Mask both request-ready signals and `out_valid` low during reset. A sampled reset cancels outstanding work, clears output and invalidates the key schedule. Hold `key_loaded` low until a complete new schedule is installed.
- **REQ3 · Arbitration.** In idle with no pending result, assert `key_ready`. Assert `in_ready` only when also key-loaded and `key_valid=0`. Key wins simultaneous requests. During expansion, computation and output hold, keep both request-ready signals low. A blocked input uses the key active when it transfers. One batch may be outstanding.
- **REQ4 · Lane mapping.** Lane `i` occupies `[128*i +: 128]` and is selected by mask bit `i`. Any nonzero mask is legal. Flag valid input with a zero mask. An inactive input word cannot affect an active output.

**Datapath (REQ5).** Implement FIPS 197 AES-128 encryption. External byte `j` is bits `[127−8j : 120−8j]`, and state `[r,c]` is byte `4c+r`. Capture plaintext XOR key 0 on acceptance. In rounds 1–10 substitute bytes 0–15 serially. ShiftRows selects source `[r,(c+r) mod 4]`. Apply MixColumns in rounds 1–9, XOR the round key, then register the state. Round 10 goes straight from ShiftRows to the key XOR. Broadcast round and byte index to the lanes. Each lane holds its own state.

Use one shared bank of eleven 128-bit keys. For previous words `a,b,c,d` (MSW first), compute `g = SubWord(RotWord(d)) XOR Rcon`, where RotWord rotates left one byte and Rcon occupies the high byte. The new words are `a′=a XOR g`, `b′=b XOR a′`, `c′=c XOR b′`, `d′=d XOR c′`. Rcon bytes are `01 02 04 08 10 20 40 80 1b 36`. Hold the completed bank stable throughout the epoch. Elaborate `aes/rtl/manifest.f` from `aes/` at every supported width. Count `aes_sbox_byte` instances hierarchically before flattening or optimization. Require one per lane plus one for the shared key bank, `L+1` total.

**Timing (REQ6).** K and A are accepted key and input edges. V is the first edge sampling output valid for that batch. O is its retirement edge. A register written on edge `n` can first transfer at `n+1`.

| Interval | Required behavior |
| --- | --- |
| K to first eligible A | Four key-byte substitution edges and one commit per round. Round key 10 and `key_loaded` register at K+50. With data waiting and no competing key, A=K+51. |
| A to V | Each round `r=1…10` substitutes on edges A+17(r−1)+1 through A+17(r−1)+16 and commits at A+17r. Ciphertext registers at A+170. V=A+171 even when the sink stalls. |
| O to next request | With ready high, O=V. After a stall of `s` eligible edges, O=V+s. Earliest next request is O+1. With continuous demand the warm A-to-A interval is 172+s. |

Use this public-port trace as a timing check. With K=0 and no stalls, accept batches at 51 and 223 and retire at 222 and 394. A pending rekey transfers at 395. The first batch under that key accepts at 446 and retires at 617.

## 3. Qualify the runner, RTL and checkers

**Gate 1 — Make verdicts enforceable.** Start at `aes/tb/run_campaign.py`. Enumerate expected cases before launch. Give each a fresh result path keyed by run, source identity, simulator, width, test, seed/workload and period as applicable. Require a nonzero exit for assertion/lint failures, missing, malformed or stale results, unexpected skips, missing seeds and incorrect workload lengths. Demonstrate a clean run, an injected failure, a missing report and a shortened benchmark with correct ciphertext. Mark unit-only cases explicitly in the matrix. Preserve the existing legacy reproduction for the stock ciphertext, second transaction and stub-lane failures.

**Gate 2 — Close directed functionality and scale (REQ1–REQ7).** Use the same cocotb monitor and driver on Icarus and Verilator. Drive before the edge, take a pre-edge snapshot for transfers and inspect settled post-edge signals separately. Pin PyCA `cryptography`. For each accepted active lane encrypt its 16 big-endian bytes with the accepted 16-byte key using AES-ECB, one block, no padding. Derive the reference packing independently of the RTL and the repository's Python AES model.

At A, enqueue the sequence, epoch, mask, expected ciphertext and due edge. At first valid, compare every lane and the mask even when stalled or retiring immediately. Check held stability and pop only at O. Flag visible output against an empty queue. In strict mode flag early valid on its arrival and missing valid at A+171. Relaxed timing still checks payload. A sampled reset cancels pending obligations and retains recorded errors. At every edge check `accepted − retired − reset_aborted = outstanding` by batch and by active-block count. End with sink ready and the queue drained. Check unknown control signals after reset and unknown valid outputs on four-state Icarus.

Use the four local fixtures under `aes/vectors/`. The frozen snapshot in Gate 0 also contains them. Compare fixture bytes with that snapshot before use. The FIPS forward S-box, decoded as 256 raw bytes in ascending input order, has SHA-256 `c2d8e5eed6cbebd8625fc18f81486a7733c04f9b0129ffbe974c68b90308b4f2`.

| ID | Stimulus and pass condition |
| --- | --- |
| D1 · Primitives | Check all 256 entries of `v2_sbox.hex` (`53 → ed`), all ten Rcon values, and ShiftRows of `000102030405060708090a0b0c0d0e0f` → `00050a0f04090e03080d02070c01060b`. Compare `v2_mixcol.csv`, zero and all 32 one-hot column inputs with the AES matrix (first row `02 03 01 01`, successive rows rotate right, GF reduction `1b`). |
| D2 · Cipher and keys | Run all seven `v1_kat.csv` cases (FIPS 197 C.1, zero, repository example and four SP 800-38A F.1.1 blocks). Key `000102030405060708090a0b0c0d0e0f` with plaintext `00112233445566778899aabbccddeeff` must return `69c4e0d86a7b0430d8cdb78070b4c55a`. On the scalar RTL compare all 11 keys and every applicable SubBytes, ShiftRows, MixColumns and committed state with `v3_rounds.csv`. Check the final-round bypass. |
| D3 · Rekey | Run A/P0, A/P1, B/P1. Hold B and a data request during the stalled second result. Check key priority, acceptance edges, epoch and order. Reload A, then reload the same key again. |
| D4 · Reset | Reset at idle, mid-expansion, last expansion commit, first/middle/final data round, first eligible output with ready high, and held output. Exercise one-edge and multi-edge reset. Check abort accounting, new key expansion and correct first post-reset retirement. |
| D5 · Flow | Hold data before any key. Test idle key/data contention, source bubbles, alternating ready and 1-, 8- and 32-edge output stalls. Check source/output stability, earliest acceptance, absence of duplicates and exact retirement count. |
| D6 · Lane identity | Distinguish payloads by lane and batch. Use full, every one-hot, alternating and sparse masks with interior holes where legal. Vary inactive input words. Check every active ciphertext in place and every inactive word zero. |

Close D1 and key expansion first, then scalar D2–D5, then the applicable public-interface cases at all six widths on both simulators. Check RTL key indices 0–10, round order and the `L+1` hierarchy. Preserve replayable mutations for bad ciphertext (including a held result followed by reset), swapped lanes and a duplicate visible result, plus an invalid source request. Each must fail on the intended condition and each clean control must pass.

## 4. Close random coverage and performance

**Gate 3 — Constrained random (REQ8).** Use `aes/tb/random_traffic.py`. Per width, run 16 recorded Verilator seeds, each retiring at least 64 batches in addition to aborted work. Replay the same first four seeds per width on Icarus. Minimums are 6,144 and 1,536 retired batches respectively. Compare accepted key, accepted input and retired output traces edge for edge across tools, including masks and actual payloads or their digests. Show that distinct seeds vary control-event timing. Record retired active-block totals.

| Vary | Coverage from sampled pins |
| --- | --- |
| Keys and plaintext | Uniform, zero, ones, walking bits, repeats and byte ramps. Request rekey after 1–16 accepted batches. Cover same/changed key, repeated plaintext under same/different keys, simultaneous requests and pending rekey. |
| Masks and stalls | Full, one-hot, sparse and random nonzero masks. Vary source gaps 0–12 and output stalls 0, 1–3, 4–15 and 16–32 eligible edges. Cross stall class with mask class. Hit every lane active/inactive where legal and each lane as sole active. |
| Crosses and reset | At widths with interior popcounts, hold a sparse result through a long stall with rekey visibly pending throughout that stall. Interrupt expansion, computation (including mid/final round) and output hold. Cover each reset phase with a correct first recovery result. Finish reset-free and drain. |

Close every reachable bin per width. L=1 has only a full one-hot mask and L=2 has no interior popcount. Record other exclusions with a reachability argument. Reduce each functional failure to a replayable counterexample and keep a directed regression. Require zero unexplained mismatches, X failures, timeouts or protocol violations.

**Gate 4 — Cycle benchmarks (REQ6, REQ9).** Use `aes/tb/bench_perf.py`, strict timing and the functional scoreboard for every workload and width. Call the final error/drain check. Compute intervals from sampled K/A/V/O events and verify workload sizes from handshakes.

| ID | Workload | Exact result |
| --- | --- | --- |
| B1 | Cold start, data waiting after K, ready high. Repeat with two different keys. | Each trial has A−K=51, V−A=171, O−K=222. |
| B2 | 256 warm full batches, continuous demand and ready. | Every A-to-A interval is 172 and V−A=171. Retire 256L blocks in 44,032 inclusive cycles. |
| B3 | 64 full batches, then a separate 64 one-hot batches. Stall the first eight eligible output edges of each batch. | O−V=8, all successive A intervals within each run are 180. Retire 64L and 64 useful blocks respectively. |
| B4 | 64 full batches with ready high. Assert the next key before the eighth result of each nonfinal epoch retires. | Seven rekey boundaries at A-to-A=223. Within an epoch the interval is 172. Check the first ciphertext under each new key. |

Measure inclusive cycles `last O − first A + 1` for a warm run. Useful blocks are the sum of retired mask popcounts. Report blocks/cycle, bytes/cycle (16 × blocks/cycle), active-lane utilization, key loads, stall edges, and min/median/max of V−A and O−A. B2 gives L/172 blocks/cycle. B3 gives L/180 full and 1/180 one-hot. Repeat B1 and B2 at two clock periods at L=1 and L=32. Require identical sampled edge counts and ciphertext and retain a distinct result for each invocation.

## 5. Release and context transfer

**Gate 5 — Rebuild and sign off.** Provide one AES-local entry point for lint, directed simulation, random seeds, generic netlists and benchmarks with a design-only manifest and pinned tools. Use Yosys for target-independent synthesis and resolve or justify latch, width, undriven and multiple-driver findings. On generic L=1 and L=2 netlists replay the external FIPS, stalled-rekey and reset-recovery cases. Include lane ordering at L=2. Compare RTL and netlist public-port transfer edges and payloads on identical stimulus.

From a clean checkout of the release revision rebuild and run the required suites. Map REQ1–REQ9 to the exact commands, case results and source revision that pass them. Keep tool versions, fixture provenance, seeds, coverage and exclusions, mutations, cycle tables and netlist reports. Reopen affected checks after a change. Completion requires a passing result for every applicable case on that revision.

**When to switch contexts.** Keep one active writer. Stay in the current context while isolating a reproducible failure. After Gate 2, a fresh verification context can audit sampling, expected values and coverage before the long random campaign. Switch earlier if repeated rediscovery is displacing implementation. Independent simulator jobs can continue across the switch.

At a verified increment and before any switch, update `aes/PROGRESS.md` (or the existing equivalent) with checkout and revision, snapshot/diff or hashes identifying pending and untracked source, current gate, exact replay command and working directory, expected and observed result, evidence path, running job IDs and result paths, and the next open check. The incoming session replays the last pass or first failure, derives its expectations from ports, fixtures and this contract, then examines the design rationale. If it finds an RTL defect, record the smallest stimulus, edge/lane, expected/actual values and waveform before returning to the design task.

