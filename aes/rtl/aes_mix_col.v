// Combinational MixColumns over one AES column, top-to-bottom byte order.
// col[31:24]=a (row 0) ... col[7:0]=d (row 3). Matrix (V2):
//   02 03 01 01
//   01 02 03 01
//   01 01 02 03
//   03 01 01 02
`timescale 1ns / 1ps
module aes_mix_col (
    input  wire [31:0] col,
    output wire [31:0] out
);
    function [7:0] xtime;
        input [7:0] b;
        begin
            xtime = {b[6:0], 1'b0} ^ ({8{b[7]}} & 8'h1b);
        end
    endfunction

    wire [7:0] a = col[31:24];
    wire [7:0] b = col[23:16];
    wire [7:0] c = col[15:8];
    wire [7:0] d = col[7:0];

    assign out[31:24] = xtime(a) ^ xtime(b) ^ b  ^ c  ^ d;   // 02a ^ 03b ^ c ^ d
    assign out[23:16] = a   ^ xtime(b) ^ xtime(c) ^ c ^ d;   // a ^ 02b ^ 03c ^ d
    assign out[15:8]  = a   ^ b   ^ xtime(c) ^ xtime(d) ^ d;// a ^ b ^ 02c ^ 03d
    assign out[7:0]   = xtime(a) ^ a ^ b ^ c ^ xtime(d);     // 03a ^ b ^ c ^ 02d
endmodule
