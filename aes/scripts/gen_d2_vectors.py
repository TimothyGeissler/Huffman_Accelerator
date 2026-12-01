#!/usr/bin/env python3
"""Emit the eleven V3 round keys for the D2 key-schedule unit test.
Usage: gen_d2_vectors.py <out-file>"""
import csv, os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
rows = list(csv.DictReader(open(os.path.join(HERE, "..", "vectors", "v3_rounds.csv"))))
assert [int(r["round"]) for r in rows] == list(range(11))
with open(sys.argv[1], "w") as f:
    for r in rows:
        f.write(r["round_key"] + "\n")
print("wrote", sys.argv[1])
