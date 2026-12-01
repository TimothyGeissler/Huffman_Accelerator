`timescale 1ns/1ns
module lane_check_tb;
  reg clk = 1'b0, rst = 1'b0;
  always #5 clk = ~clk;
  initial begin #1000 $finish; end
  aes_top #(.LANES(32)) dut (
    .clk(clk), .rst(rst),
    .key_valid(1'b0), .key_ready(), .key_data(128'd0), .key_loaded(),
    .in_valid(1'b0), .in_ready(), .in_blocks(4096'd0), .in_mask(32'd0),
    .out_valid(), .out_ready(1'b1), .out_blocks(), .out_mask(),
    .dbg_keys(), .dbg_state0(), .dbg_dround(), .dbg_ctl_state()
  );
endmodule
