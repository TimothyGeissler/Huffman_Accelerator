// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

extern const ::VlWide<44>/*1407:0*/ Vtop__ConstPool__CONST_1;

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Body
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.aes_top_swap__DOT__dut__DOT__state = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__k_round = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__k_phase = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__d_round = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__d_phase = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__m_hold = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__out_v = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U] = 0U;
        vlSelfRef.aes_top_swap__DOT__dut__DOT__u_keys__DOT__loaded = 0U;
        VL_ASSIGN_W(1408, vlSelfRef.aes_top_swap__DOT__dut__DOT__u_keys__DOT__keys, Vtop__ConstPool__CONST_1);
        vlSelfRef.aes_top_swap__DOT__dut__DOT__u_keys__DOT__ks = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_swap__DOT__dut__DOT__clk__0 
        = vlSelfRef.aes_top_swap__DOT__dut__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk__0 
        = vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk__0 
        = vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_swap__DOT__dut__DOT__u_keys__DOT__clk__0 
        = vlSelfRef.aes_top_swap__DOT__dut__DOT__u_keys__DOT__clk;
}

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtop___024root___ico_comb__TOP__0(Vtop___024root* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_swap__DOT__dut__DOT__u_keys__DOT__u_ksbox__0(Vtop_aes_sbox_byte* vlSelf);

VL_ATTR_COLD bool Vtop___024root___eval_stl(Vtop___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtop___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Body
            // Inlined CFunc: _eval_body__stl
            if ((((1ULL & vlSelfRef.__VstlTriggered[0U])) != 0ULL)) {
                Vtop___024root___ico_comb__TOP__0(vlSelf);
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_swap__DOT__dut__DOT__u_keys__DOT__u_ksbox__0((&vlSymsp->vlInst.TOP__aes_top_swap__DOT__dut__DOT__u_keys__DOT__u_ksbox));
                {
                    // Body
                    // Inlined CFunc: _ico_comb__TOP__1
                    vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out 
                        = vlSymsp->vlInst.TOP__aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox.out_b;
                    vlSelfRef.aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out 
                        = vlSymsp->vlInst.TOP__aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox.out_b;
                    vlSelfRef.aes_top_swap__DOT__dut__DOT__u_keys__DOT__sub_b 
                        = vlSymsp->vlInst.TOP__aes_top_swap__DOT__dut__DOT__u_keys__DOT__u_ksbox.out_b;
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtop___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__stl\n"); );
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

bool Vtop___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtop___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtop___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (::IData)(Vtop___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (::IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge aes_top_swap.dut.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge aes_top_swap.dut.G_LANE[1].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge aes_top_swap.dut.G_LANE[0].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(posedge aes_top_swap.dut.u_keys.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->__VprimaryPorts.clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->__VprimaryPorts.rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18209466448985614591ull);
    vlSelf->__VprimaryPorts.key_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11641391107834527882ull);
    vlSelf->__VprimaryPorts.key_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14166555156929256162ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__VprimaryPorts.key_data, __VscopeHash, 16169336856313411461ull);
    vlSelf->__VprimaryPorts.key_loaded = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1557288095292191384ull);
    vlSelf->__VprimaryPorts.in_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2339549897027650563ull);
    vlSelf->__VprimaryPorts.in_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1122049356863891575ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->__VprimaryPorts.in_blocks, __VscopeHash, 16615510978723455766ull);
    vlSelf->__VprimaryPorts.in_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10815230908233374180ull);
    vlSelf->__VprimaryPorts.out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2886291494070200219ull);
    vlSelf->__VprimaryPorts.out_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17332470166291283643ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->__VprimaryPorts.out_blocks, __VscopeHash, 3309444499293962544ull);
    vlSelf->__VprimaryPorts.out_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5760574028054188361ull);
    vlSelf->aes_top_swap__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14879309679776302733ull);
    vlSelf->aes_top_swap__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16489750004195432011ull);
    vlSelf->aes_top_swap__DOT__key_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1656924543605192228ull);
    vlSelf->aes_top_swap__DOT__key_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6590594394993011985ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__key_data, __VscopeHash, 6328993423630302536ull);
    vlSelf->aes_top_swap__DOT__key_loaded = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15133664002247191376ull);
    vlSelf->aes_top_swap__DOT__in_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10490580067517424303ull);
    vlSelf->aes_top_swap__DOT__in_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3314067724757133103ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_swap__DOT__in_blocks, __VscopeHash, 15369383257825102200ull);
    vlSelf->aes_top_swap__DOT__in_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1080172153295353416ull);
    vlSelf->aes_top_swap__DOT__out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9478689546106890548ull);
    vlSelf->aes_top_swap__DOT__out_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13128794548146614178ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_swap__DOT__out_blocks, __VscopeHash, 13237238691247308552ull);
    vlSelf->aes_top_swap__DOT__out_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9748472970812009881ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_swap__DOT__clean, __VscopeHash, 18405638117507864831ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11037497751842353600ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 89967739978708470ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__key_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 57959235385462188ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__key_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9886270654193766510ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__key_data, __VscopeHash, 6168452930195376727ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__key_loaded = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7261711796963883109ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__in_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12255870961275695116ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__in_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5599596152254047688ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_swap__DOT__dut__DOT__in_blocks, __VscopeHash, 3930828347178369791ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__in_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 13816023401451537354ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11784880814231128863ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__out_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16414065694575422800ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_swap__DOT__dut__DOT__out_blocks, __VscopeHash, 12994264972917002956ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__out_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2258376746379545997ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->aes_top_swap__DOT__dut__DOT__dbg_keys, __VscopeHash, 14742863439345122370ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__dbg_state0, __VscopeHash, 15676091076679787377ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__dbg_sub0, __VscopeHash, 3467664614455149083ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__dbg_kround = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12046481615434464438ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__dbg_dround = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6077366112200404912ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__dbg_ctl_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 18397770007730244290ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__key_accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 279728509628811232ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__data_accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14196353016202346979ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__out_accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18374027141559764450ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__expand_step = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2636371786011390947ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__run_sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8068354525287856051ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__run_commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 553051090319720839ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->aes_top_swap__DOT__dut__DOT__keys_flat, __VscopeHash, 12370715016506500313ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__k_loaded = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17825736050035275133ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__key0, __VscopeHash, 13461253599992617300ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__key_idx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17504567645336599636ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__key_cur, __VscopeHash, 9935521382994069115ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_swap__DOT__dut__DOT__lane_state, __VscopeHash, 16505860565624744699ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_swap__DOT__dut__DOT__lane_sub, __VscopeHash, 16320414956563713655ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9734825542761964927ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4214761480060038429ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__in_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17324392044123442862ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain, __VscopeHash, 7475895521459285648ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10471190665078954929ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6628401707297271408ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 985233061279529972ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3620220259151247328ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0, __VscopeHash, 10118554147360087397ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr, __VscopeHash, 6295996350477445046ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state, __VscopeHash, 12393030518710659497ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg, __VscopeHash, 7473659823750305132ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5741961151944839857ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2234592116510452740ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted, __VscopeHash, 10544947395026256685ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9121240983120348370ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4678392803560830133ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4716019678961771205ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12787608690159875065ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9670889745048307158ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10426628964318210132ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 957920120072006707ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9258368121860469473ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7164712143575331639ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7577233766763372480ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11126985959914957565ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6300931242233315982ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6384280413945120680ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9259170508351807188ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15274826563015529775ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8649459269058739482ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3833702291147363543ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12134150292935731961ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6798435755366236835ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2355587575806752999ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed, __VscopeHash, 13187465306228149475ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate, __VscopeHash, 3068579589318253059ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11007760696843020293ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7017869015795512971ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15359048041199960937ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15135214219621426060ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6310787941140544037ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6177617260165311602ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11167553311946177005ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3330491029644512677ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12056171242926371160ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2474878141732519621ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17187609186683754ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14683076363376009731ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4123464497392685699ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10236557715435971253ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10390406098381193218ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6577771245235605528ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15261930509839541461ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5847484294311159624ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13276154915804085764ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18071144481573863305ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7482279278335278373ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3862942931800286439ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11013790061825501837ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9146552889410666614ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes, __VscopeHash, 10393329541798271442ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes, __VscopeHash, 980895535108152178ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16446312162751657543ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18412142373125120069ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14796914349569523714ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2001879015069143363ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8138949869712282750ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14798648196495728138ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13326480597587959561ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6806863691663215244ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9800093103898816885ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2891317236740156528ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3847945716702460034ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3898505901133316798ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6075347471932558030ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7520123089988058613ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4081830080797446477ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11983633986714920349ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16602284483511491906ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16156686125302243944ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13191846939545407954ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16762021488646518776ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14930804162698369511ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16182810960981887364ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14415275470895748072ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8882409153706591063ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3820450321094782491ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5366234822179140055ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13616680234847905523ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2620242196766153223ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7060220270157510331ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10797754648659737147ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17608909784082383930ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7674919622053219298ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11580419147127998830ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15899384274908851917ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__in_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15627716820455640766ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain, __VscopeHash, 11488775796578850752ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 849324794979933484ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 205110750246373044ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15971644793357451994ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15583768745060341243ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0, __VscopeHash, 9937784998405528801ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr, __VscopeHash, 14977817827600351382ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state, __VscopeHash, 3610847248693118503ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg, __VscopeHash, 8082938040456433421ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17789550662432357293ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7215296814559656103ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted, __VscopeHash, 13118648865279402451ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15865660589694420873ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3715111358465441580ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8646400216787691524ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6056432892767765328ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13872285611056967821ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8593050197069828727ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13524339055392152541ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4502399121852411534ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8065402408134168647ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 830547498498414257ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8113396231136194056ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 990941123644956276ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16356027295104391955ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15253485758879109196ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15305066508337679512ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13084452821036901430ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17198037653754046566ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1015812494452609420ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13167711097382479155ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 169083776539277412ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed, __VscopeHash, 11356590530380426536ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate, __VscopeHash, 3126270790775394122ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14686345817388105162ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8801327965638409517ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6376891159971129592ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12973079696281569674ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14402813679417069637ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9355826182323634025ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14106975610202405183ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5350250958401302316ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2660850219299433194ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6578381521738156103ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4906576275736220308ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9091946038314193579ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12205186058397437630ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7468931410455640703ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15066566192446332016ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4874212708653408024ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7785874864185690878ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6376368652085852741ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9314172729529309917ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10310909345108708242ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8039779351219455631ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2007993987047419444ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5893154403511790205ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17935969555965822900ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes, __VscopeHash, 14706221835351278520ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes, __VscopeHash, 13745800655380282503ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17695382493585744056ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3128533179572764106ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14142941641380236747ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 446045718568888162ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9274227008000173775ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16568910569834715227ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12884014881962390752ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7564391851699686290ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9441992031279946035ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10402381622957775864ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6706650189071841796ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3577592063635911696ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 873491992228328274ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12611848286384198131ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6196516491969679857ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12708084492853873648ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13303965674995017860ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14580856106231419630ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3593150853318212328ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13333118576123867415ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1698611777351272417ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5527617666502069780ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14129395844032666892ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12268806742224862482ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10837318590719938187ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1489836311888116253ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17875247694186868584ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7868196846625634532ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3922470085119503923ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1463096295915084467ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17806681695932647838ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7885011045559513607ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 527624322489789597ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1705357387623542085ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7516634155342935585ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__key_in, __VscopeHash, 5585112239590651860ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__step = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2194821779791339875ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__k_round = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3867736876760670972ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__k_phase = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9682572582194924114ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__keys_flat, __VscopeHash, 1455934850446465762ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__prev, __VscopeHash, 6607684118497304235ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13331373740100693030ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13718874070590379051ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9294472210787624838ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__d = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17362844341071316208ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__rot = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11396172738739095671ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__sub_b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14054356358730101971ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__rc = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14656845818720809337ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__g = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8489729175272489030ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__ap = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9457269285907063961ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__bp = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11524736026259456104ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__cp = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 659840307232807628ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__dp = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17256822562524539887ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__nxt, __VscopeHash, 13883688515370963926ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__nxt_slot = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 12007083051136654941ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5208292685017027473ull);
    vlSelf->aes_top_swap__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__rc = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2732068015578347616ull);
    vlSelf->__Vdfg_Regularize_455 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__aes_top_swap__DOT__dut__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top_swap__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top_swap__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top_swap__DOT__dut__DOT__u_keys__DOT__clk__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
}
