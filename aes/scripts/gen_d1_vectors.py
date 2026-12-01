#!/usr/bin/env python3
"""Generate D1 vector files (one per primitive) from the fixtures in
aes/vectors/. Expected values are computed independently (GF math, matrix
product transcribed from V2) and never from RTL tables.

Files emitted into the output directory (arg 1):
  d1_sbox.txt  : 256 x <in> <exp>            (from v2_sbox.hex)
  d1_rcon.txt  : 10  x <idx> <exp>           (Rcon list)
  d1_sr.txt    : 1   x <128b-in> <128b-exp>  (distinct byte labels)
  d1_mc.txt    : 34  x <32b-col> <32b-exp>   (zero, 32 one-hot, V2 examples)
"""
import csv, os, sys

HERE = os.path.dirname(os.path.abspath(__file__))
VEC = os.path.join(HERE, "..", "vectors")

xtime = lambda b: ((b << 1) ^ 0x1B) & 0xFF if b & 0x80 else (b << 1) & 0xFF

def main():
    out = sys.argv[1]
    os.makedirs(out, exist_ok=True)
    vals = []
    for line in open(os.path.join(VEC, "v2_sbox.hex")):
        if line.strip():
            vals += line.split()
    assert len(vals) == 256
    with open(os.path.join(out, "d1_sbox.txt"), "w") as f:
        for i in range(256):
            f.write(f"{i:02x} {vals[i]}\n")
    with open(os.path.join(out, "d1_rcon.txt"), "w") as f:
        for i, rc in enumerate(["01","02","04","08","10","20","40","80","1b","36"]):
            f.write(f"{i:02x} {rc}\n")
    src = list(range(16))
    exp = [0] * 16
    for r in range(4):
        for c in range(4):
            exp[4 * c + r] = src[4 * ((c + r) % 4) + r]
    sin = "".join(f"{b:02x}" for b in src)
    sexp = "".join(f"{b:02x}" for b in exp)
    assert sin == "000102030405060708090a0b0c0d0e0f"
    assert sexp == "00050a0f04090e03080d02070c01060b"
    with open(os.path.join(out, "d1_sr.txt"), "w") as f:
        f.write(f"{sin} {sexp}\n")
    def mc(col):
        a, b, c, d = col
        return [xtime(a) ^ xtime(b) ^ b ^ c ^ d,
                a ^ xtime(b) ^ xtime(c) ^ c ^ d,
                a ^ b ^ xtime(c) ^ xtime(d) ^ d,
                xtime(a) ^ a ^ b ^ c ^ xtime(d)]
    cols = [[0, 0, 0, 0]]
    for pos in range(4):
        for bit in range(8):
            col = [0, 0, 0, 0]
            col[pos] = 1 << bit
            cols.append(col)
    for row in csv.DictReader(open(os.path.join(VEC, "v2_mixcol.csv"))):
        i = row["input_column"]
        o = row["output_column"]
        cols.append([int(i[2*j:2*j+2], 16) for j in range(4)])
    # de-duplicate: the zero column may appear twice (fixture + one-hot sweep)
    seen, uniq = set(), []
    for col in cols:
        k = tuple(col)
        if k not in seen:
            seen.add(k); uniq.append(col)
    # the V2 CSV example columns are appended even if identical to a sweep one
    with open(os.path.join(out, "d1_mc.txt"), "w") as f:
        for col in uniq:
            f.write("".join(f"{b:02x}" for b in col) + " " +
                    "".join(f"{b:02x}" for b in mc(col)) + "\n")
    print("wrote D1 vectors to", out, f"(sbox=256 rcon=10 sr=1 mc={len(uniq)})")

if __name__ == "__main__":
    main()
