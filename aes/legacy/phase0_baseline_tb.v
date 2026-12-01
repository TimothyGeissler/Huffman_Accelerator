// Phase 0 baseline reproduction: drives the ORIGINAL enc_aes.v exactly as the
// historical encryptor_tb did (same timescale and port declarations, keeping
// its quirky `reg [0:127]` input packing), but with a two-phase stimulus so
// the "second block never starts" defect is observable. The original tb
// prints its result and can exit successfully on an unknown value.
// Not part of the release suite. Expected outcomes are recorded in
// aes/docs/phase0_findings.md.
`timescale 1ns/1ps

module phase0_baseline_tb;
    reg clk;
    reg [0:127] test_input;   // original tb declaration, byte order reversed
    wire [127:0] test_output;
    reg [127:0] key;

    enc_aes uut (.clk(clk), .inStream(test_input), .key(key), .outStream(test_output));

    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    reg [127:0] snap;

    initial begin
        key = 128'h1b7c140922ae01a64bf41b8803ba4f4a;
        test_input = 128'h01071f7f01071f7f00030f3f00030f3f;

        #1000;
        $display("PHASE0_REPRO phase1 result = %h", test_output);
        if (^test_output === 1'bx)
            $display("PHASE0_REPRO OBS0 CONFIRMED: ciphertext contains unknowns");
        snap = test_output;

        // Apply a DIFFERENT plaintext and key; the original core never restarts.
        key        = 128'h000102030405060708090a0b0c0d0e0f;
        test_input = 128'h00112233445566778899aabbccddeeff;
        #3000;
        $display("PHASE0_REPRO phase2 result = %h", test_output);
        if (test_output === snap)
            $display("PHASE0_REPRO OBS1 CONFIRMED: first result held; second transaction never started");
        else
            $display("PHASE0_REPRO OBS1 NOT REPRODUCED");
        $finish;
    end
endmodule
