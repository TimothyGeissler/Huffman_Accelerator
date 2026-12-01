// Mutation harness: lanes 0 and 1 of the ciphertext bus are physically
// swapped (mask untouched). The lane-identity checks must fail on this build.
`timescale 1ns / 1ps
module aes_top_swap #(parameter LANES = 2) (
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
    wire [LANES*128-1:0] clean;
    aes_top #(.LANES(LANES)) dut (
        .clk(clk), .rst(rst),
        .key_valid(key_valid), .key_ready(key_ready),
        .key_data(key_data), .key_loaded(key_loaded),
        .in_valid(in_valid), .in_ready(in_ready),
        .in_blocks(in_blocks), .in_mask(in_mask),
        .out_valid(out_valid), .out_ready(out_ready),
        .out_blocks(clean), .out_mask(out_mask),
        .dbg_keys(), .dbg_state0(), .dbg_sub0(),
        .dbg_kround(), .dbg_dround(), .dbg_ctl_state()
    );
    // lane-0 <-> lane-1 rewiring (g is a constant per generated branch)
    genvar g;
    generate
        for (g = 0; g < LANES; g = g + 1) begin : G_SWAP
            assign out_blocks[g*128 +: 128] =
                (g == 0) ? clean[128 +: 128] :
                (g == 1) ? clean[0 +: 128] :
                           clean[g*128 +: 128];
        end
    endgenerate
endmodule
