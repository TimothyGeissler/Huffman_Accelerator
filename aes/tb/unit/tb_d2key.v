// D2 (key-schedule portion) · aes_key_bank directed test.
// Checks: all eleven keys equal fixture V3; key_loaded rises exactly at
// K+50 (never earlier); reset during expansion clears validity and the
// schedule fully regenerates from a fresh key accept; a same-value reload
// starts a new epoch and regenerates. The bank is driven with the exact
// edge sequence the batch controller produces (4 substitute edges,
// commit on the 5th, per round).
`timescale 1ns / 1ps
module tb_d2key;
    reg clk = 0, rst = 1;
    reg load = 0, step = 0;
    reg [4:0] k_round = 0;
    reg [2:0] k_phase = 0;
    reg [127:0] key_in = 0;
    wire loaded;
    wire [1407:0] keys_flat;

    aes_key_bank bank (.clk(clk), .rst(rst), .load(load), .key_in(key_in),
                       .step(step), .k_round(k_round), .k_phase(k_phase),
                       .loaded(loaded), .keys_flat(keys_flat));
    always #5 clk = ~clk;

    integer errs = 0;
    integer cedge = 0;      // rising-edge counter
    integer K_edge = -1;
    always @(posedge clk) begin
        cedge = cedge + 1;
        // loaded must never be high before K+50 while stepping
        if (K_edge >= 0 && step && loaded && (cedge - K_edge) < 50) begin
            errs = errs + 1;
            $display("D2K FAIL loaded high before K+50 (edge %0d, K=%0d)",
                     cedge, K_edge);
        end
    end

    reg [127:0] exp_keys [0:10];
    localparam [127:0] FIPS_KEY = 128'h000102030405060708090a0b0c0d0e0f;

    integer i;

    // Accept the key at the next posedge, then run exactly 50 step edges.
    task automatic expand(input [127:0] k);
    begin
        @(negedge clk);
        K_edge = cedge + 1;                    // the upcoming posedge is K
        load <= 1;  key_in <= k;  step <= 0;  k_round <= 0;  k_phase <= 0;
        @(posedge clk);                       // cedge K: key 0 stored
        @(negedge clk);
        load <= 0;  step <= 1;
        for (i = 0; i < 50; i = i + 1) begin
            k_round <= i / 5;
            k_phase <= i % 5;
            @(negedge clk);
        end
        step <= 0;
    end
    endtask

    task automatic check_keys(input [63:0] name);
    begin
        for (i = 0; i < 11; i = i + 1)
            if (keys_flat[128*i +: 128] !== exp_keys[i]) begin
                errs = errs + 1;
                $display("D2K FAIL %s key%0d got=%h exp=%h",
                         name, i, keys_flat[128*i +: 128], exp_keys[i]);
            end
    end
    endtask

    initial $readmemh("d2_keys.txt", exp_keys);

    initial begin
        // Case A: cold schedule from the V1 fips key.
        @(posedge clk); @(posedge clk);
        rst <= 0;
        expand(FIPS_KEY);
        if (loaded !== 1'b1) begin
            errs = errs + 1;
            $display("D2K FAIL loaded must be 1 after 50 expansion edges");
        end
        check_keys("cold");
        K_edge = -1;

        // Case B: reset during expansion (interrupt at round 5), regenerate.
        @(negedge clk); K_edge = cedge + 1;
        load <= 1; key_in <= FIPS_KEY;
        @(posedge clk);
        @(negedge clk); load <= 0; step <= 1;
        for (i = 0; i < 22; i = i + 1) begin
            k_round <= i / 5;
            k_phase <= i % 5;
            @(negedge clk);
        end
        step <= 0;
        rst <= 1;
        @(posedge clk);                       // reset cedge
        @(negedge clk);
        if (loaded !== 1'b0) begin
            errs = errs + 1;
            $display("D2K FAIL loaded not cleared by reset");
        end
        K_edge = -1;
        rst <= 0;
        expand(FIPS_KEY);
        check_keys("post-reset");
        K_edge = -1;

        // Case C: same-value reload starts a new epoch and regenerates.
        expand(FIPS_KEY);
        check_keys("reload");

        $display("D2-KEY checked 11 round keys x 3 scenarios errors=%0d", errs);
        if (errs == 0) $display("D2K PASS"); else $display("D2K FAIL");
        $finish;
    end
endmodule
