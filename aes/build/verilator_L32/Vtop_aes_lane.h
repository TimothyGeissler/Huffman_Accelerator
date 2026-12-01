// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_AES_LANE_H_
#define VERILATED_VTOP_AES_LANE_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop_aes_lane final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ clk;
        ::CData/*0:0*/ accept;
        ::CData/*0:0*/ in_active;
        ::CData/*0:0*/ sub_en;
        ::CData/*3:0*/ byte_idx;
        ::CData/*0:0*/ commit;
        ::CData/*0:0*/ last;
        ::CData/*7:0*/ sel_in;
        ::CData/*7:0*/ sel_out;
        ::CData/*7:0*/ sb0;
        ::CData/*7:0*/ sb1;
        ::CData/*7:0*/ sb2;
        ::CData/*7:0*/ sb3;
        ::CData/*7:0*/ sb4;
        ::CData/*7:0*/ sb5;
        ::CData/*7:0*/ sb6;
        ::CData/*7:0*/ sb7;
        ::CData/*7:0*/ sb8;
        ::CData/*7:0*/ sb9;
        ::CData/*7:0*/ sb10;
        ::CData/*7:0*/ sb11;
        ::CData/*7:0*/ sb12;
        ::CData/*7:0*/ sb13;
        ::CData/*7:0*/ sb14;
        ::CData/*7:0*/ sb15;
        ::CData/*7:0*/ u_mc3__DOT__a;
        ::CData/*7:0*/ u_mc3__DOT__b;
        ::CData/*7:0*/ u_mc3__DOT__c;
        ::CData/*7:0*/ u_mc3__DOT__d;
        ::CData/*7:0*/ u_mc2__DOT__a;
        ::CData/*7:0*/ u_mc2__DOT__b;
        ::CData/*7:0*/ u_mc2__DOT__c;
        ::CData/*7:0*/ u_mc2__DOT__d;
        ::CData/*7:0*/ u_mc1__DOT__a;
        ::CData/*7:0*/ u_mc1__DOT__b;
        ::CData/*7:0*/ u_mc1__DOT__c;
        ::CData/*7:0*/ u_mc1__DOT__d;
        ::CData/*7:0*/ u_mc0__DOT__a;
        ::CData/*7:0*/ u_mc0__DOT__b;
        ::CData/*7:0*/ u_mc0__DOT__c;
        ::CData/*7:0*/ u_mc0__DOT__d;
        ::CData/*7:0*/ u_sbox__DOT__in_b;
        ::CData/*7:0*/ u_sbox__DOT__out_b;
        ::CData/*7:0*/ u_sr__DOT__b0;
        ::CData/*7:0*/ u_sr__DOT__b1;
        ::CData/*7:0*/ u_sr__DOT__b2;
        ::CData/*7:0*/ u_sr__DOT__b3;
        ::CData/*7:0*/ u_sr__DOT__b4;
        ::CData/*7:0*/ u_sr__DOT__b5;
        ::CData/*7:0*/ u_sr__DOT__b6;
        ::CData/*7:0*/ u_sr__DOT__b7;
        ::CData/*7:0*/ u_sr__DOT__b8;
        ::CData/*7:0*/ u_sr__DOT__b9;
        ::CData/*7:0*/ u_sr__DOT__b10;
        ::CData/*7:0*/ u_sr__DOT__b11;
        ::CData/*7:0*/ u_sr__DOT__b12;
        ::CData/*7:0*/ u_sr__DOT__b13;
        ::CData/*7:0*/ u_sr__DOT__b14;
        ::CData/*7:0*/ u_sr__DOT__b15;
        ::CData/*7:0*/ u_sr__DOT__o0;
        ::CData/*7:0*/ u_sr__DOT__o1;
        ::CData/*7:0*/ u_sr__DOT__o2;
        ::CData/*7:0*/ u_sr__DOT__o3;
        ::CData/*7:0*/ u_sr__DOT__o4;
    };
    struct {
        ::CData/*7:0*/ u_sr__DOT__o5;
        ::CData/*7:0*/ u_sr__DOT__o6;
        ::CData/*7:0*/ u_sr__DOT__o7;
        ::CData/*7:0*/ u_sr__DOT__o8;
        ::CData/*7:0*/ u_sr__DOT__o9;
        ::CData/*7:0*/ u_sr__DOT__o10;
        ::CData/*7:0*/ u_sr__DOT__o11;
        ::CData/*7:0*/ u_sr__DOT__o12;
        ::CData/*7:0*/ u_sr__DOT__o13;
        ::CData/*7:0*/ u_sr__DOT__o14;
        ::CData/*7:0*/ u_sr__DOT__o15;
        ::VlWide<4>/*127:0*/ plain;
        ::VlWide<4>/*127:0*/ key0;
        ::VlWide<4>/*127:0*/ keyr;
        ::VlWide<4>/*127:0*/ state;
        ::VlWide<4>/*127:0*/ sub_dbg;
        ::VlWide<4>/*127:0*/ st;
        ::VlWide<4>/*127:0*/ sub;
        ::VlWide<4>/*127:0*/ shifted;
        ::IData/*31:0*/ mo0;
        ::IData/*31:0*/ mo1;
        ::IData/*31:0*/ mo2;
        ::IData/*31:0*/ mo3;
        ::VlWide<4>/*127:0*/ mixed;
        ::VlWide<4>/*127:0*/ nstate;
        ::IData/*31:0*/ u_mc3__DOT__col;
        ::IData/*31:0*/ u_mc3__DOT__out;
        ::IData/*31:0*/ u_mc2__DOT__col;
        ::IData/*31:0*/ u_mc2__DOT__out;
        ::IData/*31:0*/ u_mc1__DOT__col;
        ::IData/*31:0*/ u_mc1__DOT__out;
        ::IData/*31:0*/ u_mc0__DOT__col;
        ::IData/*31:0*/ u_mc0__DOT__out;
        ::VlWide<4>/*127:0*/ u_sr__DOT__in_bytes;
        ::VlWide<4>/*127:0*/ u_sr__DOT__out_bytes;
    };

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtop_aes_lane(Vtop__Syms* symsp, const char* namep);
    ~Vtop_aes_lane();
    VL_UNCOPYABLE(Vtop_aes_lane);
    VL_UNMOVABLE(Vtop_aes_lane);

    // INTERNAL METHODS
};


#endif  // guard
