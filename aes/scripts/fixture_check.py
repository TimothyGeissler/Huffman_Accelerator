#!/usr/bin/env python3
"""Cross-check the transcribed fixtures in aes/vectors/ against independent
computation (GF(2^8) math + pinned cryptography library), per handoff REQ5/REQ7.

Run with the release Python environment:
    tools/pyenv/bin/python aes/scripts/fixture_check.py
Exits non-zero on any mismatch and prints every discrepancy found.
"""
import csv, os, sys

HERE = os.path.dirname(os.path.abspath(__file__))
VEC = os.path.join(HERE, "..", "vectors")

# --- AES math defined only from FIPS 197 (independent of the doc's tables) ---
xtime = lambda b: ((b << 1) ^ 0x1B) & 0xFF if b & 0x80 else (b << 1) & 0xFF
def gmul(a, b):
    p = 0
    for _ in range(8):
        if b & 1:
            p ^= a
        b >>= 1
        a = xtime(a)
    return p

def sbox_gf(inp):
    # multiplicative inverse in GF(2^8) (0 -> 0), then affine transform
    inv = 0 if inp == 0 else next(x for x in range(256) if gmul(x, inp) == 1)
    s = inv
    out = s ^ ((s << 1) | (s >> 7)) ^ ((s << 2) | (s >> 6)) ^ \
          ((s << 3) | (s >> 5)) ^ ((s << 4) | (s >> 4)) ^ 0x63
    return out & 0xFF

# --- fixture loading ---
def load_sbox():
    vals = []
    with open(os.path.join(VEC, "v2_sbox.hex")) as f:
        for line in f:
            line = line.strip()
            if line:
                vals += [int(t, 16) for t in line.split()]
    assert len(vals) == 256, f"sbox fixture has {len(vals)} entries"
    # fixture indexed row=high nibble, col=low nibble
    table = {}
    for idx, v in enumerate(vals):
        table[(idx >> 4) * 16 + (idx & 0xF)] = v
    return [table[i] for i in range(256)]

def load_v1():
    with open(os.path.join(VEC, "v1_kat.csv")) as f:
        return list(csv.DictReader(f))

def load_v3():
    with open(os.path.join(VEC, "v3_rounds.csv")) as f:
        return list(csv.DictReader(f))

RC = [0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80, 0x1B, 0x36]

def expand(key_int):
    """Round keys per handoff section 3, as 128-bit ints, indices 0..10."""
    keys = [key_int]
    for r in range(10):
        prev = keys[-1].to_bytes(16, "big")
        a, b, c, d = int.from_bytes(prev[0:4], "big"), int.from_bytes(prev[4:8], "big"), \
                     int.from_bytes(prev[8:12], "big"), int.from_bytes(prev[12:16], "big")
        rot = ((d << 8) | (d >> 24)) & 0xFFFFFFFF          # rotate left one byte
        g = sum(sbox[(rot >> (24 - 8 * i)) & 0xFF] << (24 - 8 * i) for i in range(4))
        g ^= RC[r] << 24
        ap = a ^ g
        bp = b ^ ap
        cp = c ^ bp
        dp = d ^ cp
        keys.append((ap << 96) | (bp << 64) | (cp << 32) | dp)
    return keys

def sub_bytes(u):  return sum(sbox[(u >> (120 - 8 * j)) & 0xFF] << (120 - 8 * j) for j in range(16))
def shift_rows(u):
    b = [(u >> (120 - 8 * i)) & 0xFF for i in range(16)]
    o = [0] * 16
    for r in range(4):
        for c in range(4):
            o[4 * c + r] = b[4 * ((c + r) % 4) + r]
    return sum(o[i] << (120 - 8 * i) for i in range(16))
def mix_columns(u):
    b = [(u >> (120 - 8 * i)) & 0xFF for i in range(16)]
    o = list(b)
    for c in range(4):
        a, bb, cc, dd = b[4 * c:4 * c + 4]
        o[4 * c + 0] = xtime(a) ^ (xtime(bb) ^ bb) ^ cc ^ dd
        o[4 * c + 1] = xtime(bb) ^ (xtime(cc) ^ cc) ^ a ^ dd
        o[4 * c + 2] = xtime(cc) ^ (xtime(dd) ^ dd) ^ a ^ bb
        o[4 * c + 3] = xtime(dd) ^ (xtime(a) ^ a) ^ bb ^ cc
    return sum(o[i] << (120 - 8 * i) for i in range(16))

def main():
    fail = []
    def check(name, got, want):
        ok = got == want
        print(f"  {'PASS' if ok else 'FAIL'}  {name}")
        if not ok:
            fail.append(name)

    global sbox
    print("S-box fixture vs GF(2^8) derivation:")
    sbox = load_sbox()
    check("all 256 entries", sbox, [sbox_gf(i) for i in range(256)])

    print("Library oracle vs V1 ciphertexts:")
    try:
        from cryptography.hazmat.primitives.ciphers import Cipher, algorithms, modes
    except ImportError:
        print("  SKIP  cryptography not importable"); return 1
    for row in load_v1():
        e = Cipher(algorithms.AES(bytes.fromhex(row["key"])), modes.ECB()).encryptor()
        got = (e.update(bytes.fromhex(row["plaintext"])) + e.finalize()).hex()
        check(row["id"], got, row["ciphertext"])

    print("V3 fixture vs independent schedule/state walk (fips row):")
    v3 = load_v3()
    keys = expand(int("000102030405060708090a0b0c0d0e0f", 16))
    for r in range(11):
        check(f"V3 round key {r}", f"{keys[r]:032x}", v3[r]["round_key"])
    st = int("00112233445566778899aabbccddeeff", 16) ^ keys[0]
    check("V3 round 0 state", f"{st:032x}", v3[0]["after_add_round_key"])
    for r in range(1, 11):
        sb = sub_bytes(st)
        sh = shift_rows(sb)
        check(f"V3 r{r} after_sub", f"{sb:032x}", v3[r]["after_sub_bytes"])
        check(f"V3 r{r} after_shift", f"{sh:032x}", v3[r]["after_shift_rows"])
        if r < 10:
            mx = mix_columns(sh)
            check(f"V3 r{r} after_mix", f"{mx:032x}", v3[r]["after_mix_columns"])
            assert v3[r]["after_add_round_key"]
        else:
            check(f"V3 r10 mix field empty", v3[r]["after_mix_columns"], "")
            mx = sh
        st = mx ^ keys[r]
        check(f"V3 r{r} after_add", f"{st:032x}", v3[r]["after_add_round_key"])
    check("V3 final == V1 fips ct", f"{st:032x}",
          [x for x in load_v1() if x["id"] == "fips"][0]["ciphertext"])

    print("V2 extras:")
    check("ShiftRows example", f"{shift_rows(int('000102030405060708090a0b0c0d0e0f', 16)):032x}",
          "00050a0f04090e03080d02070c01060b")
    with open(os.path.join(VEC, "v2_mixcol.csv")) as f:
        for row in csv.DictReader(f):
            i = int(row["input_column"], 16)
            b = [(i >> (24 - 8 * r)) & 0xFF for r in range(4)]
            o = [xtime(b[0]) ^ xtime(b[1]) ^ b[1] ^ b[2] ^ b[3],
                 b[0] ^ xtime(b[1]) ^ xtime(b[2]) ^ b[2] ^ b[3],
                 b[0] ^ b[1] ^ xtime(b[2]) ^ xtime(b[3]) ^ b[3],
                 xtime(b[0]) ^ b[0] ^ b[1] ^ b[2] ^ xtime(b[3])]
            got = sum(o[r] << (24 - 8 * r) for r in range(4))
            check(f"MixCol {row['input_column']}", f"{got:08x}", row["output_column"])

    print("RESULT:", "ALL PASS" if not fail else f"FAILURES: {fail}")
    return 1 if fail else 0

if __name__ == "__main__":
    sys.exit(main())
