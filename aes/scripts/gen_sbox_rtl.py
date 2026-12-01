#!/usr/bin/env python3
"""Regenerate aes/rtl/aes_sbox_byte.v from aes/vectors/v2_sbox.hex.

The fixture file is authoritative (fixture_check.py proves it matches GF(2^8)
math); this script keeps the RTL table byte-identical to the fixture.
"""
import os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
vals = []
with open(os.path.join(HERE, "..", "vectors", "v2_sbox.hex")) as f:
    for line in f:
        if line.strip():
            vals += line.split()
assert len(vals) == 256
out = ["// Generated from aes/vectors/v2_sbox.hex by aes/scripts/gen_sbox_rtl.py.",
       "// Forward AES S-box substitution, fully combinational, one instance per byte.",
       "// fixture_check.py proves the table matches GF(2^8) inverse + affine (FIPS 197).",
       "// Function-in-continuous-assign: evaluated at time 0 and on every input",
       "// change in all simulators (iverilog may leave always@(*) unpropagated",
       "// when the input never toggles).",
       "`timescale 1ns / 1ps",
       "module aes_sbox_byte (",
       "    input  wire [7:0] in_b,",
       "    output wire [7:0] out_b",
       ");",
       "    function [7:0] sbox_t;",
       "        input [7:0] x;",
       "        begin",
       "            case (x)"]
for i, v in enumerate(vals):
    out.append(f"                8'h{i:02x}: sbox_t = 8'h{v};")
out += ["                default: sbox_t = 8'h00;  // unreachable: all 256 inputs are covered",
        "            endcase",
        "        end",
        "    endfunction",
        "    assign out_b = sbox_t(in_b);",
        "endmodule", ""]
path = os.path.join(HERE, "..", "rtl", "aes_sbox_byte.v")
if "--verify" in sys.argv:
    cur = open(path).read()
    want = "\n".join(out)
    sys.exit(0 if cur.strip() == want.strip() else 1)
with open(path, "w") as f:
    f.write("\n".join(out))
print("wrote", path)
