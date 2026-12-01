# AES-128 accelerator architecture and verification handoff

**Repository** `TimothyGeissler/Huffman_Accelerator`  
**Reviewed commit** `2db33f25780fae4c3943f43a210814569c572ee8`  
**Work area** `aes/`  
**Delivery stage** Architecture, target-independent RTL, functional verification, and cycle benchmarks.

Deliver a reusable AES-128 block encryptor and a scalable frontend for independent blocks under one key. The release ends at verified, target-independent RTL. The acceptance evidence is an independently checked ciphertext stream, ordered delivery through stalls and rekeys, and reproducible cycle counts from one to 32 lanes.

## 1. Scope and reviewed baseline

### Starting point

The Huffman and AES designs are separate. The reviewed AES tree contains a single-block round controller, a key expander, an S-box, a column mixer, and a 32-lane frontend wired to constant-output stubs. The baseline checks used Icarus 12 and Yosys 0.63.

| Evidence | Observed at the reviewed revision | Implication for the new design |
| --- | --- | --- |
| AES arithmetic | With an explicit time unit, 67 independent key/block cases matched. The S-box passed all 256 entries. | Retain the lookup values and column transform. Verify byte order at the external port. |
| Clock semantics | The FIPS example took 93, 63, or 53 clocks at simulated periods of 4, 10, or 20 ns. The Yosys netlist returned unknown ciphertext. | Replace both delay-based S-box loops. Compare cycle traces and ciphertext after generic synthesis. |
| Transactions | The core held its first result after a second plaintext and key were applied. All 32 frontend stubs returned ones. | Specify acceptance and retirement edges. Use different plaintext in every active lane. |

### Delivery boundary

The unit of work is a complete 16-byte block. A batch carries one or more such blocks. This revision covers encryption, one active key, one outstanding batch, and six lane configurations. Message framing, partial-byte handling, operating modes, decryption, and Huffman integration belong to a separate interface decision. Target selection, timing closure, board bring-up, and physical implementation follow this handoff.

### Handoff sequence

Start with the interfaces and edge schedule in sections 2–4. Follow the six review gates in section 5. Sections 6–9 define the qualification runs. Section 10 maps each requirement to release evidence. V1–V3 at the end contain the literal fixtures for directed tests. Phase and test identifiers describe work to perform.

### Repository entry points

| Path at the reviewed commit | Use in Phase 0 |
| --- | --- |
| `aes/enc_aes.v` and `aes/encryptor_tb.v` | Reproduce the original single-block result and the missing second transaction. The historical bench prints its result and can exit successfully on an unknown value. |
| `aes/key_expander/key_expander.v` and `aes/rcon/rcon.v` | Locate the delay-based SubWord loop, round-key storage, restart behavior, and round constants. |
| `aes/sub_box/s_box.v` and `aes/matrix_multiplier/matrix_mult_col.v` | Compare the original lookup table and single-column transform against V2. |
| `aes/arch/frontend.v` and `aes/arch/test_enc.v` | Locate the lane slicing and the constant-output stub. Use distinct lane payloads to expose a swap. |
| `aes/arch/fetcher/fetch.v` and `aes/python_aes/aestest.py` | The fetcher is a simulation text source. The Python model can help diagnose where a round diverged. |

## 2. Block and key interface

REQ1–REQ4 govern the external contract. Use a single rising-edge clock and a parameter L = `LANES` with supported values 1, 2, 4, 8, 16, and 32. Reject other values at build or elaboration. Use the same top-level interface at L = 1. Directions in the table are relative to the accelerator.

| Port | Direction and width | Meaning on a rising edge |
| --- | --- | --- |
| `clk`, `rst` | In · 1 each | Synchronous active-high reset. Hold `rst` high across at least one rising edge. |
| `key_valid`, `key_ready` | In / out · 1 | A key transfers when both are high and `rst` is low. |
| `key_data`, `key_loaded` | In · 128 / out · 1 | Master key and status. `key_loaded` means the active schedule is complete. |
| `in_valid`, `in_ready` | In / out · 1 | A plaintext batch transfers when both are high and `rst` is low. |
| `in_blocks`, `in_mask` | In · 128L / L | Bit i selects lane i. Each asserted bit carries one 128-bit block. |
| `out_valid`, `out_ready` | Out / in · 1 | A result retires when both are high and `rst` is low. One transfer retires the whole batch. |
| `out_blocks`, `out_mask` | Out · 128L / L | Return the accepted mask and ciphertext in its original lane. Inactive lanes read zero whenever `out_valid` is high. |

**REQ1 · Transfer and stalls.** The producer asserts valid independently of ready and holds valid and its entire payload stable until transfer or reset. This applies to both request channels and the output. The consumer may change ready each cycle. Sample transfers using signal values immediately before the edge.

**REQ2 · Reset and rekey.** Reset has highest priority. Mask `key_ready`, `in_ready`, and `out_valid` low while `rst` is asserted. Clear pending output, operation state, and schedule validity. Only a key can transfer before a fresh schedule is available. Discard interrupted work and fully regenerate the next schedule before accepting data. Physical key erasure is a separate security requirement.

**REQ3 · Arbitration.** `key_ready` is high when idle with no pending result. An asserted `key_valid` takes priority over `in_valid`. `in_ready` requires idle, `key_loaded`, and `key_valid` low. During expansion, computation, or a held result, both request-ready signals are low. The earliest new request is the edge after output retirement. A held data request uses the key active at its eventual acceptance edge.

**REQ4 · Lane mapping.** Lane i occupies bits [128i+127 : 128i]. Any nonzero mask is legal, including masks with holes. A producer presenting valid data with a zero mask violates the interface. The source checker must flag it. Input values in inactive lanes have no effect on any valid result. Only a valid output gives `out_blocks` and `out_mask` architectural meaning. Output order follows input batch order.

## 3. AES datapath and round keys

REQ5 fixes the algorithm and representation. Use FIPS 197 AES-128 with ten rounds. For both key and block, byte b[j] is bits [127−8j : 120−8j] of the 128-bit lane. The AES state element at row r and column c is b[4c+r]. Serialize the ciphertext with the same mapping.

### Lane datapath

On input acceptance, capture plaintext XOR round key 0 in each active lane. Run SubBytes on byte indices 0 through 15. ShiftRows then selects state[r,(c+r) mod 4] for each destination [r,c]. In rounds 1–9 apply MixColumns to each shifted column and XOR the corresponding round key. Round 10 uses the shifted state and key 10 directly. Register the result at the round boundary.

Retain one combinational data S-box per lane. Use a shared controller to broadcast the round number and byte index to all lanes. Each lane owns its 128-bit state and substitution storage. Capture the mask on acceptance and carry it to the output register. Treat invalid lanes as zero at the output boundary.

### Shared key expansion

Use one separate S-box and an eleven-entry, 128-bit round-key bank per accelerator. Entry 0 holds the accepted master key. For each round split the previous key into consecutive 32-bit words a, b, c, d, most significant word first. Rotate d left by one byte, substitute the four bytes, and XOR Rcon into the most significant byte of that word to obtain g.

Compute a′ = a XOR g, b′ = b XOR a′, c′ = c XOR b′, and d′ = d XOR c′. Store their concatenation as the next key. Apply hexadecimal round constants 01, 02, 04, 08, 10, 20, 40, 80, 1b, 36 in that order. Freeze the completed bank for every batch in that key epoch. An epoch begins on acceptance of a key, including a reload of the same key value.

### Control states and RTL boundaries

A minimal controller uses Idle, Expand, Substitute, Commit, and Hold. Reset returns to Idle with an invalid schedule. The last expansion commit returns to Idle with a valid schedule. The tenth data commit enters Hold, and output retirement returns to Idle.

| Unit | Owns | Boundary to verify |
| --- | --- | --- |
| Batch controller | Ready/valid arbitration, mask, round/byte counters, output register enables | One outstanding batch. All active lanes share one schedule index and commit edge. |
| Key schedule | Master key capture, four substitution cycles, word chain, round-key bank | All eleven keys match fixture V3. Key loading completes once per request. |
| Lane and primitives | Serialized state substitution, ShiftRows, column mixer, round XOR | Unit probes expose packed round state for debug. The release scoreboard reads external ports. |

## 4. Clock schedule and worked example

REQ6 defines the baseline schedule for every lane width. Let K be the edge that accepts a key, A the edge that accepts a plaintext batch, V the first edge that samples `out_valid` high, and O the edge that retires the result. A register written at edge n becomes visible after that edge and can first transfer at edge n+1. All offsets below count rising-edge intervals.

| Edge or interval | Action | Observable consequence |
| --- | --- | --- |
| K | Store key 0. Start expansion. | Clear `key_loaded`. Block data and further key transfers. |
| K+1 through K+50 | For each of 10 rounds, substitute one key byte on each of four edges. Commit the four new words on the fifth. | Key 10 and `key_loaded` are registered at K+50. A waiting batch can transfer at K+51. |
| A | Capture mask and plaintext XOR key 0. | This edge starts the latency measurement for the entire accepted batch. |
| A+17(r−1)+1 through A+17(r−1)+16 | For round r = 1…10, register one substituted byte on each edge. | At the following commit, the round logic sees all 16 updated bytes, including byte 15. |
| A+17r | Apply ShiftRows, MixColumns for rounds 1–9, and XOR key r. Register state. | The tenth commit at A+170 writes the ciphertext and asserts output valid. |
| V = A+171 | First edge at which the sink can accept. | O = V if ready. Otherwise hold the complete result until O. Earliest next batch is O+1. |

### Transaction trace

With key A accepted at edge 0, the first and second plaintext batches can transfer at 51 and 223. With a continuously ready sink they retire at 222 and 394. If key B is pending during the second result, accept it at 395. The earliest batch under B transfers at 446 and retires at 617.

If the sink instead withholds ready for the first eight eligible edges of a result, V is unchanged, O advances by eight edges, and input acceptance moves with O. In this design a held result occupies the sole batch slot. A stalled output therefore also delays any pending key request.

### Review checkpoint

At architecture review, independently derive the first key-to-data interval (51), data-to-first-valid interval (171), and warm full-batch initiation interval (172). Capture these values in a versioned timing test. A proposed change to a pipeline stage or acceptance rule must update the schedule, test, and benchmark expectations together.

## 5. Phased implementation and review gates

Close each phase on a single recorded revision. The RTL owner delivers source and timing intent. The verification owner independently maintains expected values and edge checks. Review the schedule and expected results independently before reconciling any difference.

### Phase 0 · Freeze interfaces and baseline failures

Publish the port table, packing examples, reset and arbitration rules, and cycle worksheet. Preserve scripts that rebuild the original sources and reproduce the unknown stock ciphertext, the second-block failure, and the constant-lane test weakness. Before closing this phase, review a simultaneous key/data request and the two-key trace in “Clock schedule and worked example” by hand. Record the RTL and verification owners’ agreement on the contract.

### Phase 1 · Stabilize primitives and key expansion

Isolate the S-box, column mixer, and key expander in an explicit design file list. Replace delayed lookup loops and global state macros with clocked byte indices and local states. Use nonblocking sequential updates and complete combinational assignments, including Rcon defaults. Require D1 and the key-schedule portion of D2 to pass, including reset during expansion and the exact K+51 availability check.

### Phase 2 · Deliver a reusable single lane

Implement the request controller, one lane, result storage, and independent cocotb scoreboard. Run D2–D5 at L = 1 in four-state RTL simulation. Re-run the external known-answer, rekey, and stalled-result tests on a freshly synthesized generic netlist. Require the following sequence to pass. Two blocks under key A and one under key B all retire once, in order, across a stall. A corrupted output must fail the checker.

### Phase 3 · Replicate the actual datapath

Instantiate lanes from the parameter and broadcast one key schedule. Connect the accepted mask through the shared controller and output. Keep the file reader in stimulus. Run D6 at all widths, including sparse batches at L > 1, and verify matching timing across widths. A lane swap must fail D6. Elaborate every supported configuration from the release manifest.

### Phase 4 · Close portability and random verification

Run the same protocol monitors and directed tests on Icarus and Verilator. Execute the random campaign and coverage closure in “Constrained random testing and coverage”. Resolve every functional or protocol discrepancy and every disagreement on replayed seeds. Review coverage holes with an input sequence or a documented proof of inapplicability.

### Phase 5 · Benchmark and release

Run B1–B4 on the candidate revision. Compare measurements with the edge equations, run the final generic-netlist tests, and rebuild from a clean checkout. Publish the evidence listed in “Release evidence and traceability”. If a defect changes a previously closed behavior, reopen its requirement and rerun its dependent gates.

## 6. Verification environment and checkers

REQ7 requires independent checking of arithmetic and protocol. Use one cocotb harness for RTL simulation on Icarus and Verilator. Load the public-interface monitor on the generic netlist as well. Internal state probes are optional tools for locating the first divergent round.

### Reference and transaction model

Anchor the suite with the embedded vectors in V1–V3. Compute randomized expected ciphertext with a pinned independent library, such as PyCA cryptography using the AES single-block ECB operation with no padding. Construct each 16-byte input explicitly in big-endian order. The repository Python model may supply diagnostic traces. Keep it independent of the pass/fail oracle and avoid importing DUT tables or packing helpers into the reference path.

For the random-test oracle, pass the accepted master key and one active lane’s 16 bytes to the library. Convert its returned bytes to the same big-endian lane integer before comparison.

~python
from cryptography.hazmat.primitives.ciphers import Cipher, algorithms, modes

def expected_lane(master_key: int, plaintext: int) -> int:
    key_bytes = master_key.to_bytes(16, "big")
    encryptor = Cipher(algorithms.AES(key_bytes), modes.ECB()).encryptor()
    ciphertext = encryptor.update(plaintext.to_bytes(16, "big")) + encryptor.finalize()
    return int.from_bytes(ciphertext, "big")
~

At each accepted key, store the master key in the reference model and advance its epoch number. At input acceptance, snapshot that epoch, the mask, a sequence number, and the independent ciphertext for each active lane. On first output valid, compare the mask, every active ciphertext, and inactive zeros. Compare through stalls and pop exactly once on retirement. A valid result with an empty queue is a failure.

### Sampling and invariants

Drive requests and sink readiness before the sampled edge and hold through it. Give the monitor a pre-edge snapshot for handshakes. Sample settled post-edge state separately for diagnostics. Use the same phase discipline and deterministic Python stimulus for both simulators.

| Check | Required invariant | Where it applies |
| --- | --- | --- |
| Accounting | Accepted batches minus retired batches minus reset-aborted batches equals outstanding, which is 0 or 1. Repeat by active-block count. | All runs. Flush only on a sampled reset and explicitly count flushed entries. |
| Stability | After a stalled output, `out_valid`, `out_mask`, and all output data hold until acceptance or reset. Check the analogous source obligation. | All runs. Inject a deliberate source violation once to test the monitor. |
| Exclusion | Key and data never transfer on the same edge. Data requires a completed schedule. A blocked rekey cannot alter an outstanding result. | All widths. Check key indices 0–10 and data round order in RTL debug runs. |
| Progress and X | Require first V exactly at A+171 and the first eligible data opportunity at K+51. Detect unknowns on controls after reset and on every valid output. | Apply deadlines unless reset intervenes. Run unknown checks in Icarus. Allow an indefinitely stalled sink. |

At test end, stop issuing requests, release output backpressure, and drain. Require an empty scoreboard and accepted = retired + explicitly aborted. On a failure record the first divergent edge and lane, seed, test configuration, and a short waveform.

## 7. Directed functional qualification

Use fixed vectors to localize arithmetic errors, then exercise ownership of the block and key at their boundaries. Run the applicable directed cases at every supported width on both RTL simulators. D1 and internal round traces may use unit-level tops.

### Fixed test data

D1 uses the S-box, Rcon, ShiftRows, and MixColumns fixtures in V2. D2 uses every block in V1 and the full single-block round trace in V3. All hex strings preserve leading zeros. Each pair of hex characters is one byte.

| ID | Focus | Stimulus and acceptance |
| --- | --- | --- |
| D1 | Primitives | Compare all 256 S-box entries with the table in fixture V2. Check all ten Rcon values. Test the mixer with zero, all 32 one-hot column inputs, and the column examples in V2. Check ShiftRows on 16 distinct byte labels. |
| D2 | Full cipher and schedule | Run the FIPS example, all-zero key/block (ciphertext `66e94bd4ef8a2c3b884cfa59ca342b2e`), the repository example, and all four SP 800-38A F.1.1 blocks from V1. Compare each intermediate state and round key against V3, including the final round’s MixColumns bypass. |
| D3 | Back-to-back and rekey | Use A/P0, A/P1, then B/P1. Present B while the second result is stalled and hold a simultaneous data request. Check the priority edge, epoch, and earliest legal acceptance. Reload A and exercise a same-value rekey. |
| D4 | Reset and recovery | Exercise reset at idle, in expansion, on the last expansion commit, in the first/middle/final data round, at first output-valid with ready high, and during an output stall. Hold reset for one and multiple edges. Require fresh key acceptance and verify the first post-reset block. |
| D5 | Flow control | Hold input before any key, hold output for 1, 8, and 32 eligible edges, alternate sink readiness, and insert input bubbles. Keep the complete source request stable while blocked. Exercise simultaneous key/data with an empty unit. No duplicate retirement or premature acceptance may occur. |
| D6 | Lane identity | Use distinct bytes across lanes and batches. Exercise full, one-hot per lane, alternating, and sparse masks with interior holes where applicable. Change inactive input words between transactions. Check their output zeros and every active ciphertext in place. |

D1 uses the S-box, Rcon, ShiftRows, and MixColumns fixtures in V2. D2 uses every block in V1 and the full single-block round trace in V3. All hex strings preserve leading zeros. Each pair of hex characters is one byte.

## 8. Constrained random testing and coverage

REQ8 requires randomized legal traffic under a deterministic seed. The generator owns the input protocol. The scoreboard creates expectations only for accepted inputs and checks each visible output, including stalled results. Randomize request arrivals, stalls, key reuse, resets, masks, and payloads independently enough to expose correlations such as a stalled sparse batch immediately before rekeying.

### Generator constraints

| Dimension | Generation rule | Coverage bins |
| --- | --- | --- |
| Block and key | Mix uniform 128-bit values with zero, ones, walking bits, repeats, and byte ramps. Tag lane inputs with distinct values in selected runs. Request rekey after 1–16 accepted batches. | Same and changed key. Repeated plaintext under same and different keys. |
| Lane mask | Sample full masks, uniform one-hot positions, sparse nonzero masks, and random nonzero masks. Resample a zero draw. Hold the whole request through stalls. | Every lane exercised as active and as inactive where legal. Popcount 1, interior, and full. |
| Timing | Vary source gaps from 0–12 cycles. At output, choose ready immediately or stall 1–3, 4–15, or 16–32 eligible edges. Permit early key and data assertions. | Stall length by mask class. Key/data collision. Rekey waiting on output. |
| Reset | Select occasional reset injections during expansion, data rounds, and result holding. Interrupt a bounded subset of transactions and finish with a reset-free drain. | Reset phase by recovery with correct first post-reset result. Mid-round and last-round interruption. |

### Minimum release campaign

For each of the six widths, run 16 recorded seeds on Verilator. Each seed must retire at least 64 batches in addition to aborted work. Replay the same first four seeds per width on Icarus and compare the accepted key/data and retired result traces edge for edge. This requires at least 6,144 retired batches on Verilator and 1,536 on Icarus. Publish the active-block totals as well.

Drive every reachable listed bin at least once per applicable width across the final suite. Include a sparse mask × long output stall × pending rekey at widths with interior mask counts. Separately cover first and last lanes as sole active lanes. At L = 1, the only legal mask is full. At L = 2 there is no interior popcount. Record exclusions against these constraints.

Close a coverage hole with a directed seed or targeted test. For a failure, replay the original seed, reduce it to the shortest useful sequence, and add a permanent directed regression for the defect. End the campaign with zero unexplained mismatches, X failures, timeouts, protocol violations, or missing legal coverage bins.

## 9. Cycle performance verification

REQ9 measures functional throughput in simulation cycles. Use a deterministic driver and run the real datapath at L = 1, 2, 4, 8, 16, and 32. Capture the edge index for every accepted key, accepted batch, first valid output, and retired batch. Keep the functional scoreboard active for every performance run.

| ID | Workload | Setup | Pass criterion |
| --- | --- | --- | --- |
| B1 | Cold key and isolated batch | Start idle without a key. Offer the batch continuously after K, with sink ready. Repeat with two different keys. | A−K = 51, V−A = 171, O−K = 222 for each trial. |
| B2 | Warm full batches | Under one loaded key, queue 256 full batches. Keep input valid and output ready whenever possible. | Every successive A differs by 172. All batches have V−A = 171. Retire 256L blocks. |
| B3 | Backpressure and occupancy | Run 64 full batches with the first eight eligible output edges stalled for each. Repeat with one-hot masks. | O−V = 8 and the accept interval is 180. Full and one-hot batches use the same time. Useful block count follows the mask. |
| B4 | Rekey overhead | Run 64 full batches. Assert `key_valid` at every eight-batch boundary before the previous result retires. Keep sink ready. | Within an epoch the accept interval is 172. Across each of seven rekeys it is 223. Validate the key of the first returning batch. |

### Count useful work and elapsed cycles

For a warm run, count elapsed cycles inclusively from first A through last O. Goodput is the sum of retired mask popcounts divided by elapsed cycles. Multiply by 16 for useful bytes per cycle. In B2 the window is exactly 256 × 172 cycles. Expected rates are L/172 blocks per cycle and 16L/172 bytes per cycle. At L = 32 this is about 2.98 bytes per cycle averaged across the run, with 512 bytes transferred on each full-batch handshake.

Report first-valid latency separately from sink-dependent retirement latency. Include minimum, median, and maximum for both, total cycles, blocks, active-lane utilization, key loads, and output-stall edges. For B3, full-mask throughput is L/180 and one-hot throughput is 1/180 blocks per cycle. Check exact integer counts before rounding rates.

Publish one row per workload and width with seed or stimulus pattern, simulator, tool versions, and revision. Repeat B1 and B2 with two simulated clock periods at L = 1 and 32. Edge counts and ciphertext must agree. Wall-clock simulator speed may be reported separately. Target frequency and physical throughput require a later implementation study.

## 10. Release evidence and traceability

Release the AES RTL from a clean revision when the applicable gates below pass. A failed functional comparison, missing transaction, illegal key transition, or unexplained cycle delta reopens the corresponding requirement. Record specification revisions alongside the tests that implement each change.

| ID | Release requirement | Primary evidence | Pass condition |
| --- | --- | --- | --- |
| REQ1 | Transfer, hold, ordering | D3–D5, monitors | Zero violations and a drained scoreboard. |
| REQ2 | Reset and key lifetime | D2–D4, random reset | Flush accounted for, full key expansion and correct recovery. |
| REQ3 | Idle arbitration and rekey | D3, D5, B4 | Key priority and epoch boundaries match the edge trace. |
| REQ4 | Lane mapping and mask | D6, coverage, B3 | All widths pass and each active result returns in its original lane. |
| REQ5 | AES-128 transformation | D1, D2, independent oracle | All published values and randomized ciphertext match. |
| REQ6 | Baseline cycle schedule | B1–B4, two clock periods | Exact edge offsets and initiation intervals. |
| REQ7 | Independent checkers | Mutation tests, netlist smoke | Injected faults are detected and clean RTL and netlist pass. |
| REQ8 | Constrained random closure | Seed manifest and coverage | All quotas and reachable bins met, overlap traces identical. |
| REQ9 | Useful throughput | Benchmark table and trace | Block totals and cycle equations match across widths. |

### Build and evidence package

Keep an explicit RTL manifest, separate testbench sources, pinned simulator and Python dependencies, and one AES-local build entry point. Provide targets for lint, directed simulation, seeded randoms, generic-netlist smoke, and benchmarks. Record a clean-checkout replay command for each. Generate waveforms and simulator binaries in the build directory.

Run short directed and seed subsets per change. On the release revision run the complete suite, lint, and target-independent Yosys synthesis. Inspect latch, undriven, width, and multiple-driver diagnostics. Resolve or justify each relevant finding. Run the external FIPS, stalled-rekey, and recovery cases on generic netlists at L = 1 and 2, including a lane-order case at L = 2. Compare the RTL and netlist handshake and data traces on the same stimulus.

Archive the source revision, spec version, tool versions, vector provenance, test results, seeds, covered/excluded bins, mutation evidence, netlist reports, and benchmark results. Record the RTL and verification reviewers’ disposition for each requirement. Record the commands, measured cycles, and verdicts in the same release manifest.

## V1. Complete single-block known-answer tests

Use each CSV row as an independent AES-128 encryption. Values are 32 lowercase hex digits in external lane byte order. The four `sp38a` rows use one key and make a same-key stream test. `repo` uses the plaintext and key from the original testbench. For all seven rows the expected result is a full 16-byte block.

~csv
id,key,plaintext,ciphertext
fips,000102030405060708090a0b0c0d0e0f,00112233445566778899aabbccddeeff,69c4e0d86a7b0430d8cdb78070b4c55a
zero,00000000000000000000000000000000,00000000000000000000000000000000,66e94bd4ef8a2c3b884cfa59ca342b2e
repo,1b7c140922ae01a64bf41b8803ba4f4a,01071f7f01071f7f00030f3f00030f3f,b4fe9a58c5cd02aa68c395eb4635fa73
sp38a_1,2b7e151628aed2a6abf7158809cf4f3c,6bc1bee22e409f96e93d7e117393172a,3ad77bb40d7a3660a89ecaf32466ef97
sp38a_2,2b7e151628aed2a6abf7158809cf4f3c,ae2d8a571e03ac9c9eb76fac45af8e51,f5d3d58503b9699de785895a96fdbaaf
sp38a_3,2b7e151628aed2a6abf7158809cf4f3c,30c81c46a35ce411e5fbc1191a0a52ef,43b1cd7f598ece23881b00e3ed030688
sp38a_4,2b7e151628aed2a6abf7158809cf4f3c,f69f2445df4f9b17ad2b417be66c3710,7b0c785e27e8ad3f8223207104725dd4
~

The `fips` row comes from FIPS 197 (2001), Appendix C.1. The four `sp38a` rows come from NIST SP 800-38A, Appendix F.1.1, ECB-AES128.Encrypt. The `zero` and `repo` ciphertexts also serve as independent-library regression cases.

## V2. Primitive fixtures

### Forward S-box

Index this 16 × 16 table with the high nibble as the row and the low nibble as the column. Rows and columns each run from hex 0 through f. For example, input `53` selects row 5, column 3, and returns `ed`. Compare all 256 RTL outputs against these literal bytes. The lookup is the forward substitution defined by FIPS 197.

~text
63 7c 77 7b f2 6b 6f c5 30 01 67 2b fe d7 ab 76
ca 82 c9 7d fa 59 47 f0 ad d4 a2 af 9c a4 72 c0
b7 fd 93 26 36 3f f7 cc 34 a5 e5 f1 71 d8 31 15
04 c7 23 c3 18 96 05 9a 07 12 80 e2 eb 27 b2 75
09 83 2c 1a 1b 6e 5a a0 52 3b d6 b3 29 e3 2f 84
53 d1 00 ed 20 fc b1 5b 6a cb be 39 4a 4c 58 cf
d0 ef aa fb 43 4d 33 85 45 f9 02 7f 50 3c 9f a8
51 a3 40 8f 92 9d 38 f5 bc b6 da 21 10 ff f3 d2
cd 0c 13 ec 5f 97 44 17 c4 a7 7e 3d 64 5d 19 73
60 81 4f dc 22 2a 90 88 46 ee b8 14 de 5e 0b db
e0 32 3a 0a 49 06 24 5c c2 d3 ac 62 91 95 e4 79
e7 c8 37 6d 8d d5 4e a9 6c 56 f4 ea 65 7a ae 08
ba 78 25 2e 1c a6 b4 c6 e8 dd 74 1f 4b bd 8b 8a
70 3e b5 66 48 03 f6 0e 61 35 57 b9 86 c1 1d 9e
e1 f8 98 11 69 d9 8e 94 9b 1e 87 e9 ce 55 28 df
8c a1 89 0d bf e6 42 68 41 99 2d 0f b0 54 bb 16
~

### Rcon and ShiftRows

For rounds 1–10 the Rcon high bytes are `01 02 04 08 10 20 40 80 1b 36`. The other three bytes of each Rcon word are zero. For ShiftRows, plaintext-style input order `000102030405060708090a0b0c0d0e0f` must produce `00050a0f04090e03080d02070c01060b` before MixColumns.

### MixColumns

For an input column `[a,b,c,d]` in top-to-bottom byte order, compute the matrix product below. Each sum is XOR. To multiply a byte by `02`, left-shift it, keep the low eight bits, and XOR `1b` if the original high bit was set. Multiplication by `03` is multiplication by `02` XOR the original byte. This gives an independent expectation for zero and each of the 32 one-hot inputs in D1.

~text
02 03 01 01
01 02 03 01
01 01 02 03
03 01 01 02
~

~csv
input_column,output_column
00000000,00000000
d4bf5d30,046681e5
7c7b76d2,d1c28636
~

The first nonzero example is the worked column in FIPS 197 (2001), Appendix B. The second is the project’s original component test.

## V3. Round keys and intermediate states

Use the `fips` key and plaintext from V1. Round 0 records initial AddRoundKey. For rounds 1–10, each state column records bytes immediately **after** the named transform. `after_add_round_key` is the state committed by that round. Empty fields indicate operations omitted in that round. In round 10, ShiftRows feeds the last key XOR directly. The values come from the forward cipher in FIPS 197 (2001), Appendix C.1, serialized in the lane order defined by REQ5.

~csv
round,round_key,after_sub_bytes,after_shift_rows,after_mix_columns,after_add_round_key
0,000102030405060708090a0b0c0d0e0f,,,,00102030405060708090a0b0c0d0e0f0
1,d6aa74fdd2af72fadaa678f1d6ab76fe,63cab7040953d051cd60e0e7ba70e18c,6353e08c0960e104cd70b751bacad0e7,5f72641557f5bc92f7be3b291db9f91a,89d810e8855ace682d1843d8cb128fe4
2,b692cf0b643dbdf1be9bc5006830b3fe,a761ca9b97be8b45d8ad1a611fc97369,a7be1a6997ad739bd8c9ca451f618b61,ff87968431d86a51645151fa773ad009,4915598f55e5d7a0daca94fa1f0a63f7
3,b6ff744ed2c2c9bf6c590cbf0469bf41,3b59cb73fcd90ee05774222dc067fb68,3bd92268fc74fb735767cbe0c0590e2d,4c9c1e66f771f0762c3f868e534df256,fa636a2825b339c940668a3157244d17
4,47f7f7bc95353e03f96c32bcfd058dfd,2dfb02343f6d12dd09337ec75b36e3f0,2d6d7ef03f33e334093602dd5bfb12c7,6385b79ffc538df997be478e7547d691,247240236966b3fa6ed2753288425b6c
5,3caaa3e8a99f9deb50f3af57adf622aa,36400926f9336d2d9fb59d23c42c3950,36339d50f9b539269f2c092dc4406d23,f4bcd45432e554d075f1d6c51dd03b3c,c81677bc9b7ac93b25027992b0261996
6,5e390f7df7a69296a7553dc10aa31f6b,e847f56514dadde23f77b64fe7f7d490,e8dab6901477d4653ff7f5e2e747dd4f,9816ee7400f87f556b2c049c8e5ad036,c62fe109f75eedc3cc79395d84f9cf5d
7,14f9701ae35fe28c440adf4d4ea9c026,b415f8016858552e4bb6124c5f998a4c,b458124c68b68a014b99f82e5f15554c,c57e1c159a9bd286f05f4be098c63439,d1876c0f79c4300ab45594add66ff41f
8,47438735a41c65b9e016baf4aebf7ad2,3e175076b61c04678dfc2295f6a8bfc0,3e1c22c0b6fcbf768da85067f6170495,baa03de7a1f9b56ed5512cba5f414d23,fde3bad205e5d0d73547964ef1fe37f1
9,549932d1f08557681093ed9cbe2c974e,5411f4b56bd9700e96a0902fa1bb9aa1,54d990a16ba09ab596bbf40ea111702f,e9f74eec023020f61bf2ccf2353c21c7,bd6e7c3df2b5779e0b61216e8b10b689
10,13111d7fe3944a17f307a78b4d2b30c5,7a9f102789d5f50b2beffd9f3dca4ea7,7ad5fda789ef4e272bca100b3d9ff59f,,69c4e0d86a7b0430d8cdb78070b4c55a
~

