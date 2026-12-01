# Phase 0 — Interface contract, packing examples, and cycle worksheet

Status: frozen for Phases 1-5. Single rising-edge clock `clk`; synchronous
active-high `rst`. Parameter `LANES` ∈ {1, 2, 4, 8, 16, 32}; any other value
must fail at build (`make` elaboration matrix) or elaboration (`$fatal` in
`aes_top`).

## 1. Ports (direction relative to the accelerator)

| Port | Dir · width | Meaning on a rising edge |
| --- | --- | --- |
| clk, rst | in · 1 | Synchronous active-high reset, ≥1 edge. |
| key_valid / key_ready | in / out · 1 | Key transfers when both high and rst low. |
| key_data / key_loaded | in · 128 / out · 1 | Master key; schedule-complete status. |
| in_valid / in_ready | in / out · 1 | Plaintext batch transfers when both high and rst low. |
| in_blocks / in_mask | in · 128L / L | Bit i selects lane i; one 128-bit block per set bit. |
| out_valid / out_ready | out / in · 1 | Whole-batch retirement when both high and rst low. |
| out_blocks / out_mask | out · 128L / L | Accepted mask; ciphertext returned in its original lane; inactive lanes zero while out_valid. |

## 2. Packing examples (REQ4/REQ5)

Lane i occupies bits [128i+127 : 128i]; `in_blocks[128*i +: 128]` is lane i.
Within a lane, AES byte b[j] = bits [127−8j : 120−8j]; byte 0 is the most
significant byte (big-endian). State element at row r, column c is b[4c+r].

Examples at L=2, batch = {lane0: 00112233445566778899aabbccddeeff,
lane1: f0f1f2f3f4f5f6f7f8f9fafbfcfdfeff}:
- in_blocks = 128'hf0f1f2f3f4f5f6f7f8f9fafbfcfdfeff_00112233445566778899aabbccddeeff
  (lane1 concatenated above lane0), in_mask = 2'b11.
- mask 2'b10 → only lane1 transfers; lane0 output reads 0.
- AES state column 0 of lane0 = bytes b0..b3 = 00 11 22 33.

## 3. Reset and arbitration rules (REQ2/REQ3)

- rst highest priority: key_ready=in_ready=out_valid masked low during rst;
  pending output, operation state, and schedule validity cleared.
- After a fresh reset (or a key accept) no data can transfer until a complete
  schedule exists; every accepted key (including a same-value reload) starts
  a new epoch and re-runs all 10 expansion rounds (50 edges).
- key_ready high ⇔ idle with no pending result; key_valid wins a same-edge
  collision (in_ready is gated low by key_valid); in_ready ⇔ idle && loaded
  && !key_valid. During Expand/Run/Hold both request readys are low.
- Earliest new request edge = retirement edge + 1 (one outstanding batch).
- A held data request uses the key active at its eventual acceptance edge.

## 4. Cycle worksheet (REQ6)

K = key accept, A = batch accept, V = first out_valid-sampling edge,
O = retirement edge. All offsets in rising-edge intervals; a register written
at edge n first transfers at n+1.

| Interval | Value | Source |
| --- | --- | --- |
| Expansion (K+1 … K+50) | 10 rounds × (4 substitute + 1 commit) | key bank |
| loaded visible for edge | K+51 | first possible A after key K |
| Data round (round r = 1..10) | 16 sub edges + 1 commit = 17 | lane datapath |
| A → commit 10 | 170 (out_valid registered at A+170) | sequencer |
| V − A | **171** | first edge that can sample out_valid |
| Warm II (ready sink) | **172** = O+1 − A = 171 + 1 retire | one outstanding batch |
| Cold II after key K | 51 | K+51 first A |
| Output stall of S edges | O = V+S; everything downstream moves by S; a pending key also waits | REQ3 slot |

Two-key trace (sink always ready): K_A=0 → A1=51 → V=222,O=222…;
A2=223, V/O=394; key B accepted 395 (earliest edge after retire), A3(B)=446,
O3=617. Concurrent key/data on an empty idle unit: key wins; data accepted
at K+51. Held output with pending key: key waits for retirement.

## 5. Hand-review record (Phase 0 close)

Simultaneous key/data request (idle, loaded): agreed transfer = key only
(in_ready low whenever key_valid high); data re-offered from K+51; no data
loss because REQ1 obliges the producer to hold payload+valid.
Two-key trace above re-derived by hand from the edge table: 51, 171, 172,
395, 446, 617 reproduced independently. RTL owner and verification owner
agree on sections 1-4 as the frozen contract.

## 6. Baseline failures preserved as reproduction evidence

`scripts/phase0_repro.sh` (run output in `build/phase0/repro.log`):
OBS0 unknown stock ciphertext (both RTL and post-synthesis), OBS1 second
transaction never starts, OBS2 constant-stub frontend passes a test that a
lane swap would fail. Release suite must detect all three classes: external
ciphertext checks, ordered retirement across two blocks, distinct per-lane
payloads checked in place.
