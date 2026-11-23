# Huffman Accelerator (+ AES-128 Encryptor)

A hardware-accelerator research project: parallel **Huffman encoding** in
Verilog, validated against Python golden models, plus a second track that
implements an **AES-128 encryptor** and explores a 32-core parallel frontend.
Everything is simulated with **Icarus Verilog** (`iverilog -g2005-sv` + `vvp`)
and waved in GTKWave; there is no synthesis or top-level SoC integration yet.

Both tracks follow the same workflow: *model the algorithm in Python → port the
control/data flow to small hand-written Verilog modules → verify each module
with its own testbench*.

## Repository layout

```
Huffman_Accelerator/
├── python_sim/          Golden-reference models (Huffman pipe, encode/decode)
├── Verilog Modules/     Huffman RTL: queue, table builder, translation table
├── encoder/             128-bit -> 7-bit popcount "encoder" + TB
├── verilog/encoder/     2nd-gen byte->variable-code lookup encoder + TB
├── inputs/              Test corpus (100 KB random words) + word generator
├── aes/                 AES-128 encryptor RTL (s_box, mixer, key expander, FSM)
│   ├── python_aes/      Pure-Python AES-128 reference used for cross-checks
│   └── arch/            Microarchitecture experiment: fetch + 32 parallel cores
└── README.md            (this file)
```

---

# Part 1 — Huffman compression accelerator

## 1.1 The algorithmic idea

Classic Huffman construction pops the two lowest-frequency nodes from a sorted
queue (heap), merges them, and reinserts the merged node. That is inherently
serial. This project instead keeps the queue **in-place in a fixed array of
register slots** and merges the two heads **combinationally every cycle**,
rewriting only *positions* (not data) to re-sort. This mirrors the
queue-based / parallel Huffman literature cited at the bottom of
`python_sim/huff_scan.py`.

With 6 slots and all compares done in parallel, each merge iteration costs
**2 clock cycles**:

```
cycle A ("step1")                    cycle B ("step2")
---------------                      ---------------
combined = freq0 + freq1             tallier counts how many heads sit
node@pos0: freq <- combined          before/at the insert point, then every
node@pos1: freq <- combined,         slot computes its next position from its
           head <- 0, pos <- 0        rank vs. combined_freq:
                                      - slot with pos 0 -> pos = num_shifted
write merged code bit 0 into the      - head slot  pos-1, freq < combined -> pos-2
  translation table for pos-0 head,   - head slot  pos-1, freq >= combined -> pos-1
  bit 1 for the pos-1 head            - other slots shift down 1 (or 2 if a merge
                                        pair slid past them)
done when every slot sits at pos 0
```

The Python model of exactly this scheme is `python_sim/encoding_test.py`
(it runs the a/b/c/d/e/f = 5/9/12/13/16/45 textbook example and converges with
all frequencies combined to the total, 100). The RTL implements the same
two-step loop.

## 1.2 Block diagram

```
                        ┌──────────────────────────── TableBuilder ("table_builder.v") ───────────────────────────┐
 wrAscii[0:5] ─────────►│                                                                                          │
 ctrl_wrAscii ─────────►│   ┌───────────┐  rdQueuePos/rdAscii/                                                  │
 ctrl_start ───────────►│   │  Queue    │  rdFreq/rdHead  [0:5]                                                  │
                        │   │ 6×QueueSlot◄──────────┬────────────────┐                                           │
                        │   │ (queue_    │           │                │                                           │
                        │   │  sample.v) │  wrQueuePos/wrFreq/        │  compBits[5:0]                          │
                        │   └─────▲─────┘  wrHead    │                ▼                                          │
                        │         │          ┌───────┴────────┐  ┌──────────┐        combined_freq = freq0+freq1│
                        │         └──────────┤ FSM ("step1/2")├──►│ Tallier  │  tally (popcount of compBits)     │
                        │   freq0, freq1 ◄───┤  next_step     │  │(tallier.v)│                                  │
                        │                    └───────┬────────┘  └──────────┘                                   │
                        └────────────────────────────┼──────────────────────────────────────────────────────────┘
                                                     │ per-symbol code bits, at pos 0/1 each merge step
                                                     ▼
                                   ┌───────────────────────────────────┐
                                   │ TranslationTable (translation_    │  128 entries × 135 bits:
                                   │  table.v)  addr = ASCII, data =   │  {code[127:0], length[6:0]}
                                   │  {code, length}                   │
                                   └───────────────┬───────────────────┘
                                                   │ lookup by input byte
                                                   ▼
                                   ┌───────────────────────────────────┐
                                   │ encoder_2.v  (byte -> variable-   │
                                   │  width Huffman code emission)     │
                                   └───────────────────────────────────┘
```

(The frequency-counting front end that would feed the queue — the "tally"
stage profiled in `huff_scan.py`, and the 128→7 popcount `encoder/encoder.v` —
exists as standalone modules; the TableBuilder currently runs on built-in
stimulus instead of measured data. See §1.5.)

## 1.3 Module reference (`Verilog Modules/`, `encoder/`, `verilog/encoder/`)

| Module | File | Function |
|---|---|---|
| `TableBuilder` | `table_builder.v` | Top of the pipe. Holds the 2-step merge FSM over a 6-slot `Queue`, computes `combined_freq = freq0 + freq1`, uses the `Tallier` for insertion-rank counting. On `ctrl_start` it **loads hardcoded demo frequencies** (5/9/12/13/16/45 — the textbook example); ASCII data comes in through `ctrl_wrAscii/wrAscii` ports. |
| `Queue` | `queue_sample.v` | 6 × `QueueSlot`, one per node of the working set. |
| `QueueSlot` | `queue_slot.v` | A 48-bit register node: `[47:40]` ASCII, `[39]` is-head flag, `[38:32]` queue position (7 bits used, driven through 8-bit ports), `[31:0]` frequency (32-bit counter, ~4 G symbol cap). Per-field write enables (`ctrl_wrQueuePos`, `ctrl_wrFreq`, …) so the FSM updates only what moved. |
| `Tallier` | `tallier.v` | 6-bit popcount — how many slots the new merged node must sort past this cycle. |
| `encoder` | `encoder/encoder.v` | 128-bit → 7-bit popcount (the "128-7 bit encoder" commit). Intended for the symbol-frequency tally stage: OR-compare 128 input bits against a symbol, count matches. |
| `TranslationTable` | `Verilog Modules/translation_table.v` | 128 × 135-bit register file: `{code[127:0], length[6:0]}` addressed by ASCII. The finished Huffman code map; written by the table builder, read by the encoder. |
| `encoder_2` | `verilog/encoder/encoder_2.v` | Byte-in / code-out lookup stage: indexes a 256-entry table, emits the variable-length code. Draft quality (uses blocking assignments, `$display` in an `initial`). |
| `2d_regfile` | `aes/2d_regfile.v` | Unfinished sketch of a 2-D-addressed variant of the translation table — does **not** compile yet (reads a nonexistent `rdAscii`). |

## 1.4 Python golden models (`python_sim/`)

| Script | Run from | Purpose |
|---|---|---|
| `huff_std.py` | `python_sim/` | Standard 1-wide serial Huffman pipe (heapq): build tree → encode → decode → round-trip check. |
| `variable_decode.py` | `python_sim/` | 1-wide encode + **N-wide parallel decode** model (`decode_wide`). Caveat: chunks are cut without resyncing to symbol boundaries, so only the first chunk round-trips — the misalignment is exactly what a real decoder needs to solve. |
| `huff_scan.py` | repo **root** | `timeit` benchmark of the frequency-count pass on the 100 KB corpus (`inputs/random_100k_input.txt`). |
| `encoding_test.py` | anywhere | Cycle-accurate model of the TableBuilder queue scheme (see §1.1). |
| `input.txt` | — | Small demo corpus (`abc…zabc…z`). |
| `inputs/random_word_gen.py` | repo root | Regenerates the 100 KB random-word corpus from a 10-word list. |

## 1.5 Status of the Huffman track

- ✅ Queue mechanics (`QueueSlot` write-enable scheme, position rewrite) proven in
  `encoding_test.py` and simulated in `table_builder_tb.v` (VCD inspected).
- ✅ Translation table storage format defined and verified (`table_tb.v`).
- ⚠️ `TableBuilder` still runs on its built-in frequency stimulus; the
  frequency-counter front end (popcount `encoder` + 128-symbol tally RAM) is not
  wired in yet, and the table-builder FSM has no pass/fail self-check.
- ⚠️ Hard architectural limits baked in so far: 6 concurrent queue slots,
  128 ASCII entries, 128-bit max codeword.

---

# Part 2 — AES-128 encryptor (`aes/`)

## 2.1 `enc_aes.v` — one-block FSM encryptor

AES-128 (10 rounds) implemented as a **state machine driving shared hardware**:
a 4×32-bit state matrix `row[0:3]`, one serial `s_box` (byte-stepped with
`#1` gate-delay waits), the combinational `Mixer`, and an `key_expander`
instantiated alongside the datapath.

```
            ┌───────────────────────────────── enc_aes.v ─────────────────────────────────┐
 inStream   │  INIT ──► INITIAL_ROUNDKEY ──┐                                              │
 (128b) ───►│  unpack    XOR key_out(=rk0) │                                              │
 key ──────►│                             ▼                                               │
 (128b)     │      ┌──────────────►  SUB ──► SHIFT ──► MIX ──► ADD_ROUND_KEY ──► FINISH_ROUND ──┐
            │      │                  │       (row     (Mixer)   (skip Mix on     round_num++   │
            │      │                  │      shifts)              last round)      lastRound flag
            │      │                  │                                │              │         │
            │      └──────────────────┴─────── round 1..9 loop ◄──────┘              │         │
            │                                                    round_num==11 ─► FINISH ─► outStream
            │                                                                        │
            │   key_expander(clk, round_num, key_in, key_out) ── keys[0..10] ◄───────┘
            └────────────────────────────────────────────────────────────────────────┘

  per-stage components:
    s_box.v               256-entry case-LUT, 1 byte/lookup (s_box_misc/sbox_converter.py
                          generates it; test_sbox.c cross-checks the table)
    matrix_mult.v         Mixer = 4 × MixSingleColumn (matrix_mult_col.v)
    matrix_mult_col.v     xtime-based GF(2^8) poly:  a_i ^ t ^ xtime(a_i ^ a_i+1)
    key_expander.v        FSM: ROTWORD→SUBWORD→RCON-XOR→column chain; stores all 11
    rcon.v                round keys in `keys[0:10]`; outStream = keys[index] (comb. read)
                          rcon_table = round-constant LUT (0x01…0x36)
```

Note the state matrix is stored per *row* and the round-key XOR indexes
`row[3-i]`, matching the column-major unpacking of `inStream`.

## 2.2 `aes/arch/` — throughput experiment

First cut at a multi-core architecture (documented in its own README as
"32 parallel enc[ryption] cores, no buffers/submodules/caches"):

```
 load_data.txt ──► fetch.v ── 4096-bit bus ──► frontend.v ──► 32 × test_enc ──► 4096-bit out
                   ($fgets, 4 KB/cycle,          (generate-loop,
                    zero-pad short tail)          128-bit slices)
```

`test_enc.v` is a **dummy** encryptor (forces all-1s output) used to verify the
bus splitting/stitching and the fetch stage while the real `enc_aes` core is
brought up. `script.py` is the code generator that emitted the 32 instances.

## 2.3 Status of the AES track

- ✅ Single-block encryption is functionally correct (matches the Python
  reference bit-for-bit — see §3.3).
- ⚠️ One block at a time, ~55+ cycles, `#1`-delayed serial SubBytes (16 s-box
  passes per round); no pipelining, no decryption, no key/CBC interface —
  `aestest.py` models CBC/PKCS#7 but the RTL is ECB-style single block.
- ⚠️ The arch frontend still runs against the dummy core, not `enc_aes`.

---

# 3. Verification summary

## 3.1 Environment

- Icarus Verilog 11/12, `-g2005-sv` (SystemVerilog-style unpacked-array ports).
- `vvp` for simulation; GTKWave for the committed `.vcd` dumps
  (`gtk_encryptor_dump.vcd`, `gtk_expander_dump.vcd`, `waveform.vcd`, …).
- Python 3 for golden models and S-box/reference-AES cross-checks.

## 3.2 Testbench results (all re-run and reproduced in this session)

| TB | Command (in its dir) | Result |
|---|---|---|
| `encoder/encoder_tb.v` | `iverilog -o encoder.vvp encoder.v encoder_tb.v && vvp encoder.vvp` | ✅ popcounts 0/1/7/32 — matches the 128-bit sum expected for each stimulus |
| `table_tb.v` (TranslationTable) | `iverilog -g2005-sv -o transtable -s table_tb translation_table.v table_tb.v` | ✅ read-back `{code, length}` == expected |
| `table_builder_tb.v` | `iverilog -g2005-sv -o tb table_builder.v queue_sample.v queue_slot.v tallier.v table_builder_tb.v` | ✅ runs the 2-step FSM, produces VCD; ⚠️ no self-check — inspected in GTKWave |
| `encoding_test.py` | `python3 python_sim/encoding_test.py` | ✅ queue scheme converges on the 6-node example |
| `huff_std.py` | `python3 python_sim/huff_std.py` | ✅ encode→decode round trip "Success!" |
| `huff_scan.py` | `python3 python_sim/huff_scan.py` (repo root) | ✅ profiling, ~0.28 s per 100 KB frequency pass (x86 host timing) |
| `s_box_tb.v` | `iverilog -g2005-sv -o test_sub s_box.v s_box_tb.v` | ✅ "TEST PASSED" ×N (all-256 byte sweep) |
| `matrix_mult_tb.v` | `iverilog -g2005-sv -I.. -o testmat matrix_mult.v matrix_mult_tb.v` | ✅ FIPS-197 Appendix vector → `d1 c2 86 36` |
| `expander_tb.v` | `iverilog -g2005-sv -o keyexp key_expander.v ../sub_box/s_box.v expander_tb.v` | ✅ round keys rk1–rk7 **bit-identical** to `aestest.py` key schedule |
| `encryptor_tb.v` | see §3.4 caveat: `iverilog -g2005-sv -o aes enc_aes.v encryptor_tb.v && vvp aes` | ✅ ciphertext `b4fe9a58c5cd02aa68c395eb4635fa73` for key `1b7c…4f4a` / plaintext `0107…0f3f` — **exact match** with the Python reference (`aestest.py`) |
| `frontend_tb.v` (arch) | `iverilog -g2005-sv -o arch frontend.v frontend_tb.v` | ✅ "TEST PASSED" (32-way split/stitch through the dummy core) |
| `fetch_tb.v` (arch) | `iverilog -g2005-sv -o load fetch.v fetch_tb.v` | ✅ streams 4096-bit blocks/cycle from `load_data.txt`, zero-pads the tail |

## 3.3 Reference cross-checks

The Python models are the ground truth used during development:
`aes/python_aes/aestest.py` (AES-128 incl. key schedule, from the classic Koc
course code) reproduces the same round keys and ciphertext as the RTL, and
`aes/s_box_misc/test_sbox.c` + `sbox_converter.py` generated/validated the
Verilog S-box LUT.

## 3.4 Caveats & known issues

1. **`enc_aes.v` has no `` `timescale``.** Its SUB state uses `#1` waits; under
   Icarus 12 defaults those resolve to **1 second**, so `encryptor_tb` finishes
   before the first SubBytes completes and prints `Output=xxxx…`. Fix: add
   `` `timescale 1ns/1ns`` to `enc_aes.v` (verified: with that line prepended the
   TB produces the correct ciphertext). The old committed `aes`/`testaes` binaries
   were built with Homebrew iverilog 11 on macOS — build artifacts from another
   machine, don't trust them; recompile locally.
2. `TableBuilder` ignores the queue's initial ASCII/frequency data from real
   input (hardcoded `ctrl_start` stimulus) and its ASCII inputs are only partly
   wired. It is a proof-of-concept, not yet a runnable accelerator.
3. `2d_regfile.v` does not compile (stale `rdAscii` references); it's a sketch.
4. `QueueSlot` position field is 7 bits wide (`[38:32]`) but ports are 8-bit —
   the top bit is silently dropped; fine for ≤127 slots.
5. `encoder_tb.v` comments say "all bits are one" but `128'b1` sets only bit 0
   (correct output there is 1, not 128).
6. `variable_decode.py`'s parallel decode is a demonstration of the
   resynchronization problem, not a working N-wide decoder.
7. Compiled VVP scripts, `.vcd` dumps, and stray binaries are committed in-tree;
   consider a `.gitignore` (`*.vvp`, `*.vcd`, extensionless build outputs).

## 3.5 References that shaped the design

- Parallel Huffman decode/encode background: ACM 10.1145/3473465.3473485 and
  Johnston & McCreath (Huff 2017) — links at the bottom of `huff_scan.py`.
- FIPS-197 (AES) round structure; `The Design of Rijndael` §4.1.2 for the
  xtime-style MixColumns used in `matrix_mult_col.v`.
