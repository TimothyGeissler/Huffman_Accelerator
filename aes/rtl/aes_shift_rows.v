// Combinational ShiftRows: destination [r,c] (byte index 4c+r) selects
// state[r,(c+r) mod 4] (handoff section 3). Fixture check:
// 000102030405060708090a0b0c0d0e0f -> 00050a0f04090e03080d02070c01060b.
`timescale 1ns / 1ps
module aes_shift_rows (
    input  wire [127:0] in_bytes,
    output wire [127:0] out_bytes
);
    // Byte j of a lane is bits [127-8j : 120-8j].
    wire [7:0] b0  = in_bytes[120 +: 8], b1  = in_bytes[112 +: 8];
    wire [7:0] b2  = in_bytes[104 +: 8], b3  = in_bytes[ 96 +: 8];
    wire [7:0] b4  = in_bytes[ 88 +: 8], b5  = in_bytes[ 80 +: 8];
    wire [7:0] b6  = in_bytes[ 72 +: 8], b7  = in_bytes[ 64 +: 8];
    wire [7:0] b8  = in_bytes[ 56 +: 8], b9  = in_bytes[ 48 +: 8];
    wire [7:0] b10 = in_bytes[ 40 +: 8], b11 = in_bytes[ 32 +: 8];
    wire [7:0] b12 = in_bytes[ 24 +: 8], b13 = in_bytes[ 16 +: 8];
    wire [7:0] b14 = in_bytes[  8 +: 8], b15 = in_bytes[  0 +: 8];

    // out[4c+r] = in[4((c+r)%4)+r]
    wire [7:0] o0  = b0,  o1  = b5,  o2  = b10, o3  = b15;
    wire [7:0] o4  = b4,  o5  = b9,  o6  = b14, o7  = b3;
    wire [7:0] o8  = b8,  o9  = b13, o10 = b2,  o11 = b7;
    wire [7:0] o12 = b12, o13 = b1,  o14 = b6,  o15 = b11;

    assign out_bytes = {o0, o1, o2, o3, o4, o5, o6, o7,
                        o8, o9, o10, o11, o12, o13, o14, o15};
endmodule
