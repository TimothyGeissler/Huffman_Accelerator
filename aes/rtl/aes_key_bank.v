// Shared key schedule: eleven 128-bit round keys, one separate S-box.
// Schedule per REQ6: a key accepted at edge K stores key 0; expansion steps
// run on edges K+1..K+50 (per round: substitute one rotated-word byte on
// four edges, commit the four chained words on the fifth). keys[10] and
// `loaded` are registered at K+50.
// Slot j occupies keys_flat[128*j +: 128]; within a slot, word a is the most
// significant 32 bits (REQ3 word order).
`timescale 1ns / 1ps
/* verilator lint_off PROCASSINIT */
// Declaration initial values are for 4-state simulator hygiene; the
// synchronous reset below is authoritative for synthesized logic.
module aes_key_bank (
    input  wire          clk,
    input  wire          rst,
    input  wire          load,        // key-accept edge (K)
    input  wire [127:0]  key_in,
    input  wire          step,        // expansion edge (state==Expand)
    input  wire [4:0]    k_round,     // 0..9: index of the *previous* key
    input  wire [2:0]    k_phase,     // 0..3 substitute, 4 commit
    output reg           loaded = 1'b0,
    output wire [1407:0] keys_flat
);
    reg [1407:0] keys = {1408{1'b0}};
    reg [31:0]   ks   = 32'h0;        // SubWord(rotWord(d)) staged one byte/edge

    wire [127:0] prev = keys[128*k_round +: 128];
    wire [31:0]  a    = prev[127:96];
    wire [31:0]  b    = prev[95:64];
    wire [31:0]  c    = prev[63:32];
    wire [31:0]  d    = prev[31:0];
    wire [31:0]  rot  = {d[23:0], d[31:24]};          // rotate word left 1 byte

    wire [7:0]   sub_b;
    aes_sbox_byte u_ksbox (.in_b(rot[24 - 8*k_phase +: 8]), .out_b(sub_b));

    wire [7:0] rc;
    aes_rcon u_rcon (.idx(k_round[3:0]), .rc(rc));

    wire [31:0]  g = {ks[31:24] ^ rc, ks[23:16], ks[15:8], ks[7:0]};
    wire [31:0]  ap = a ^ g;
    wire [31:0]  bp = b ^ ap;
    wire [31:0]  cp = c ^ bp;
    wire [31:0]  dp = d ^ cp;
    wire [127:0] nxt = {ap, bp, cp, dp};

    wire [5:0] nxt_slot = {1'b0, k_round} + 6'd1;     // slot written at commit

    always @(posedge clk) begin
        if (rst) begin
            loaded <= 1'b0;
            ks     <= 32'h0;
        end else begin
            if (load) begin
                keys[127:0] <= key_in;   // store key 0; higher slots refresh
                loaded      <= 1'b0;
                ks          <= 32'h0;
            end
            if (step) begin
                if (k_phase <= 3'd3)
                    ks[24 - 8*k_phase +: 8] <= sub_b;   // register one byte
                else begin
                    keys[128*nxt_slot +: 128] <= nxt;
                    if (k_round == 5'd9)
                        loaded <= 1'b1;
                end
            end
        end
    end

    assign keys_flat = keys;
endmodule
