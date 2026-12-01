// One lane datapath. Owns the 128-bit serialized state and the per-byte
// substitution storage (REQ3 "Lane and primitives"). The shared controller
// broadcasts round number and byte index.
//
// Timing (REQ6): `accept` is edge A (capture P ^ key0, or zero if inactive).
// On the next 16 edges (sub_en, byte_idx 0..15) one substituted byte of the
// state is registered into the substitution register per edge. On `commit`
// (edge A+17r) ShiftRows, then MixColumns (rounds 1..9), then XOR of key
// round+1 is applied combinationally and registered into the state.
`timescale 1ns / 1ps
/* verilator lint_off PROCASSINIT */
// Declaration initial values are for 4-state simulator hygiene; the capture
// at the accept edge is authoritative for synthesized logic.
module aes_lane (
    input  wire         clk,
    input  wire         accept,      // edge A
    input  wire         in_active,   // mask bit at accept
    input  wire [127:0] plain,
    input  wire         sub_en,      // substitution edge within RUN
    input  wire [3:0]   byte_idx,    // 0..15
    input  wire         commit,      // commit edge within RUN
    input  wire         last,        // round 10: no MixColumns
    input  wire [127:0] key0,
    input  wire [127:0] keyr,        // key of round being committed
    output wire [127:0] state,
    output wire [127:0] sub_dbg
);
    reg [127:0] st  = 128'h0;
    reg [127:0] sub = 128'h0;

    // One combinational data S-box per lane: select the byte being built
    // (byte_idx) out of the state and substitute only that byte. This uses
    // exactly one aes_sbox_byte instance per elaborated lane instead of the
    // full-width aes_sbox16 (16 instances); because SubBytes is per-byte the
    // selected byte's result is bit-for-bit identical to the wide version.
    wire [7:0] sel_in  = st[120 - 8*byte_idx +: 8];
    wire [7:0] sel_out;
    aes_sbox_byte u_sbox (.in_b(sel_in), .out_b(sel_out));

    wire [127:0] shifted;
    aes_shift_rows u_sr (.in_bytes(sub), .out_bytes(shifted));

    // MixColumns across the four columns of the shifted state.
    wire [7:0] sb0  = shifted[120 +: 8], sb1  = shifted[112 +: 8];
    wire [7:0] sb2  = shifted[104 +: 8], sb3  = shifted[ 96 +: 8];
    wire [7:0] sb4  = shifted[ 88 +: 8], sb5  = shifted[ 80 +: 8];
    wire [7:0] sb6  = shifted[ 72 +: 8], sb7  = shifted[ 64 +: 8];
    wire [7:0] sb8  = shifted[ 56 +: 8], sb9  = shifted[ 48 +: 8];
    wire [7:0] sb10 = shifted[ 40 +: 8], sb11 = shifted[ 32 +: 8];
    wire [7:0] sb12 = shifted[ 24 +: 8], sb13 = shifted[ 16 +: 8];
    wire [7:0] sb14 = shifted[  8 +: 8], sb15 = shifted[  0 +: 8];

    wire [31:0] mo0, mo1, mo2, mo3;
    aes_mix_col u_mc0 (.col({sb0, sb1, sb2, sb3}),  .out(mo0));
    aes_mix_col u_mc1 (.col({sb4, sb5, sb6, sb7}),  .out(mo1));
    aes_mix_col u_mc2 (.col({sb8, sb9, sb10, sb11}),.out(mo2));
    aes_mix_col u_mc3 (.col({sb12, sb13, sb14, sb15}),.out(mo3));

    // Byte index 4c+r = row r of column c, so the reassembly of the four
    // 32-bit column results is the plain concatenation col0..col3.
    wire [127:0] mixed = {mo0, mo1, mo2, mo3};

    wire [127:0] nstate = (last ? shifted : mixed) ^ keyr;

    always @(posedge clk) begin
        if (accept) begin
            st  <= in_active ? (plain ^ key0) : 128'h0;
            sub <= 128'h0;
        end else if (sub_en) begin
            sub[120 - 8*byte_idx +: 8] <= sel_out;
        end else if (commit) begin
            st <= nstate;
        end
    end

    assign state   = st;
    assign sub_dbg = sub;
endmodule
