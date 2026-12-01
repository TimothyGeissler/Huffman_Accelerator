// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"
class Vtop_aes_sbox_byte;


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final {
  public:
    // CELLS
    Vtop_aes_sbox_byte* __PVT__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox;
    Vtop_aes_sbox_byte* __PVT__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox;
    Vtop_aes_sbox_byte* __PVT__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_ksbox;

    // TOP LEVEL PORTS
    union {
        struct {
            VL_IN8(clk,0,0);
            VL_IN8(rst,0,0);
            VL_IN8(key_valid,0,0);
            VL_OUT8(key_ready,0,0);
            VL_INW(key_data,127,0,4);
            VL_OUT8(key_loaded,0,0);
            VL_IN8(in_valid,0,0);
            VL_OUT8(in_ready,0,0);
            VL_INW(in_blocks,255,0,8);
            VL_IN8(in_mask,1,0);
            VL_OUT8(out_valid,0,0);
            VL_IN8(out_ready,0,0);
            VL_OUTW(out_blocks,255,0,8);
            VL_OUT8(out_mask,1,0);
        } __VprimaryPorts;
    };

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ aes_top_corrupt__DOT__clk;
        ::CData/*0:0*/ aes_top_corrupt__DOT__rst;
        ::CData/*0:0*/ aes_top_corrupt__DOT__key_valid;
        ::CData/*0:0*/ aes_top_corrupt__DOT__key_ready;
        ::CData/*0:0*/ aes_top_corrupt__DOT__key_loaded;
        ::CData/*0:0*/ aes_top_corrupt__DOT__in_valid;
        ::CData/*0:0*/ aes_top_corrupt__DOT__in_ready;
        ::CData/*1:0*/ aes_top_corrupt__DOT__in_mask;
        ::CData/*0:0*/ aes_top_corrupt__DOT__out_valid;
        ::CData/*0:0*/ aes_top_corrupt__DOT__out_ready;
        ::CData/*1:0*/ aes_top_corrupt__DOT__out_mask;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__clk;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__rst;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__key_valid;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__key_ready;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__key_loaded;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__in_valid;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__in_ready;
        ::CData/*1:0*/ aes_top_corrupt__DOT__dut__DOT__in_mask;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__out_valid;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__out_ready;
        ::CData/*1:0*/ aes_top_corrupt__DOT__dut__DOT__out_mask;
        ::CData/*3:0*/ aes_top_corrupt__DOT__dut__DOT__dbg_kround;
        ::CData/*3:0*/ aes_top_corrupt__DOT__dut__DOT__dbg_dround;
        ::CData/*1:0*/ aes_top_corrupt__DOT__dut__DOT__dbg_ctl_state;
        ::CData/*1:0*/ aes_top_corrupt__DOT__dut__DOT__state;
        ::CData/*4:0*/ aes_top_corrupt__DOT__dut__DOT__k_round;
        ::CData/*2:0*/ aes_top_corrupt__DOT__dut__DOT__k_phase;
        ::CData/*4:0*/ aes_top_corrupt__DOT__dut__DOT__d_round;
        ::CData/*4:0*/ aes_top_corrupt__DOT__dut__DOT__d_phase;
        ::CData/*1:0*/ aes_top_corrupt__DOT__dut__DOT__m_hold;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__out_v;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__key_accept;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__data_accept;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__out_accept;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__expand_step;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__run_sub;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__run_commit;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__k_loaded;
        ::CData/*4:0*/ aes_top_corrupt__DOT__dut__DOT__key_idx;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__accept;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__in_active;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en;
        ::CData/*3:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__commit;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_in;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14;
    };
    struct {
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__accept;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__in_active;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en;
        ::CData/*3:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__commit;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_in;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5;
    };
    struct {
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__clk;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rst;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__load;
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__step;
        ::CData/*4:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round;
        ::CData/*2:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_phase;
    };
    struct {
        ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__loaded;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__sub_b;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rc;
        ::CData/*5:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt_slot;
        ::CData/*3:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__idx;
        ::CData/*7:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__rc;
        ::CData/*0:0*/ __Vdfg_Regularize_455;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__clk__0;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__key_data;
        ::VlWide<8>/*255:0*/ aes_top_corrupt__DOT__in_blocks;
        ::VlWide<8>/*255:0*/ aes_top_corrupt__DOT__out_blocks;
        ::VlWide<8>/*255:0*/ aes_top_corrupt__DOT__clean;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__key_data;
        ::VlWide<8>/*255:0*/ aes_top_corrupt__DOT__dut__DOT__in_blocks;
        ::VlWide<8>/*255:0*/ aes_top_corrupt__DOT__dut__DOT__out_blocks;
        ::VlWide<44>/*1407:0*/ aes_top_corrupt__DOT__dut__DOT__dbg_keys;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__dbg_state0;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__dbg_sub0;
        ::VlWide<44>/*1407:0*/ aes_top_corrupt__DOT__dut__DOT__keys_flat;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__key0;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__key_cur;
        ::VlWide<8>/*255:0*/ aes_top_corrupt__DOT__dut__DOT__lane_state;
        ::VlWide<8>/*255:0*/ aes_top_corrupt__DOT__dut__DOT__lane_sub;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate;
    };
    struct {
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__key_in;
        ::VlWide<44>/*1407:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys_flat;
        ::VlWide<44>/*1407:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ks;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__a;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__b;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__c;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__d;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rot;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__g;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ap;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__bp;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__cp;
        ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__dp;
        ::VlWide<4>/*127:0*/ aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt;
        ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    };

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static const ::IData/*31:0*/ aes_top_corrupt__DOT__LANES;
    static const ::IData/*31:0*/ aes_top_corrupt__DOT__dut__DOT__LANES;
    static const ::CData/*0:0*/ aes_top_corrupt__DOT__dut__DOT__LANE_OK;
    static const ::CData/*1:0*/ aes_top_corrupt__DOT__dut__DOT__S_IDLE;
    static const ::CData/*1:0*/ aes_top_corrupt__DOT__dut__DOT__S_EXPAND;
    static const ::CData/*1:0*/ aes_top_corrupt__DOT__dut__DOT__S_RUN;
    static const ::CData/*1:0*/ aes_top_corrupt__DOT__dut__DOT__S_HOLD;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* namep);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);
    VL_UNMOVABLE(Vtop___024root);

    // INTERNAL METHODS
};


#endif  // guard
