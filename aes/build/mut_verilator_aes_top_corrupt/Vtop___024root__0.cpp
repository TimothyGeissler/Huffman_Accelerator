// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop___024root___eval_sample(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_sample\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtop___024root___ico_comb__TOP__0(Vtop___024root* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_ksbox__0(Vtop_aes_sbox_byte* vlSelf);

bool Vtop___024root___eval_ico(Vtop___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VicoExecute;
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vtop___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__ico
            if ((((1ULL & vlSelfRef.__VicoTriggered[0U])) != 0ULL)) {
                Vtop___024root___ico_comb__TOP__0(vlSelf);
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_ksbox__0((&vlSymsp->vlInst.TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_ksbox));
                {
                    // Body
                    // Inlined CFunc: _ico_comb__TOP__1
                    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out 
                        = vlSymsp->vlInst.TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox.out_b;
                    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out 
                        = vlSymsp->vlInst.TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox.out_b;
                    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__sub_b 
                        = vlSymsp->vlInst.TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_ksbox.out_b;
                }
            }
        }
    }
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
void Vtop___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);

bool Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Body
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            (((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__clk) 
                                                                & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__clk__0))) 
                                                               << 3U) 
                                                              | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk) 
                                                                  & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk__0))) 
                                                                 << 2U)) 
                                                             | ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk) 
                                                                  & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk__0))) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__clk__0 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk__0 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk__0 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__clk__0 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__clk;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtop___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

bool Vtop___024root___eval_inact(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_inact\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtop___024root___eval_body__nba(Vtop___024root* vlSelf);
void Vtop___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtop___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtop___024root___eval_body__nba(vlSelf);
        Vtop___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtop___024root___eval_obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___eval_react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtop___024root___eval_postponed(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_postponed\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

extern const ::VlUnpacked<::CData/*7:0*/, 16> Vtop__ConstPool__CONSARRAY_1;

void Vtop___024root___ico_comb__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_comb__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_457;
    ::CData/*7:0*/ __Vdfg_Regularize_458;
    ::CData/*7:0*/ __Vdfg_Regularize_459;
    ::CData/*7:0*/ __Vdfg_Regularize_460;
    ::CData/*7:0*/ __Vdfg_Regularize_461;
    ::CData/*7:0*/ __Vdfg_Regularize_462;
    ::CData/*7:0*/ __Vdfg_Regularize_463;
    ::CData/*7:0*/ __Vdfg_Regularize_464;
    ::CData/*7:0*/ __Vdfg_Regularize_466;
    ::CData/*7:0*/ __Vdfg_Regularize_467;
    ::CData/*7:0*/ __Vdfg_Regularize_468;
    ::CData/*7:0*/ __Vdfg_Regularize_469;
    ::CData/*7:0*/ __Vdfg_Regularize_470;
    ::CData/*7:0*/ __Vdfg_Regularize_471;
    ::CData/*7:0*/ __Vdfg_Regularize_472;
    ::CData/*7:0*/ __Vdfg_Regularize_473;
    ::CData/*7:0*/ __Vdfg_Regularize_474;
    ::CData/*7:0*/ __Vdfg_Regularize_475;
    ::CData/*7:0*/ __Vdfg_Regularize_476;
    ::CData/*7:0*/ __Vdfg_Regularize_477;
    ::CData/*7:0*/ __Vdfg_Regularize_478;
    ::CData/*7:0*/ __Vdfg_Regularize_479;
    ::CData/*7:0*/ __Vdfg_Regularize_480;
    ::CData/*7:0*/ __Vdfg_Regularize_481;
    ::CData/*7:0*/ __Vdfg_Regularize_482;
    ::CData/*7:0*/ __Vdfg_Regularize_483;
    ::CData/*7:0*/ __Vdfg_Regularize_484;
    ::CData/*7:0*/ __Vdfg_Regularize_485;
    ::CData/*7:0*/ __Vdfg_Regularize_486;
    ::CData/*7:0*/ __Vdfg_Regularize_487;
    ::CData/*7:0*/ __Vdfg_Regularize_488;
    ::CData/*7:0*/ __Vdfg_Regularize_489;
    ::CData/*7:0*/ __Vdfg_Regularize_490;
    ::CData/*7:0*/ __Vdfg_Regularize_491;
    ::CData/*7:0*/ __Vdfg_Regularize_492;
    ::CData/*7:0*/ __Vdfg_Regularize_493;
    ::CData/*7:0*/ __Vdfg_Regularize_494;
    ::CData/*7:0*/ __Vdfg_Regularize_495;
    ::CData/*7:0*/ __Vdfg_Regularize_496;
    ::CData/*7:0*/ __Vdfg_Regularize_497;
    ::VlWide<4>/*127:0*/ __Vtemp_1;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::VlWide<4>/*127:0*/ __Vtemp_10;
    ::VlWide<4>/*127:0*/ __Vtemp_11;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    ::CData/*31:0*/ __VExpandSel_Lsb_2;
    ::IData/*31:0*/ __VExpandSel_WordIdx_3;
    ::IData/*31:0*/ __VExpandSel_WordIdx_4;
    ::IData/*31:0*/ __Vilp1;
    ::IData/*31:0*/ __Vilp2;
    ::IData/*31:0*/ __Vilp3;
    // Body
    __Vdfg_Regularize_457 = 0;
    __Vdfg_Regularize_458 = 0;
    __Vdfg_Regularize_459 = 0;
    __Vdfg_Regularize_460 = 0;
    __Vdfg_Regularize_461 = 0;
    __Vdfg_Regularize_462 = 0;
    __Vdfg_Regularize_463 = 0;
    __Vdfg_Regularize_464 = 0;
    __Vdfg_Regularize_466 = 0;
    __Vdfg_Regularize_467 = 0;
    __Vdfg_Regularize_468 = 0;
    __Vdfg_Regularize_469 = 0;
    __Vdfg_Regularize_470 = 0;
    __Vdfg_Regularize_471 = 0;
    __Vdfg_Regularize_472 = 0;
    __Vdfg_Regularize_473 = 0;
    __Vdfg_Regularize_474 = 0;
    __Vdfg_Regularize_475 = 0;
    __Vdfg_Regularize_476 = 0;
    __Vdfg_Regularize_477 = 0;
    __Vdfg_Regularize_478 = 0;
    __Vdfg_Regularize_479 = 0;
    __Vdfg_Regularize_480 = 0;
    __Vdfg_Regularize_481 = 0;
    __Vdfg_Regularize_482 = 0;
    __Vdfg_Regularize_483 = 0;
    __Vdfg_Regularize_484 = 0;
    __Vdfg_Regularize_485 = 0;
    __Vdfg_Regularize_486 = 0;
    __Vdfg_Regularize_487 = 0;
    __Vdfg_Regularize_488 = 0;
    __Vdfg_Regularize_489 = 0;
    __Vdfg_Regularize_490 = 0;
    __Vdfg_Regularize_491 = 0;
    __Vdfg_Regularize_492 = 0;
    __Vdfg_Regularize_493 = 0;
    __Vdfg_Regularize_494 = 0;
    __Vdfg_Regularize_495 = 0;
    __Vdfg_Regularize_496 = 0;
    __Vdfg_Regularize_497 = 0;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_kround 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_round));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_dround 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_ctl_state 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__expand_step 
        = (1U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_mask 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__m_hold;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last 
        = (9U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last 
        = (9U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round));
    vlSelfRef.aes_top_corrupt__DOT__key_data[0U] = vlSelfRef.__VprimaryPorts.key_data[0U];
    vlSelfRef.aes_top_corrupt__DOT__key_data[1U] = vlSelfRef.__VprimaryPorts.key_data[1U];
    vlSelfRef.aes_top_corrupt__DOT__key_data[2U] = vlSelfRef.__VprimaryPorts.key_data[2U];
    vlSelfRef.aes_top_corrupt__DOT__key_data[3U] = vlSelfRef.__VprimaryPorts.key_data[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__run_sub 
        = ((2U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state)) 
           & (0x0fU >= (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__run_commit 
        = ((2U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state)) 
           & (0x10U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top_corrupt__DOT__out_ready = vlSelfRef.__VprimaryPorts.out_ready;
    vlSelfRef.aes_top_corrupt__DOT__in_mask = vlSelfRef.__VprimaryPorts.in_mask;
    vlSelfRef.aes_top_corrupt__DOT__in_blocks[0U] = vlSelfRef.__VprimaryPorts.in_blocks[0U];
    vlSelfRef.aes_top_corrupt__DOT__in_blocks[1U] = vlSelfRef.__VprimaryPorts.in_blocks[1U];
    vlSelfRef.aes_top_corrupt__DOT__in_blocks[2U] = vlSelfRef.__VprimaryPorts.in_blocks[2U];
    vlSelfRef.aes_top_corrupt__DOT__in_blocks[3U] = vlSelfRef.__VprimaryPorts.in_blocks[3U];
    vlSelfRef.aes_top_corrupt__DOT__in_blocks[4U] = vlSelfRef.__VprimaryPorts.in_blocks[4U];
    vlSelfRef.aes_top_corrupt__DOT__in_blocks[5U] = vlSelfRef.__VprimaryPorts.in_blocks[5U];
    vlSelfRef.aes_top_corrupt__DOT__in_blocks[6U] = vlSelfRef.__VprimaryPorts.in_blocks[6U];
    vlSelfRef.aes_top_corrupt__DOT__in_blocks[7U] = vlSelfRef.__VprimaryPorts.in_blocks[7U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_phase 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_phase;
    vlSelfRef.aes_top_corrupt__DOT__clk = vlSelfRef.__VprimaryPorts.clk;
    vlSelfRef.aes_top_corrupt__DOT__in_valid = vlSelfRef.__VprimaryPorts.in_valid;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_idx 
        = (0x0000001fU & ((::IData)(1U) + (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_loaded 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__loaded;
    vlSelfRef.aes_top_corrupt__DOT__key_valid = vlSelfRef.__VprimaryPorts.key_valid;
    __Vilp1 = 0U;
    do {
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys_flat[__Vilp1] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys
            [__Vilp1];
        __Vilp1 = ((::IData)(1U) + __Vilp1);
    } while ((0x0000002cU > __Vilp1));
    vlSelfRef.aes_top_corrupt__DOT__rst = vlSelfRef.__VprimaryPorts.rst;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_round;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__step 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__expand_step;
    vlSelfRef.aes_top_corrupt__DOT__out_mask = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_mask;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_data[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__key_data[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_data[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__key_data[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_data[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__key_data[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_data[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__key_data[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__run_sub;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__run_sub;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__commit 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__run_commit;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__commit 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__run_commit;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[4U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[5U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[6U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[7U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_ready 
        = vlSelfRef.aes_top_corrupt__DOT__out_ready;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_mask 
        = vlSelfRef.aes_top_corrupt__DOT__in_mask;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__in_blocks[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__in_blocks[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__in_blocks[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__in_blocks[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[4U] 
        = vlSelfRef.aes_top_corrupt__DOT__in_blocks[4U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[5U] 
        = vlSelfRef.aes_top_corrupt__DOT__in_blocks[5U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[6U] 
        = vlSelfRef.aes_top_corrupt__DOT__in_blocks[6U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[7U] 
        = vlSelfRef.aes_top_corrupt__DOT__in_blocks[7U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__clk = vlSelfRef.aes_top_corrupt__DOT__clk;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_valid 
        = vlSelfRef.aes_top_corrupt__DOT__in_valid;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                            << 3U)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_in 
        = (0x000000ffU & (((0U == (0x0000001fU & ((::IData)(0x78U) 
                                                  - 
                                                  ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                                   << 3U))))
                            ? 0U : (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st
                                    [(((::IData)(7U) 
                                       + __VExpandSel_Lsb_1) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U)))))) 
                          | (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st
                             [(__VExpandSel_Lsb_1 >> 5U)] 
                             >> (0x0000001fU & ((::IData)(0x78U) 
                                                - ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                                   << 3U))))));
    __VExpandSel_Lsb_2 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                            << 3U)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_in 
        = (0x000000ffU & (((0U == (0x0000001fU & ((::IData)(0x78U) 
                                                  - 
                                                  ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                                   << 3U))))
                            ? 0U : (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st
                                    [(((::IData)(7U) 
                                       + __VExpandSel_Lsb_2) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U)))))) 
                          | (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st
                             [(__VExpandSel_Lsb_2 >> 5U)] 
                             >> (0x0000001fU & ((::IData)(0x78U) 
                                                - ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                                   << 3U))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[4U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[5U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[6U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[7U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_loaded 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_loaded;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_valid 
        = vlSelfRef.aes_top_corrupt__DOT__key_valid;
    __Vilp2 = 0U;
    do {
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat[__Vilp2] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys_flat
            [__Vilp2];
        __Vilp2 = ((::IData)(1U) + __Vilp2);
    } while ((0x0000002cU > __Vilp2));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst = vlSelfRef.aes_top_corrupt__DOT__rst;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt_slot 
        = (0x0000003fU & ((::IData)(1U) + (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__idx 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round));
    if ((0x057fU >= (0x00000780U & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round) 
                                    << 7U)))) {
        __VExpandSel_WordIdx_3 = (0x0000003cU & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round) 
                                                 << 2U));
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[0U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys
            [__VExpandSel_WordIdx_3];
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[1U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys
            [((::IData)(1U) + __VExpandSel_WordIdx_3)];
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[2U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys
            [((::IData)(2U) + __VExpandSel_WordIdx_3)];
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[3U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys
            [((::IData)(3U) + __VExpandSel_WordIdx_3)];
    } else {
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[0U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[1U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[2U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[3U] = 0U;
    }
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U]);
    vlSelfRef.__VprimaryPorts.out_mask = vlSelfRef.aes_top_corrupt__DOT__out_mask;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__key_in[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_data[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__key_in[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_data[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__key_in[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_data[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__key_in[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_data[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_sub0[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_sub0[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_sub0[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_sub0[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__in_active 
        = (1U & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_mask));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__in_active 
        = (1U & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_mask) 
                 >> 1U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[4U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[5U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[6U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_blocks[7U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__clk 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__clk;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__clk;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__clk;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_state0[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_state0[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_state0[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_state0[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[3U];
    if ((2U & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__m_hold))) {
        __Vtemp_1[0U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[4U];
        __Vtemp_1[1U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[5U];
        __Vtemp_1[2U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[6U];
        __Vtemp_1[3U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[7U];
    } else {
        __Vtemp_1[0U] = 0U;
        __Vtemp_1[1U] = 0U;
        __Vtemp_1[2U] = 0U;
        __Vtemp_1[3U] = 0U;
    }
    if ((1U & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__m_hold))) {
        __Vtemp_2[0U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[0U];
        __Vtemp_2[1U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[1U];
        __Vtemp_2[2U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[2U];
        __Vtemp_2[3U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[3U];
    } else {
        __Vtemp_2[0U] = 0U;
        __Vtemp_2[1U] = 0U;
        __Vtemp_2[2U] = 0U;
        __Vtemp_2[3U] = 0U;
    }
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[0U] 
        = __Vtemp_2[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[1U] 
        = __Vtemp_2[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[2U] 
        = __Vtemp_2[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[3U] 
        = __Vtemp_2[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[4U] 
        = __Vtemp_1[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[5U] 
        = __Vtemp_1[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[6U] 
        = __Vtemp_1[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[7U] 
        = __Vtemp_1[3U];
    vlSelfRef.aes_top_corrupt__DOT__key_loaded = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_loaded;
    __Vilp3 = 0U;
    do {
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_keys[__Vilp3] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat
            [__Vilp3];
        __Vilp3 = ((::IData)(1U) + __Vilp3);
    } while ((0x0000002cU > __Vilp3));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat[3U];
    if ((0x057fU >= (0x00000780U & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_idx) 
                                    << 7U)))) {
        __VExpandSel_WordIdx_4 = (0x0000003cU & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_idx) 
                                                 << 2U));
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[0U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat
            [__VExpandSel_WordIdx_4];
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[1U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat
            [((::IData)(1U) + __VExpandSel_WordIdx_4)];
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[2U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat
            [((::IData)(2U) + __VExpandSel_WordIdx_4)];
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[3U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat
            [((::IData)(3U) + __VExpandSel_WordIdx_4)];
    } else {
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[0U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[1U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[2U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[3U] = 0U;
    }
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rst 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_accept 
        = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_v) 
           & ((~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst)) 
              & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_ready)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_valid 
        = ((~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst)) 
           & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_v));
    vlSelfRef.__Vdfg_Regularize_455 = ((~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst)) 
                                       & (0U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__rc 
        = Vtop__ConstPool__CONSARRAY_1[vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__idx];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__c 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__d 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__b 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__a 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
    vlSelfRef.aes_top_corrupt__DOT__clean[0U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[0U];
    vlSelfRef.aes_top_corrupt__DOT__clean[1U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[1U];
    vlSelfRef.aes_top_corrupt__DOT__clean[2U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[2U];
    vlSelfRef.aes_top_corrupt__DOT__clean[3U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[3U];
    vlSelfRef.aes_top_corrupt__DOT__clean[4U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[4U];
    vlSelfRef.aes_top_corrupt__DOT__clean[5U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[5U];
    vlSelfRef.aes_top_corrupt__DOT__clean[6U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[6U];
    vlSelfRef.aes_top_corrupt__DOT__clean[7U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[7U];
    vlSelfRef.__VprimaryPorts.key_loaded = vlSelfRef.aes_top_corrupt__DOT__key_loaded;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[3U];
    vlSelfRef.aes_top_corrupt__DOT__out_valid = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_valid;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_ready 
        = vlSelfRef.__Vdfg_Regularize_455;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_ready 
        = ((::IData)(vlSelfRef.__Vdfg_Regularize_455) 
           & ((~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_valid)) 
              & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_loaded)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rc 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__rc;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rot 
        = ((vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__d 
            << 8U) | (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__d 
                      >> 0x00000018U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[0U] 
        = (1U ^ vlSelfRef.aes_top_corrupt__DOT__clean[0U]);
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[1U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[2U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[3U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[4U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[4U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[5U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[5U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[6U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[6U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[7U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[7U];
    vlSelfRef.__VprimaryPorts.out_valid = vlSelfRef.aes_top_corrupt__DOT__out_valid;
    vlSelfRef.aes_top_corrupt__DOT__key_ready = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_ready;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_accept 
        = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_valid) 
           & ((~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst)) 
              & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_ready)));
    vlSelfRef.aes_top_corrupt__DOT__in_ready = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_ready;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__data_accept 
        = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_ready) 
           & ((~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst)) 
              & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_valid)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__g 
        = ((0xff000000U & (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rc) 
                            << 0x00000018U) ^ (0xff000000U 
                                               & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ks))) 
           | (0x00ffffffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ks));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U];
    vlSelfRef.__VprimaryPorts.out_blocks[0U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[0U];
    vlSelfRef.__VprimaryPorts.out_blocks[1U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[1U];
    vlSelfRef.__VprimaryPorts.out_blocks[2U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[2U];
    vlSelfRef.__VprimaryPorts.out_blocks[3U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[3U];
    vlSelfRef.__VprimaryPorts.out_blocks[4U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[4U];
    vlSelfRef.__VprimaryPorts.out_blocks[5U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[5U];
    vlSelfRef.__VprimaryPorts.out_blocks[6U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[6U];
    vlSelfRef.__VprimaryPorts.out_blocks[7U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[7U];
    vlSelfRef.__VprimaryPorts.key_ready = vlSelfRef.aes_top_corrupt__DOT__key_ready;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__load 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_accept;
    vlSelfRef.__VprimaryPorts.in_ready = vlSelfRef.aes_top_corrupt__DOT__in_ready;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__accept 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__data_accept;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__accept 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__data_accept;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ap 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__a 
           ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__g);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__bp 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__b 
           ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ap);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__cp 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__c 
           ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__bp);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__dp 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__d 
           ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__cp);
    __Vdfg_Regularize_483 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_482 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_485 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_484 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_460 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b));
    __Vdfg_Regularize_487 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_486 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_489 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_488 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_459 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b));
    __Vdfg_Regularize_491 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_490 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_493 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_492 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_458 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b));
    __Vdfg_Regularize_495 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_494 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_497 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_496 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_457 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b));
    __Vdfg_Regularize_467 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_466 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_469 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_468 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_464 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b));
    __Vdfg_Regularize_471 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_470 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_473 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_472 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_463 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b));
    __Vdfg_Regularize_475 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_474 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_477 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_476 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_462 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b));
    __Vdfg_Regularize_479 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_478 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_481 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_480 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_461 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__dp;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__cp;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ap)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__bp))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ap)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__bp))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_485) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_484))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_484) 
                            ^ (::IData)(__Vdfg_Regularize_483)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_460) 
                                 ^ ((::IData)(__Vdfg_Regularize_483) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_482)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_485) 
                                          ^ ((::IData)(__Vdfg_Regularize_460) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_482))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_489) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_488))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_488) 
                            ^ (::IData)(__Vdfg_Regularize_487)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_459) 
                                 ^ ((::IData)(__Vdfg_Regularize_487) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_486)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_489) 
                                          ^ ((::IData)(__Vdfg_Regularize_459) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_486))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_493) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_492))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_492) 
                            ^ (::IData)(__Vdfg_Regularize_491)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_458) 
                                 ^ ((::IData)(__Vdfg_Regularize_491) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_490)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_493) 
                                          ^ ((::IData)(__Vdfg_Regularize_458) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_490))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_497) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_496))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_496) 
                            ^ (::IData)(__Vdfg_Regularize_495)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_457) 
                                 ^ ((::IData)(__Vdfg_Regularize_495) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_494)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_497) 
                                          ^ ((::IData)(__Vdfg_Regularize_457) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_494))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_469) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_468))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_468) 
                            ^ (::IData)(__Vdfg_Regularize_467)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_464) 
                                 ^ ((::IData)(__Vdfg_Regularize_467) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_466)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_469) 
                                          ^ ((::IData)(__Vdfg_Regularize_464) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_466))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_473) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_472))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_472) 
                            ^ (::IData)(__Vdfg_Regularize_471)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_463) 
                                 ^ ((::IData)(__Vdfg_Regularize_471) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_470)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_473) 
                                          ^ ((::IData)(__Vdfg_Regularize_463) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_470))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_477) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_476))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_476) 
                            ^ (::IData)(__Vdfg_Regularize_475)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_462) 
                                 ^ ((::IData)(__Vdfg_Regularize_475) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_474)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_477) 
                                          ^ ((::IData)(__Vdfg_Regularize_462) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_474))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_481) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_480))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_480) 
                            ^ (::IData)(__Vdfg_Regularize_479)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_461) 
                                 ^ ((::IData)(__Vdfg_Regularize_479) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_478)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_481) 
                                          ^ ((::IData)(__Vdfg_Regularize_461) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_478))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1))) 
                     >> 0x00000020U));
    if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last) {
        __Vtemp_10[0U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U];
        __Vtemp_10[1U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U];
        __Vtemp_10[2U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U];
        __Vtemp_10[3U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U];
    } else {
        __Vtemp_10[0U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[0U];
        __Vtemp_10[1U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[1U];
        __Vtemp_10[2U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[2U];
        __Vtemp_10[3U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[3U];
    }
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[0U] 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[0U] 
           ^ __Vtemp_10[0U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[1U] 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[1U] 
           ^ __Vtemp_10[1U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[2U] 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[2U] 
           ^ __Vtemp_10[2U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[3U] 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[3U] 
           ^ __Vtemp_10[3U]);
    if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last) {
        __Vtemp_11[0U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U];
        __Vtemp_11[1U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U];
        __Vtemp_11[2U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U];
        __Vtemp_11[3U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U];
    } else {
        __Vtemp_11[0U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[0U];
        __Vtemp_11[1U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[1U];
        __Vtemp_11[2U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[2U];
        __Vtemp_11[3U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[3U];
    }
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[0U] 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[0U] 
           ^ __Vtemp_11[0U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[1U] 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[1U] 
           ^ __Vtemp_11[1U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[2U] 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[2U] 
           ^ __Vtemp_11[2U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[3U] 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[3U] 
           ^ __Vtemp_11[3U]);
}

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

extern const ::VlUnpacked<::CData/*0:0*/, 256> Vtop__ConstPool__CONSARRAY_2;
extern const ::VlUnpacked<::CData/*2:0*/, 256> Vtop__ConstPool__CONSARRAY_3;

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vtableidx_1;
    ::CData/*1:0*/ __Vdly__aes_top_corrupt__DOT__dut__DOT__state_0;
    ::CData/*4:0*/ __Vdly__aes_top_corrupt__DOT__dut__DOT__k_round_1;
    ::CData/*2:0*/ __Vdly__aes_top_corrupt__DOT__dut__DOT__k_phase_2;
    ::CData/*4:0*/ __Vdly__aes_top_corrupt__DOT__dut__DOT__d_round_3;
    ::CData/*4:0*/ __Vdly__aes_top_corrupt__DOT__dut__DOT__d_phase_4;
    // Body
    __Vtableidx_1 = 0;
    __Vdly__aes_top_corrupt__DOT__dut__DOT__state_0 = 0;
    __Vdly__aes_top_corrupt__DOT__dut__DOT__k_round_1 = 0;
    __Vdly__aes_top_corrupt__DOT__dut__DOT__k_phase_2 = 0;
    __Vdly__aes_top_corrupt__DOT__dut__DOT__d_round_3 = 0;
    __Vdly__aes_top_corrupt__DOT__dut__DOT__d_phase_4 = 0;
    __Vdly__aes_top_corrupt__DOT__dut__DOT__k_phase_2 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_phase;
    __Vdly__aes_top_corrupt__DOT__dut__DOT__d_phase_4 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase;
    __Vdly__aes_top_corrupt__DOT__dut__DOT__d_round_3 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round;
    __Vdly__aes_top_corrupt__DOT__dut__DOT__state_0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state;
    __Vdly__aes_top_corrupt__DOT__dut__DOT__k_round_1 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_round;
    __Vtableidx_1 = (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_phase) 
                      << 5U) | ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state) 
                                  << 3U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__data_accept) 
                                            << 2U)) 
                                | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_accept) 
                                    << 1U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst))));
    if (Vtop__ConstPool__CONSARRAY_2[__Vtableidx_1]) {
        __Vdly__aes_top_corrupt__DOT__dut__DOT__k_phase_2 
            = Vtop__ConstPool__CONSARRAY_3[__Vtableidx_1];
    }
    if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst) {
        __Vdly__aes_top_corrupt__DOT__dut__DOT__d_phase_4 = 0U;
        __Vdly__aes_top_corrupt__DOT__dut__DOT__d_round_3 = 0U;
        __Vdly__aes_top_corrupt__DOT__dut__DOT__state_0 = 0U;
        __Vdly__aes_top_corrupt__DOT__dut__DOT__k_round_1 = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__m_hold = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_v = 0U;
    } else {
        if ((1U & (~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_accept)))) {
            if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__data_accept) {
                __Vdly__aes_top_corrupt__DOT__dut__DOT__d_phase_4 = 0U;
                __Vdly__aes_top_corrupt__DOT__dut__DOT__d_round_3 = 0U;
                vlSelfRef.aes_top_corrupt__DOT__dut__DOT__m_hold 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_mask;
            } else if ((1U != (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state))) {
                if ((2U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state))) {
                    if ((0x10U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase))) {
                        __Vdly__aes_top_corrupt__DOT__dut__DOT__d_phase_4 = 0U;
                        if ((9U != (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round))) {
                            __Vdly__aes_top_corrupt__DOT__dut__DOT__d_round_3 
                                = (0x0000001fU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round)));
                        }
                    } else {
                        __Vdly__aes_top_corrupt__DOT__dut__DOT__d_phase_4 
                            = (0x0000001fU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase)));
                    }
                }
            }
            if ((1U & (~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__data_accept)))) {
                if ((1U != (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state))) {
                    if ((2U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state))) {
                        if ((0x10U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase))) {
                            if ((9U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round))) {
                                vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_v = 1U;
                            }
                        }
                    } else if ((3U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state))) {
                        if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_accept) {
                            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_v = 0U;
                        }
                    }
                }
            }
        }
        if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_accept) {
            __Vdly__aes_top_corrupt__DOT__dut__DOT__state_0 = 1U;
            __Vdly__aes_top_corrupt__DOT__dut__DOT__k_round_1 = 0U;
        } else {
            if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__data_accept) {
                __Vdly__aes_top_corrupt__DOT__dut__DOT__state_0 = 2U;
            } else if ((1U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state))) {
                if ((4U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_phase))) {
                    if ((9U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_round))) {
                        __Vdly__aes_top_corrupt__DOT__dut__DOT__state_0 = 0U;
                    }
                }
            } else if ((2U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state))) {
                if ((0x10U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase))) {
                    if ((9U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round))) {
                        __Vdly__aes_top_corrupt__DOT__dut__DOT__state_0 = 3U;
                    }
                }
            } else if ((3U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state))) {
                if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_accept) {
                    __Vdly__aes_top_corrupt__DOT__dut__DOT__state_0 = 0U;
                }
            } else {
                __Vdly__aes_top_corrupt__DOT__dut__DOT__state_0 = 0U;
            }
            if ((1U & (~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__data_accept)))) {
                if ((1U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state))) {
                    if ((4U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_phase))) {
                        if ((9U != (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_round))) {
                            __Vdly__aes_top_corrupt__DOT__dut__DOT__k_round_1 
                                = (0x0000001fU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_round)));
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_phase 
        = __Vdly__aes_top_corrupt__DOT__dut__DOT__k_phase_2;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_round 
        = __Vdly__aes_top_corrupt__DOT__dut__DOT__k_round_1;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round 
        = __Vdly__aes_top_corrupt__DOT__dut__DOT__d_round_3;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase 
        = __Vdly__aes_top_corrupt__DOT__dut__DOT__d_phase_4;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state 
        = __Vdly__aes_top_corrupt__DOT__dut__DOT__state_0;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_kround 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_round));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_mask 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__m_hold;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_accept 
        = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_v) 
           & ((~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst)) 
              & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_ready)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_valid 
        = ((~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst)) 
           & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_v));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_dround 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last 
        = (9U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last 
        = (9U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_idx 
        = (0x0000001fU & ((::IData)(1U) + (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_ctl_state 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__expand_step 
        = (1U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__run_sub 
        = ((2U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state)) 
           & (0x0fU >= (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__run_commit 
        = ((2U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state)) 
           & (0x10U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase)));
    vlSelfRef.__Vdfg_Regularize_455 = ((~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst)) 
                                       & (0U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state)));
    vlSelfRef.aes_top_corrupt__DOT__out_mask = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_mask;
    vlSelfRef.aes_top_corrupt__DOT__out_valid = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_valid;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_ready 
        = vlSelfRef.__Vdfg_Regularize_455;
    vlSelfRef.__VprimaryPorts.out_mask = vlSelfRef.aes_top_corrupt__DOT__out_mask;
    vlSelfRef.__VprimaryPorts.out_valid = vlSelfRef.aes_top_corrupt__DOT__out_valid;
    vlSelfRef.aes_top_corrupt__DOT__key_ready = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_ready;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_accept 
        = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_valid) 
           & ((~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst)) 
              & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_ready)));
    vlSelfRef.__VprimaryPorts.key_ready = vlSelfRef.aes_top_corrupt__DOT__key_ready;
}

void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_457;
    ::CData/*7:0*/ __Vdfg_Regularize_458;
    ::CData/*7:0*/ __Vdfg_Regularize_459;
    ::CData/*7:0*/ __Vdfg_Regularize_460;
    ::CData/*7:0*/ __Vdfg_Regularize_482;
    ::CData/*7:0*/ __Vdfg_Regularize_483;
    ::CData/*7:0*/ __Vdfg_Regularize_484;
    ::CData/*7:0*/ __Vdfg_Regularize_485;
    ::CData/*7:0*/ __Vdfg_Regularize_486;
    ::CData/*7:0*/ __Vdfg_Regularize_487;
    ::CData/*7:0*/ __Vdfg_Regularize_488;
    ::CData/*7:0*/ __Vdfg_Regularize_489;
    ::CData/*7:0*/ __Vdfg_Regularize_490;
    ::CData/*7:0*/ __Vdfg_Regularize_491;
    ::CData/*7:0*/ __Vdfg_Regularize_492;
    ::CData/*7:0*/ __Vdfg_Regularize_493;
    ::CData/*7:0*/ __Vdfg_Regularize_494;
    ::CData/*7:0*/ __Vdfg_Regularize_495;
    ::CData/*7:0*/ __Vdfg_Regularize_496;
    ::CData/*7:0*/ __Vdfg_Regularize_497;
    // Body
    __Vdfg_Regularize_457 = 0;
    __Vdfg_Regularize_458 = 0;
    __Vdfg_Regularize_459 = 0;
    __Vdfg_Regularize_460 = 0;
    __Vdfg_Regularize_482 = 0;
    __Vdfg_Regularize_483 = 0;
    __Vdfg_Regularize_484 = 0;
    __Vdfg_Regularize_485 = 0;
    __Vdfg_Regularize_486 = 0;
    __Vdfg_Regularize_487 = 0;
    __Vdfg_Regularize_488 = 0;
    __Vdfg_Regularize_489 = 0;
    __Vdfg_Regularize_490 = 0;
    __Vdfg_Regularize_491 = 0;
    __Vdfg_Regularize_492 = 0;
    __Vdfg_Regularize_493 = 0;
    __Vdfg_Regularize_494 = 0;
    __Vdfg_Regularize_495 = 0;
    __Vdfg_Regularize_496 = 0;
    __Vdfg_Regularize_497 = 0;
    if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__accept) {
        if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__in_active) {
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[0U] 
                   ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[0U]);
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[1U] 
                   ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[1U]);
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[2U] 
                   ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[2U]);
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[3U] 
                   ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[3U]);
        } else {
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U] = 0U;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U] = 0U;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U] = 0U;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U] = 0U;
        }
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U] = 0U;
    } else {
        if ((1U & (~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en)))) {
            if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__commit) {
                vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[0U];
                vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[1U];
                vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[2U];
                vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[3U];
            }
        }
        if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en) {
            VL_ASSIGNSEL_WI(128, 8, (0x0000007fU & 
                                     ((::IData)(0x78U) 
                                      - ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                         << 3U))), vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub, vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out);
        }
    }
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 0x00000010U));
    __Vdfg_Regularize_483 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_482 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_485 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_484 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_460 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b));
    __Vdfg_Regularize_487 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_486 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_489 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_488 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_459 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b));
    __Vdfg_Regularize_491 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_490 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_493 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_492 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_458 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b));
    __Vdfg_Regularize_495 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_494 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_497 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_496 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_457 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_485) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_484))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_484) 
                            ^ (::IData)(__Vdfg_Regularize_483)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_460) 
                                 ^ ((::IData)(__Vdfg_Regularize_483) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_482)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_485) 
                                          ^ ((::IData)(__Vdfg_Regularize_460) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_482))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_489) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_488))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_488) 
                            ^ (::IData)(__Vdfg_Regularize_487)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_459) 
                                 ^ ((::IData)(__Vdfg_Regularize_487) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_486)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_489) 
                                          ^ ((::IData)(__Vdfg_Regularize_459) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_486))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_493) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_492))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_492) 
                            ^ (::IData)(__Vdfg_Regularize_491)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_458) 
                                 ^ ((::IData)(__Vdfg_Regularize_491) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_490)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_493) 
                                          ^ ((::IData)(__Vdfg_Regularize_458) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_490))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_497) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_496))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_496) 
                            ^ (::IData)(__Vdfg_Regularize_495)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_457) 
                                 ^ ((::IData)(__Vdfg_Regularize_495) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_494)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_497) 
                                          ^ ((::IData)(__Vdfg_Regularize_457) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_494))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1))) 
                     >> 0x00000020U));
}

void Vtop___024root___nba_sequent__TOP__2(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_461;
    ::CData/*7:0*/ __Vdfg_Regularize_462;
    ::CData/*7:0*/ __Vdfg_Regularize_463;
    ::CData/*7:0*/ __Vdfg_Regularize_464;
    ::CData/*7:0*/ __Vdfg_Regularize_466;
    ::CData/*7:0*/ __Vdfg_Regularize_467;
    ::CData/*7:0*/ __Vdfg_Regularize_468;
    ::CData/*7:0*/ __Vdfg_Regularize_469;
    ::CData/*7:0*/ __Vdfg_Regularize_470;
    ::CData/*7:0*/ __Vdfg_Regularize_471;
    ::CData/*7:0*/ __Vdfg_Regularize_472;
    ::CData/*7:0*/ __Vdfg_Regularize_473;
    ::CData/*7:0*/ __Vdfg_Regularize_474;
    ::CData/*7:0*/ __Vdfg_Regularize_475;
    ::CData/*7:0*/ __Vdfg_Regularize_476;
    ::CData/*7:0*/ __Vdfg_Regularize_477;
    ::CData/*7:0*/ __Vdfg_Regularize_478;
    ::CData/*7:0*/ __Vdfg_Regularize_479;
    ::CData/*7:0*/ __Vdfg_Regularize_480;
    ::CData/*7:0*/ __Vdfg_Regularize_481;
    // Body
    __Vdfg_Regularize_461 = 0;
    __Vdfg_Regularize_462 = 0;
    __Vdfg_Regularize_463 = 0;
    __Vdfg_Regularize_464 = 0;
    __Vdfg_Regularize_466 = 0;
    __Vdfg_Regularize_467 = 0;
    __Vdfg_Regularize_468 = 0;
    __Vdfg_Regularize_469 = 0;
    __Vdfg_Regularize_470 = 0;
    __Vdfg_Regularize_471 = 0;
    __Vdfg_Regularize_472 = 0;
    __Vdfg_Regularize_473 = 0;
    __Vdfg_Regularize_474 = 0;
    __Vdfg_Regularize_475 = 0;
    __Vdfg_Regularize_476 = 0;
    __Vdfg_Regularize_477 = 0;
    __Vdfg_Regularize_478 = 0;
    __Vdfg_Regularize_479 = 0;
    __Vdfg_Regularize_480 = 0;
    __Vdfg_Regularize_481 = 0;
    if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__accept) {
        if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__in_active) {
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[0U] 
                   ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[0U]);
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[1U] 
                   ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[1U]);
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[2U] 
                   ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[2U]);
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[3U] 
                   ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[3U]);
        } else {
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U] = 0U;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U] = 0U;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U] = 0U;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U] = 0U;
        }
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U] = 0U;
    } else {
        if ((1U & (~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en)))) {
            if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__commit) {
                vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[0U];
                vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[1U];
                vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[2U];
                vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[3U];
            }
        }
        if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en) {
            VL_ASSIGNSEL_WI(128, 8, (0x0000007fU & 
                                     ((::IData)(0x78U) 
                                      - ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                         << 3U))), vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub, vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out);
        }
    }
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U]);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14) 
             << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 0x00000010U));
    __Vdfg_Regularize_467 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_466 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_469 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_468 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_464 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b));
    __Vdfg_Regularize_471 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_470 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_473 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_472 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_463 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b));
    __Vdfg_Regularize_475 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_474 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_477 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_476 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_462 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b));
    __Vdfg_Regularize_479 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_478 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_481 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_480 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_461 = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_469) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_468))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_468) 
                            ^ (::IData)(__Vdfg_Regularize_467)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_464) 
                                 ^ ((::IData)(__Vdfg_Regularize_467) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_466)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_469) 
                                          ^ ((::IData)(__Vdfg_Regularize_464) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_466))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_473) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_472))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_472) 
                            ^ (::IData)(__Vdfg_Regularize_471)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_463) 
                                 ^ ((::IData)(__Vdfg_Regularize_471) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_470)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_473) 
                                          ^ ((::IData)(__Vdfg_Regularize_463) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_470))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_477) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_476))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_476) 
                            ^ (::IData)(__Vdfg_Regularize_475)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_462) 
                                 ^ ((::IData)(__Vdfg_Regularize_475) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_474)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_477) 
                                          ^ ((::IData)(__Vdfg_Regularize_462) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_474))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_481) ^ 
                ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_480))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_480) 
                            ^ (::IData)(__Vdfg_Regularize_479)))) 
             ^ ((((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_461) 
                                 ^ ((::IData)(__Vdfg_Regularize_479) 
                                    ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_478)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_481) 
                                          ^ ((::IData)(__Vdfg_Regularize_461) 
                                             ^ ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_478))))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1))) 
                     >> 0x00000020U));
}

void Vtop___024root___nba_sequent__TOP__3(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__3\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vilp1;
    ::IData/*31:0*/ __Vilp2;
    ::IData/*31:0*/ __Vilp3;
    // Body
    if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rst) {
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ks = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__loaded = 0U;
    } else {
        if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__load) {
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ks = 0U;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__loaded = 0U;
        }
        if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__step) {
            if ((3U >= (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_phase))) {
                vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ks 
                    = (((~ ((::IData)(0x000000ffU) 
                            << (0x0000001fU & ((::IData)(0x18U) 
                                               - ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_phase) 
                                                  << 3U))))) 
                        & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ks) 
                       | (0x00000000ffffffffULL & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__sub_b) 
                                                   << 
                                                   (0x0000001fU 
                                                    & ((::IData)(0x18U) 
                                                       - 
                                                       ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_phase) 
                                                        << 3U))))));
            }
            if ((3U < (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_phase))) {
                if ((9U == (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round))) {
                    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__loaded = 1U;
                }
            }
        }
    }
    if ((1U & (~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rst)))) {
        if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__load) {
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys[0U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__key_in[0U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys[1U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__key_in[1U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys[2U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__key_in[2U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys[3U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__key_in[3U];
        }
        if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__step) {
            if ((3U < (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_phase))) {
                if (VL_LIKELY(((0x057fU >= (0x000007ffU 
                                            & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt_slot) 
                                               << 7U)))))) {
                    VL_ASSIGNSEL_WW(1408, 128, (0x000007ffU 
                                                & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt_slot) 
                                                   << 7U)), vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys, vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt);
                }
            }
        }
    }
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_loaded 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__loaded;
    __Vilp1 = 0U;
    do {
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys_flat[__Vilp1] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys
            [__Vilp1];
        __Vilp1 = ((::IData)(1U) + __Vilp1);
    } while ((0x0000002cU > __Vilp1));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_loaded 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_loaded;
    __Vilp2 = 0U;
    do {
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat[__Vilp2] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys_flat
            [__Vilp2];
        __Vilp2 = ((::IData)(1U) + __Vilp2);
    } while ((0x0000002cU > __Vilp2));
    vlSelfRef.aes_top_corrupt__DOT__key_loaded = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_loaded;
    __Vilp3 = 0U;
    do {
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_keys[__Vilp3] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat
            [__Vilp3];
        __Vilp3 = ((::IData)(1U) + __Vilp3);
    } while ((0x0000002cU > __Vilp3));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat[3U];
    vlSelfRef.__VprimaryPorts.key_loaded = vlSelfRef.aes_top_corrupt__DOT__key_loaded;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key0[3U];
}

void Vtop___024root___nba_comb__TOP__2(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __VExpandSel_WordIdx_1;
    ::IData/*31:0*/ __VExpandSel_WordIdx_2;
    // Body
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_ready 
        = ((::IData)(vlSelfRef.__Vdfg_Regularize_455) 
           & ((~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_valid)) 
              & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_loaded)));
    if ((0x057fU >= (0x00000780U & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_idx) 
                                    << 7U)))) {
        __VExpandSel_WordIdx_1 = (0x0000003cU & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_idx) 
                                                 << 2U));
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[0U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat
            [__VExpandSel_WordIdx_1];
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[1U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat
            [((::IData)(1U) + __VExpandSel_WordIdx_1)];
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[2U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat
            [((::IData)(2U) + __VExpandSel_WordIdx_1)];
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[3U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__keys_flat
            [((::IData)(3U) + __VExpandSel_WordIdx_1)];
    } else {
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[0U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[1U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[2U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[3U] = 0U;
    }
    if ((0x057fU >= (0x00000780U & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round) 
                                    << 7U)))) {
        __VExpandSel_WordIdx_2 = (0x0000003cU & ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round) 
                                                 << 2U));
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[0U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys
            [__VExpandSel_WordIdx_2];
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[1U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys
            [((::IData)(1U) + __VExpandSel_WordIdx_2)];
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[2U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys
            [((::IData)(2U) + __VExpandSel_WordIdx_2)];
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[3U] 
            = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys
            [((::IData)(3U) + __VExpandSel_WordIdx_2)];
    } else {
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[0U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[1U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[2U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[3U] = 0U;
    }
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__g 
        = ((0xff000000U & (((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rc) 
                            << 0x00000018U) ^ (0xff000000U 
                                               & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ks))) 
           | (0x00ffffffU & vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ks));
    vlSelfRef.aes_top_corrupt__DOT__in_ready = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_ready;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__data_accept 
        = ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_ready) 
           & ((~ (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__rst)) 
              & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__in_valid)));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_cur[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__c 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__d 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__b 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__a 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev[3U];
    vlSelfRef.__VprimaryPorts.in_ready = vlSelfRef.aes_top_corrupt__DOT__in_ready;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__accept 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__data_accept;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__accept 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__data_accept;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rot 
        = ((vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__d 
            << 8U) | (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__d 
                      >> 0x00000018U));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ap 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__a 
           ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__g);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__bp 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__b 
           ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ap);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__cp 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__c 
           ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__bp);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__dp 
        = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__d 
           ^ vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__cp);
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt[0U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__dp;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__cp;
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ap)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__bp))));
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ap)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__bp))) 
                     >> 0x00000020U));
}

void Vtop___024root___nba_comb__TOP__8(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__8\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlWide<4>/*127:0*/ __Vtemp_1;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    // Body
    if ((2U & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__m_hold))) {
        __Vtemp_1[0U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[4U];
        __Vtemp_1[1U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[5U];
        __Vtemp_1[2U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[6U];
        __Vtemp_1[3U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[7U];
    } else {
        __Vtemp_1[0U] = 0U;
        __Vtemp_1[1U] = 0U;
        __Vtemp_1[2U] = 0U;
        __Vtemp_1[3U] = 0U;
    }
    if ((1U & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__m_hold))) {
        __Vtemp_2[0U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[0U];
        __Vtemp_2[1U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[1U];
        __Vtemp_2[2U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[2U];
        __Vtemp_2[3U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[3U];
    } else {
        __Vtemp_2[0U] = 0U;
        __Vtemp_2[1U] = 0U;
        __Vtemp_2[2U] = 0U;
        __Vtemp_2[3U] = 0U;
    }
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[0U] 
        = __Vtemp_2[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[1U] 
        = __Vtemp_2[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[2U] 
        = __Vtemp_2[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[3U] 
        = __Vtemp_2[3U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[4U] 
        = __Vtemp_1[0U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[5U] 
        = __Vtemp_1[1U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[6U] 
        = __Vtemp_1[2U];
    vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[7U] 
        = __Vtemp_1[3U];
    vlSelfRef.aes_top_corrupt__DOT__clean[0U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[0U];
    vlSelfRef.aes_top_corrupt__DOT__clean[1U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[1U];
    vlSelfRef.aes_top_corrupt__DOT__clean[2U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[2U];
    vlSelfRef.aes_top_corrupt__DOT__clean[3U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[3U];
    vlSelfRef.aes_top_corrupt__DOT__clean[4U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[4U];
    vlSelfRef.aes_top_corrupt__DOT__clean[5U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[5U];
    vlSelfRef.aes_top_corrupt__DOT__clean[6U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[6U];
    vlSelfRef.aes_top_corrupt__DOT__clean[7U] = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_blocks[7U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[0U] 
        = (1U ^ vlSelfRef.aes_top_corrupt__DOT__clean[0U]);
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[1U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[1U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[2U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[2U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[3U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[3U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[4U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[4U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[5U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[5U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[6U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[6U];
    vlSelfRef.aes_top_corrupt__DOT__out_blocks[7U] 
        = vlSelfRef.aes_top_corrupt__DOT__clean[7U];
    vlSelfRef.__VprimaryPorts.out_blocks[0U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[0U];
    vlSelfRef.__VprimaryPorts.out_blocks[1U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[1U];
    vlSelfRef.__VprimaryPorts.out_blocks[2U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[2U];
    vlSelfRef.__VprimaryPorts.out_blocks[3U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[3U];
    vlSelfRef.__VprimaryPorts.out_blocks[4U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[4U];
    vlSelfRef.__VprimaryPorts.out_blocks[5U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[5U];
    vlSelfRef.__VprimaryPorts.out_blocks[6U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[6U];
    vlSelfRef.__VprimaryPorts.out_blocks[7U] = vlSelfRef.aes_top_corrupt__DOT__out_blocks[7U];
}

void Vtop___024root___eval_body__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_body__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((((2ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((((4ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((((8ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__0
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__commit 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__run_commit;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__run_sub;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx 
                = (0x0000000fU & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase));
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__commit 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__run_commit;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__run_sub;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx 
                = (0x0000000fU & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase));
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_round;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__load 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__key_accept;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__step 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__expand_step;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_phase 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_phase;
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt_slot 
                = (0x0000003fU & ((::IData)(1U) + (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round)));
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__idx 
                = (0x0000000fU & (::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round));
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__rc 
                = Vtop__ConstPool__CONSARRAY_1[vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__idx];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rc 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__rc;
        }
    }
    if ((((6ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__1
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[0U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[0U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[1U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[1U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[2U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[2U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[3U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[3U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[4U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[0U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[5U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[1U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[6U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[2U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[7U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[3U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[0U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[0U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[1U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[1U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[2U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[2U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[3U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[3U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[4U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[0U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[5U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[1U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[6U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[2U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[7U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[3U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_state0[0U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[0U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_state0[1U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[1U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_state0[2U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[2U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_state0[3U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_state[3U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_sub0[0U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[0U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_sub0[1U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[1U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_sub0[2U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[2U];
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__dbg_sub0[3U] 
                = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__lane_sub[3U];
        }
    }
    if ((((9ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_comb__TOP__2(vlSelf);
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_ksbox__0((&vlSymsp->vlInst.TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_ksbox));
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__3
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__sub_b 
                = vlSymsp->vlInst.TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_ksbox.out_b;
        }
    }
    if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Locals
            ::CData/*31:0*/ __Vinline_0__nba_comb__TOP__4___VExpandSel_Lsb_1;
            // Body
            // Inlined CFunc: _nba_comb__TOP__4
            __Vinline_0__nba_comb__TOP__4___VExpandSel_Lsb_1 
                = (0x0000007fU & ((::IData)(0x78U) 
                                  - ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                     << 3U)));
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_in 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & ((::IData)(0x78U) 
                                              - ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                                 << 3U))))
                                    ? 0U : (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st
                                            [(((::IData)(7U) 
                                               + __Vinline_0__nba_comb__TOP__4___VExpandSel_Lsb_1) 
                                              >> 5U)] 
                                            << ((::IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U)))))) 
                                  | (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st
                                     [(__Vinline_0__nba_comb__TOP__4___VExpandSel_Lsb_1 
                                       >> 5U)] >> (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U))))));
        }
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox));
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__5
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out 
                = vlSymsp->vlInst.TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox.out_b;
        }
    }
    if ((((5ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Locals
            ::CData/*31:0*/ __Vinline_0__nba_comb__TOP__6___VExpandSel_Lsb_1;
            // Body
            // Inlined CFunc: _nba_comb__TOP__6
            __Vinline_0__nba_comb__TOP__6___VExpandSel_Lsb_1 
                = (0x0000007fU & ((::IData)(0x78U) 
                                  - ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                     << 3U)));
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_in 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & ((::IData)(0x78U) 
                                              - ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                                 << 3U))))
                                    ? 0U : (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st
                                            [(((::IData)(7U) 
                                               + __Vinline_0__nba_comb__TOP__6___VExpandSel_Lsb_1) 
                                              >> 5U)] 
                                            << ((::IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U)))))) 
                                  | (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st
                                     [(__Vinline_0__nba_comb__TOP__6___VExpandSel_Lsb_1 
                                       >> 5U)] >> (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U))))));
        }
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox));
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__7
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out 
                = vlSymsp->vlInst.TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox.out_b;
        }
    }
    if ((((7ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_comb__TOP__8(vlSelf);
    }
    if ((((0x000000000000000dULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Locals
            ::VlWide<4>/*127:0*/ __Vinline_0__nba_comb__TOP__9___Vtemp_1;
            // Body
            // Inlined CFunc: _nba_comb__TOP__9
            if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last) {
                __Vinline_0__nba_comb__TOP__9___Vtemp_1[0U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U];
                __Vinline_0__nba_comb__TOP__9___Vtemp_1[1U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U];
                __Vinline_0__nba_comb__TOP__9___Vtemp_1[2U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U];
                __Vinline_0__nba_comb__TOP__9___Vtemp_1[3U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U];
            } else {
                __Vinline_0__nba_comb__TOP__9___Vtemp_1[0U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[0U];
                __Vinline_0__nba_comb__TOP__9___Vtemp_1[1U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[1U];
                __Vinline_0__nba_comb__TOP__9___Vtemp_1[2U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[2U];
                __Vinline_0__nba_comb__TOP__9___Vtemp_1[3U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[3U];
            }
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[0U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[0U] 
                   ^ __Vinline_0__nba_comb__TOP__9___Vtemp_1[0U]);
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[1U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[1U] 
                   ^ __Vinline_0__nba_comb__TOP__9___Vtemp_1[1U]);
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[2U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[2U] 
                   ^ __Vinline_0__nba_comb__TOP__9___Vtemp_1[2U]);
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[3U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[3U] 
                   ^ __Vinline_0__nba_comb__TOP__9___Vtemp_1[3U]);
        }
    }
    if ((((0x000000000000000bULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Locals
            ::VlWide<4>/*127:0*/ __Vinline_0__nba_comb__TOP__10___Vtemp_1;
            // Body
            // Inlined CFunc: _nba_comb__TOP__10
            if (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last) {
                __Vinline_0__nba_comb__TOP__10___Vtemp_1[0U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U];
                __Vinline_0__nba_comb__TOP__10___Vtemp_1[1U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U];
                __Vinline_0__nba_comb__TOP__10___Vtemp_1[2U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U];
                __Vinline_0__nba_comb__TOP__10___Vtemp_1[3U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U];
            } else {
                __Vinline_0__nba_comb__TOP__10___Vtemp_1[0U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[0U];
                __Vinline_0__nba_comb__TOP__10___Vtemp_1[1U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[1U];
                __Vinline_0__nba_comb__TOP__10___Vtemp_1[2U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[2U];
                __Vinline_0__nba_comb__TOP__10___Vtemp_1[3U] 
                    = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[3U];
            }
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[0U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[0U] 
                   ^ __Vinline_0__nba_comb__TOP__10___Vtemp_1[0U]);
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[1U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[1U] 
                   ^ __Vinline_0__nba_comb__TOP__10___Vtemp_1[1U]);
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[2U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[2U] 
                   ^ __Vinline_0__nba_comb__TOP__10___Vtemp_1[2U]);
            vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[3U] 
                = (vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[3U] 
                   ^ __Vinline_0__nba_comb__TOP__10___Vtemp_1[3U]);
        }
    }
}

void Vtop___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtop___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.clk 
                      & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.rst 
                      & 0xfeU)))) {
        Verilated::overWidthError("rst");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.key_valid 
                      & 0xfeU)))) {
        Verilated::overWidthError("key_valid");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.in_valid 
                      & 0xfeU)))) {
        Verilated::overWidthError("in_valid");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.in_mask 
                      & 0xfcU)))) {
        Verilated::overWidthError("in_mask");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.out_ready 
                      & 0xfeU)))) {
        Verilated::overWidthError("out_ready");
    }
}
#endif  // VL_DEBUG
