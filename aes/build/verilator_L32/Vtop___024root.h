// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"
class Vtop_aes_lane;


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final {
  public:
    // CELLS
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__8__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__9__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__10__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__11__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__12__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__13__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__14__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__15__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__16__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__17__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__18__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__19__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__20__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__21__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__22__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__23__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__24__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__25__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__26__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__27__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__28__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__29__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__30__KET____DOT__u_lane;
    Vtop_aes_lane* __PVT__aes_top__DOT__G_LANE__BRA__31__KET____DOT__u_lane;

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
            VL_INW(in_blocks,4095,0,128);
            VL_IN(in_mask,31,0);
            VL_OUT8(out_valid,0,0);
            VL_IN8(out_ready,0,0);
            VL_OUTW(out_blocks,4095,0,128);
            VL_OUT(out_mask,31,0);
            VL_OUTW(dbg_keys,1407,0,44);
            VL_OUTW(dbg_state0,127,0,4);
            VL_OUTW(dbg_sub0,127,0,4);
            VL_OUT8(dbg_kround,3,0);
            VL_OUT8(dbg_dround,3,0);
            VL_OUT8(dbg_ctl_state,1,0);
        } __VprimaryPorts;
    };

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ aes_top__DOT__clk;
        ::CData/*0:0*/ aes_top__DOT__rst;
        ::CData/*0:0*/ aes_top__DOT__key_valid;
        ::CData/*0:0*/ aes_top__DOT__key_ready;
        ::CData/*0:0*/ aes_top__DOT__key_loaded;
        ::CData/*0:0*/ aes_top__DOT__in_valid;
        ::CData/*0:0*/ aes_top__DOT__in_ready;
        ::CData/*0:0*/ aes_top__DOT__out_valid;
        ::CData/*0:0*/ aes_top__DOT__out_ready;
        ::CData/*3:0*/ aes_top__DOT__dbg_kround;
        ::CData/*3:0*/ aes_top__DOT__dbg_dround;
        ::CData/*1:0*/ aes_top__DOT__dbg_ctl_state;
        ::CData/*1:0*/ aes_top__DOT__state;
        ::CData/*4:0*/ aes_top__DOT__k_round;
        ::CData/*2:0*/ aes_top__DOT__k_phase;
        ::CData/*4:0*/ aes_top__DOT__d_round;
        ::CData/*4:0*/ aes_top__DOT__d_phase;
        ::CData/*0:0*/ aes_top__DOT__out_v;
        ::CData/*0:0*/ aes_top__DOT__key_accept;
        ::CData/*0:0*/ aes_top__DOT__data_accept;
        ::CData/*0:0*/ aes_top__DOT__out_accept;
        ::CData/*0:0*/ aes_top__DOT__expand_step;
        ::CData/*0:0*/ aes_top__DOT__run_sub;
        ::CData/*0:0*/ aes_top__DOT__run_commit;
        ::CData/*0:0*/ aes_top__DOT__k_loaded;
        ::CData/*4:0*/ aes_top__DOT__key_idx;
        ::CData/*0:0*/ aes_top__DOT__u_keys__DOT__clk;
        ::CData/*0:0*/ aes_top__DOT__u_keys__DOT__rst;
        ::CData/*0:0*/ aes_top__DOT__u_keys__DOT__load;
        ::CData/*0:0*/ aes_top__DOT__u_keys__DOT__step;
        ::CData/*4:0*/ aes_top__DOT__u_keys__DOT__k_round;
        ::CData/*2:0*/ aes_top__DOT__u_keys__DOT__k_phase;
        ::CData/*0:0*/ aes_top__DOT__u_keys__DOT__loaded;
        ::CData/*7:0*/ aes_top__DOT__u_keys__DOT__sub_b;
        ::CData/*7:0*/ aes_top__DOT__u_keys__DOT__rc;
        ::CData/*5:0*/ aes_top__DOT__u_keys__DOT__nxt_slot;
        ::CData/*7:0*/ aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b;
        ::CData/*7:0*/ aes_top__DOT__u_keys__DOT__u_ksbox__DOT__out_b;
        ::CData/*3:0*/ aes_top__DOT__u_keys__DOT__u_rcon__DOT__idx;
        ::CData/*7:0*/ aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc;
        ::CData/*0:0*/ __Vdfg_Regularize_852;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__u_keys__DOT__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__8__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__9__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__10__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__11__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__12__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__13__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__14__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__15__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__16__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__17__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__18__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__19__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__20__KET____DOT__u_lane__clk__0;
    };
    struct {
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__21__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__22__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__23__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__24__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__25__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__26__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__27__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__28__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__29__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__30__KET____DOT__u_lane__clk__0;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__31__KET____DOT__u_lane__clk__0;
        ::VlWide<4>/*127:0*/ aes_top__DOT__key_data;
        ::VlWide<128>/*4095:0*/ aes_top__DOT__in_blocks;
        ::IData/*31:0*/ aes_top__DOT__in_mask;
        ::VlWide<128>/*4095:0*/ aes_top__DOT__out_blocks;
        ::IData/*31:0*/ aes_top__DOT__out_mask;
        ::VlWide<44>/*1407:0*/ aes_top__DOT__dbg_keys;
        ::VlWide<4>/*127:0*/ aes_top__DOT__dbg_state0;
        ::VlWide<4>/*127:0*/ aes_top__DOT__dbg_sub0;
        ::IData/*31:0*/ aes_top__DOT__m_hold;
        ::VlWide<44>/*1407:0*/ aes_top__DOT__keys_flat;
        ::VlWide<4>/*127:0*/ aes_top__DOT__key0;
        ::VlWide<4>/*127:0*/ aes_top__DOT__key_cur;
        ::VlWide<128>/*4095:0*/ aes_top__DOT__lane_state;
        ::VlWide<128>/*4095:0*/ aes_top__DOT__lane_sub;
        ::VlWide<4>/*127:0*/ aes_top__DOT__u_keys__DOT__key_in;
        ::VlWide<44>/*1407:0*/ aes_top__DOT__u_keys__DOT__keys_flat;
        ::VlWide<44>/*1407:0*/ aes_top__DOT__u_keys__DOT__keys;
        ::IData/*31:0*/ aes_top__DOT__u_keys__DOT__ks;
        ::VlWide<4>/*127:0*/ aes_top__DOT__u_keys__DOT__prev;
        ::IData/*31:0*/ aes_top__DOT__u_keys__DOT__a;
        ::IData/*31:0*/ aes_top__DOT__u_keys__DOT__b;
        ::IData/*31:0*/ aes_top__DOT__u_keys__DOT__c;
        ::IData/*31:0*/ aes_top__DOT__u_keys__DOT__d;
        ::IData/*31:0*/ aes_top__DOT__u_keys__DOT__rot;
        ::IData/*31:0*/ aes_top__DOT__u_keys__DOT__g;
        ::IData/*31:0*/ aes_top__DOT__u_keys__DOT__ap;
        ::IData/*31:0*/ aes_top__DOT__u_keys__DOT__bp;
        ::IData/*31:0*/ aes_top__DOT__u_keys__DOT__cp;
        ::IData/*31:0*/ aes_top__DOT__u_keys__DOT__dp;
        ::VlWide<4>/*127:0*/ aes_top__DOT__u_keys__DOT__nxt;
        ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    };

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static const ::IData/*31:0*/ aes_top__DOT__LANES;
    static const ::CData/*0:0*/ aes_top__DOT__LANE_OK;
    static const ::CData/*1:0*/ aes_top__DOT__S_IDLE;
    static const ::CData/*1:0*/ aes_top__DOT__S_EXPAND;
    static const ::CData/*1:0*/ aes_top__DOT__S_RUN;
    static const ::CData/*1:0*/ aes_top__DOT__S_HOLD;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* namep);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);
    VL_UNMOVABLE(Vtop___024root);

    // INTERNAL METHODS
};


#endif  // guard
