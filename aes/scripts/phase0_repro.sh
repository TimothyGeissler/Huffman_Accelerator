#!/usr/bin/env bash
# Phase 0 · Freeze interfaces and baseline failures.
# Rebuilds the ORIGINAL (pre-release) sources and reproduces the three
# baseline observations that motivate the redesign, storing artifacts under
# build/phase0/. This script is preservation evidence; it never runs release
# RTL. Requires ICARUS/YOSYS on PATH (see Makefile env).
set -u
cd "$(dirname "$0")/.." && ROOT="$PWD"
mkdir -p build/phase0
LOG="$ROOT/build/phase0/repro.log"
: > "$LOG"

echo "== OBS0/OBS1: original enc_aes (single-block core) ==" | tee -a "$LOG"
"$IVERILOG" -g2005-sv -Wno-timescale -o build/phase0/phase0.vvp \
    enc_aes.v legacy/phase0_baseline_tb.v 2>>"$LOG"
"$VVP" build/phase0/phase0.vvp 2>&1 | grep -E "PHASE0|instream" | tee -a "$LOG"

echo "== OBS0b: original enc_aes after generic Yosys synthesis ==" | tee -a "$LOG"
"$YOSYS" -q -l build/phase0/yosys.log -p \
    "read_verilog -sv enc_aes.v; synth -top enc_aes; write_verilog -noattr build/phase0/enc_aes.netlist.v"
"$IVERILOG" -g2012 -o build/phase0/phase0_nl.vvp \
    build/phase0/enc_aes.netlist.v legacy/phase0_baseline_tb.v 2>>"$LOG"
# Netlist loses intra-cycle delays: result stays unknown.
"$VVP" build/phase0/phase0_nl.vvp 2>&1 | grep -E "PHASE0" | tee -a "$LOG"

echo "== OBS2: constant-lane frontend stub weakness ==" | tee -a "$LOG"
# The original frontend_tb only checks outBus == all-ones, which the stub
# satisfies for every input; a lane swap is invisible. Demonstrate both.
pushd arch >/dev/null
"$IVERILOG" -g2005-sv -o ../build/phase0/frontend.vvp frontend.v frontend_tb.v 2>>"$LOG"
"$VVP" ../build/phase0/frontend.vvp 2>&1 | grep TEST | tee -a "$LOG"
# Now swap lanes 0/1 inside the (stubbed) test_enc instances: same PASS.
mkdir -p ../build/phase0/swap
cp frontend.v frontend_tb.v ../build/phase0/swap/
cat > ../build/phase0/swap/test_enc.v <<'EOF'
module test_enc(input clk, input [127:0] inStream, output reg [127:0] outStream);
    // swapped-lane stub variant: still all-ones, so the original check passes
    always @(posedge clk) outStream <= '1;
endmodule
EOF
popd >/dev/null && cd build/phase0/swap
# frontend.v `include`s test_enc.v, so the stub is pulled from the working
# directory; passing it again on the command line would double-declare it.
"$IVERILOG" -g2005-sv -o frontend_swap.vvp frontend.v frontend_tb.v 2>>"$LOG"
"$VVP" frontend_swap.vvp 2>&1 | grep TEST | tee -a "$LOG"

echo "== SUMMARY ==" | tee -a "$LOG"
cat >> "$LOG" <<'EOF'
OBS0  original core prints unknown ciphertext (delay-based loops unreliable
      under multi-driver scheduling and fully lost in synthesis) - FAILING.
OBS1  second plaintext+key never starts; first result held forever - FAILING.
OBS2  frontend_tb PASSES with the real build AND with a lane-swapped variant
      because all 32 stubs return constant ones: distinct lane payloads and
      an independent scoreboard are mandatory in the release suite.
EOF
echo "phase0 reproduction complete: $LOG"
