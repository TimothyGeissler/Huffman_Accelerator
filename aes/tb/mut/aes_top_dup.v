// Mutation harness: duplicate visible result. After the retirement
// (out_valid & out_ready) of a presented result, the wrapper keeps the
// same payload visible for one further rising edge. The scoreboard must
// flag the duplicate: the first edge retires the outstanding expectation,
// the stale edge is an unsolicited visible result (and a transfer attempt
// with an empty expectation queue when the sink is ready).
`timescale 1ns / 1ps
module aes_top_dup #(parameter LANES = 2) (
    input  wire                 clk,
    input  wire                 rst,
    input  wire                 key_valid,
    output wire                 key_ready,
    input  wire [127:0]         key_data,
    output wire                 key_loaded,
    input  wire                 in_valid,
    output wire                 in_ready,
    input  wire [LANES*128-1:0] in_blocks,
    input  wire [LANES-1:0]     in_mask,
    output wire                 out_valid,
    input  wire                 out_ready,
    output wire [LANES*128-1:0] out_blocks,
    output wire [LANES-1:0]     out_mask
);
    wire                  v;
    wire [LANES*128-1:0] b;
    wire [LANES-1:0]     m;
    aes_top #(.LANES(LANES)) dut (
        .clk(clk), .rst(rst),
        .key_valid(key_valid), .key_ready(key_ready),
        .key_data(key_data), .key_loaded(key_loaded),
        .in_valid(in_valid), .in_ready(in_ready),
        .in_blocks(in_blocks), .in_mask(in_mask),
        .out_valid(v), .out_ready(out_ready),
        .out_blocks(b), .out_mask(m),
        .dbg_keys(), .dbg_state0(), .dbg_sub0(),
        .dbg_kround(), .dbg_dround(), .dbg_ctl_state()
    );

    reg                  stale = 1'b0;
    reg [LANES*128-1:0]  stale_b = {LANES*128{1'b0}};
    reg [LANES-1:0]      stale_m = {LANES{1'b0}};
    always @(posedge clk) begin
        if (rst) begin
            stale <= 1'b0;
        end else if (v & out_ready) begin
            stale   <= 1'b1;
            stale_b <= b;
            stale_m <= m;
        end else if (stale) begin
            stale <= 1'b0;        // the duplicate is visible for one edge
        end
    end

    assign out_valid  = v | (stale & ~rst);
    assign out_blocks = stale ? stale_b : b;
    assign out_mask   = stale ? stale_m : m;
endmodule
