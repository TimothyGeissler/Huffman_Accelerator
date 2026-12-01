// Combinational SubBytes over one 128-bit lane.
// Byte j of the lane occupies bits [127-8j : 120-8j] (REQ5): position (120-8j) +: 8.
`timescale 1ns / 1ps
module aes_sbox16 (
    input  wire [127:0] in_bytes,
    output wire [127:0] out_bytes
);
    genvar g;
    generate
        for (g = 0; g < 16; g = g + 1) begin : SB
            aes_sbox_byte u_sbox (
                .in_b  (in_bytes  [120 - 8*g +: 8]),
                .out_b (out_bytes [120 - 8*g +: 8])
            );
        end
    endgenerate
endmodule
