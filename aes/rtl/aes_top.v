// AES-128 accelerator top: batch controller + shared key bank + L replicated
// lanes. Target-independent RTL, single rising-edge clock, synchronous
// active-high reset. Supported LANES: 1, 2, 4, 8, 16, 32 (rejected at
// elaboration otherwise). Interface and schedule: handoff sections 2-4.
//
// Clock edges (REQ6), counting rising edges:
//   K       key accepted; expansion K+1..K+50; key_loaded after K+50
//   K+51    earliest data acceptance under the new key
//   A       batch accepted; state = P ^ key0 per active lane
//   A+1..   16 substitution edges then commit at A+17r (r = 1..10)
//   A+170   tenth commit: ciphertext and out_valid registered
//   A+171   first edge the sink can accept (V)
//   O       retirement edge; earliest next batch O+1
`timescale 1ns / 1ps
/* verilator lint_off PROCASSINIT */
// Declaration initial values are for 4-state simulator hygiene; the
// synchronous reset in the sequencer is authoritative for synthesized logic.
module aes_top #(
    parameter LANES = 1
) (
    input  wire                     clk,
    input  wire                     rst,
    input  wire                     key_valid,
    output wire                     key_ready,
    input  wire [127:0]             key_data,
    output wire                     key_loaded,
    input  wire                     in_valid,
    output wire                     in_ready,
    input  wire [LANES*128-1:0]     in_blocks,
    input  wire [LANES-1:0]         in_mask,
    output wire                     out_valid,
    input  wire                     out_ready,
    output wire [LANES*128-1:0]     out_blocks,
    output wire [LANES-1:0]         out_mask,
    // Optional debug probes (not architectural; scoreboard reads ports).
    output wire [1407:0]            dbg_keys,
    output wire [127:0]             dbg_state0,
    output wire [127:0]             dbg_sub0,
    output wire [3:0]               dbg_kround,
    output wire [3:0]               dbg_dround,
    output wire [1:0]               dbg_ctl_state
);
    // -------- elaboration-time LANES check --------
    localparam LANE_OK = (LANES == 1) || (LANES == 2) || (LANES == 4) ||
                         (LANES == 8) || (LANES == 16) || (LANES == 32);
`ifndef SYNTHESIS
    // Simulators stop at elaboration/time-0 for unsupported widths; the
    // release build entry (Makefile + scripts/check_lanes.py) also rejects
    // them at build time for synthesis flows.
    initial begin
        if (!LANE_OK) begin
            $display("FATAL: aes_top LANES=%0d unsupported (use 1,2,4,8,16,32)", LANES);
            $fatal(1);
        end
    end
`endif

    // -------- controller state --------
    localparam [1:0] S_IDLE = 2'd0, S_EXPAND = 2'd1, S_RUN = 2'd2, S_HOLD = 2'd3;

    reg [1:0]  state    = S_IDLE;
    reg [4:0]  k_round  = 5'd0;       // 0..9 expansion: previous-key index
    reg [2:0]  k_phase  = 3'd0;       // 0..3 substitute, 4 commit
    reg [4:0]  d_round  = 5'd0;       // 0..9 data round in flight
    reg [4:0]  d_phase  = 5'd0;       // 0..15 substitute, 16 commit
    reg [LANES-1:0] m_hold = {LANES{1'b0}};
    reg        out_v    = 1'b0;

    wire key_accept  = key_valid & key_ready & ~rst;
    wire data_accept = in_valid  & in_ready  & ~rst;
    wire out_accept  = out_v     & out_ready & ~rst;

    // REQ3 arbitration
    assign key_ready = ~rst & (state == S_IDLE);
    assign in_ready  = ~rst & (state == S_IDLE) & key_loaded & ~key_valid;

    wire expand_step = (state == S_EXPAND);
    wire run_sub     = (state == S_RUN) && (d_phase <= 5'd15);
    wire run_commit  = (state == S_RUN) && (d_phase == 5'd16);

    // -------- shared key bank --------
    wire [1407:0] keys_flat;
    wire          k_loaded;
    aes_key_bank u_keys (
        .clk       (clk),
        .rst       (rst),
        .load      (key_accept),
        .key_in    (key_data),
        .step      (expand_step),
        .k_round   (k_round),
        .k_phase   (k_phase),
        .loaded    (k_loaded),
        .keys_flat (keys_flat)
    );
    assign key_loaded = k_loaded;
    assign dbg_keys   = keys_flat;

    wire [127:0] key0    = keys_flat[127:0];
    wire [4:0]   key_idx = d_round + 5'd1;             // round being committed
    wire [127:0] key_cur = keys_flat[128*key_idx +: 128];

    // -------- replicated lanes --------
    wire [LANES*128-1:0] lane_state;
    /* verilator lint_off UNUSEDSIGNAL */
    // Only lane 0's substitution storage is routed to the debug probe.
    wire [LANES*128-1:0] lane_sub;
    genvar gi;
    generate
        for (gi = 0; gi < LANES; gi = gi + 1) begin : G_LANE
            aes_lane u_lane (
                .clk       (clk),
                .accept    (data_accept),
                .in_active (in_mask[gi]),
                .plain     (in_blocks[gi*128 +: 128]),
                .sub_en    (run_sub),
                .byte_idx  (d_phase[3:0]),
                .commit    (run_commit),
                .last      (d_round == 5'd9),
                .key0      (key0),
                .keyr      (key_cur),
                .state     (lane_state[gi*128 +: 128]),
                .sub_dbg   (lane_sub[gi*128 +: 128])
            );
        end
    endgenerate

    // Output boundary: inactive lanes read zero whenever out_valid is high.
    generate
        for (gi = 0; gi < LANES; gi = gi + 1) begin : G_OUT
            assign out_blocks[gi*128 +: 128] =
                m_hold[gi] ? lane_state[gi*128 +: 128] : 128'h0;
        end
    endgenerate
    assign out_mask  = m_hold;
    assign out_valid = out_v & ~rst;

    assign dbg_state0  = lane_state[127:0];
    assign dbg_sub0    = lane_sub[127:0];
    assign dbg_kround  = k_round[3:0];
    assign dbg_dround  = d_round[3:0];
    assign dbg_ctl_state = state;

    // -------- sequencer --------
    always @(posedge clk) begin
        if (rst) begin
            state    <= S_IDLE;
            k_round  <= 5'd0;
            k_phase  <= 3'd0;
            d_round  <= 5'd0;
            d_phase  <= 5'd0;
            m_hold   <= {LANES{1'b0}};
            out_v    <= 1'b0;
        end else if (key_accept) begin
            state    <= S_EXPAND;               // REQ6: expansion starts at K+1
            k_round  <= 5'd0;
            k_phase  <= 3'd0;
        end else if (data_accept) begin
            state    <= S_RUN;                  // REQ6: substitution starts A+1
            d_round  <= 5'd0;
            d_phase  <= 5'd0;
            m_hold   <= in_mask;
        end else begin
            case (state)
                S_EXPAND: begin
                    if (k_phase == 3'd4) begin
                        k_phase <= 3'd0;
                        if (k_round == 5'd9)
                            state <= S_IDLE;    // loaded registered same edge
                        else
                            k_round <= k_round + 5'd1;
                    end else begin
                        k_phase <= k_phase + 3'd1;
                    end
                end
                S_RUN: begin
                    if (d_phase == 5'd16) begin
                        d_phase <= 5'd0;
                        if (d_round == 5'd9) begin
                            state <= S_HOLD;    // ciphertext registered A+170
                            out_v <= 1'b1;      // first sampled at A+171
                        end else begin
                            d_round <= d_round + 5'd1;
                        end
                    end else begin
                        d_phase <= d_phase + 5'd1;
                    end
                end
                S_HOLD: begin
                    if (out_accept) begin
                        out_v <= 1'b0;
                        state <= S_IDLE;
                    end
                end
                default: state <= S_IDLE;
            endcase
        end
    end
endmodule
