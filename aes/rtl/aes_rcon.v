// Round constants for key expansion, index i = round-1 (0..9) -> Rcon[round].
// Fixture: 01 02 04 08 10 20 40 80 1b 36 (handoff section 3 / V2).
// Pure continuous assignment so the output is defined at time 0.
`timescale 1ns / 1ps
module aes_rcon (
    input  wire [3:0] idx,   // 0-based expansion round index
    output wire [7:0] rc
);
    assign rc = (idx == 4'd0) ? 8'h01 :
                (idx == 4'd1) ? 8'h02 :
                (idx == 4'd2) ? 8'h04 :
                (idx == 4'd3) ? 8'h08 :
                (idx == 4'd4) ? 8'h10 :
                (idx == 4'd5) ? 8'h20 :
                (idx == 4'd6) ? 8'h40 :
                (idx == 4'd7) ? 8'h80 :
                (idx == 4'd8) ? 8'h1b :
                (idx == 4'd9) ? 8'h36 :
                                8'h00;
endmodule
