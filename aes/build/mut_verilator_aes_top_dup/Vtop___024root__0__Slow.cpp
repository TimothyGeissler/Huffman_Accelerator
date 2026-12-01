// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

extern const ::VlWide<8>/*255:0*/ Vtop__ConstPool__CONST_1;
extern const ::VlWide<44>/*1407:0*/ Vtop__ConstPool__CONST_2;

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Body
        // Inlined CFunc: _eval_static__TOP
        vlSelfRef.aes_top_dup__DOT__stale = 0U;
        VL_ASSIGN_W(256, vlSelfRef.aes_top_dup__DOT__stale_b, Vtop__ConstPool__CONST_1);
        vlSelfRef.aes_top_dup__DOT__stale_m = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__state = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__k_round = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__k_phase = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__d_round = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__d_phase = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__m_hold = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__out_v = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U] = 0U;
        vlSelfRef.aes_top_dup__DOT__dut__DOT__u_keys__DOT__loaded = 0U;
        VL_ASSIGN_W(1408, vlSelfRef.aes_top_dup__DOT__dut__DOT__u_keys__DOT__keys, Vtop__ConstPool__CONST_2);
        vlSelfRef.aes_top_dup__DOT__dut__DOT__u_keys__DOT__ks = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_dup__DOT__clk__0 
        = vlSelfRef.aes_top_dup__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_dup__DOT__dut__DOT__clk__0 
        = vlSelfRef.aes_top_dup__DOT__dut__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk__0 
        = vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk__0 
        = vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_dup__DOT__dut__DOT__u_keys__DOT__clk__0 
        = vlSelfRef.aes_top_dup__DOT__dut__DOT__u_keys__DOT__clk;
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
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_dup__DOT__dut__DOT__u_keys__DOT__u_ksbox__0(Vtop_aes_sbox_byte* vlSelf);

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
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_dup__DOT__dut__DOT__u_keys__DOT__u_ksbox__0((&vlSymsp->vlInst.TOP__aes_top_dup__DOT__dut__DOT__u_keys__DOT__u_ksbox));
                {
                    // Body
                    // Inlined CFunc: _ico_comb__TOP__1
                    vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out 
                        = vlSymsp->vlInst.TOP__aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox.out_b;
                    vlSelfRef.aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out 
                        = vlSymsp->vlInst.TOP__aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox.out_b;
                    vlSelfRef.aes_top_dup__DOT__dut__DOT__u_keys__DOT__sub_b 
                        = vlSymsp->vlInst.TOP__aes_top_dup__DOT__dut__DOT__u_keys__DOT__u_ksbox.out_b;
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
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge aes_top_dup.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge aes_top_dup.dut.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge aes_top_dup.dut.G_LANE[1].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(posedge aes_top_dup.dut.G_LANE[0].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @(posedge aes_top_dup.dut.u_keys.clk)\n");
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
    vlSelf->aes_top_dup__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16267626043899463240ull);
    vlSelf->aes_top_dup__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2521511583595140342ull);
    vlSelf->aes_top_dup__DOT__key_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9322526567144208871ull);
    vlSelf->aes_top_dup__DOT__key_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 681419209672382024ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__key_data, __VscopeHash, 12742423738886754519ull);
    vlSelf->aes_top_dup__DOT__key_loaded = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17668484359040079729ull);
    vlSelf->aes_top_dup__DOT__in_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5462505375454498048ull);
    vlSelf->aes_top_dup__DOT__in_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9847726978210295408ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_dup__DOT__in_blocks, __VscopeHash, 14056290126824793859ull);
    vlSelf->aes_top_dup__DOT__in_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1117660395281486384ull);
    vlSelf->aes_top_dup__DOT__out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12715364563987585250ull);
    vlSelf->aes_top_dup__DOT__out_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14043219587564948282ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_dup__DOT__out_blocks, __VscopeHash, 9284622950007602252ull);
    vlSelf->aes_top_dup__DOT__out_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 13186567902967955860ull);
    vlSelf->aes_top_dup__DOT__v = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9932209617638557603ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_dup__DOT__b, __VscopeHash, 5908126015551816615ull);
    vlSelf->aes_top_dup__DOT__m = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2088898930641703496ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2597793664257890778ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 123989592359050751ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__key_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11187542340796115094ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__key_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9137246214502060734ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__key_data, __VscopeHash, 3724932432858183307ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__key_loaded = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5090928849604071086ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__in_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3554368433052567368ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__in_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4328122779276120557ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_dup__DOT__dut__DOT__in_blocks, __VscopeHash, 9930976116207806276ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__in_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3131713499290226849ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8101070144319092602ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__out_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15174311273585491941ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_dup__DOT__dut__DOT__out_blocks, __VscopeHash, 6606733455701214651ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__out_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6865754160097783586ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->aes_top_dup__DOT__dut__DOT__dbg_keys, __VscopeHash, 8715671805217073412ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__dbg_state0, __VscopeHash, 7561208489232325496ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__dbg_sub0, __VscopeHash, 11438150363565264298ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__dbg_kround = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2102146535248331831ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__dbg_dround = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3929863658966767627ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__dbg_ctl_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4796379370814031354ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__key_accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 852635837164587476ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__data_accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 816838538979639444ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__out_accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4861906477701141030ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__expand_step = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13779844261793855990ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__run_sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4100742623509322525ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__run_commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14835016681921339989ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->aes_top_dup__DOT__dut__DOT__keys_flat, __VscopeHash, 15781039863176163993ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__k_loaded = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7743430526921194589ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__key0, __VscopeHash, 13745555921872690299ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__key_idx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6821816356868144102ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__key_cur, __VscopeHash, 18176453645605546367ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_dup__DOT__dut__DOT__lane_state, __VscopeHash, 15730105089439291868ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_dup__DOT__dut__DOT__lane_sub, __VscopeHash, 17562934067708042062ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7914712157728257157ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11843612695810018682ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__in_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8684745949377596312ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain, __VscopeHash, 8493815542048961967ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17278000154847203456ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1186617458781487964ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7860364472323583982ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 191041208107797220ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0, __VscopeHash, 13896691730200170033ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr, __VscopeHash, 15328766411194299122ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state, __VscopeHash, 6439586239080610710ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg, __VscopeHash, 6382662610900426692ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17131217473723603433ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3856124978012998895ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted, __VscopeHash, 651915486885811124ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8404028718441144585ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2046569863152979038ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16863677167122539081ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1565809957772145851ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16382917261741664054ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5892464099776910546ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17465649046442376120ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2728514435712463138ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12851894834384785658ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8504973125710392475ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5995475200485947074ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7102200141062687222ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15724315033614133245ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2391587613614721663ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2221543510637885496ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16981946470577817681ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3561795214323541391ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15037868775201334105ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2243558854173487307ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11036442656367760164ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed, __VscopeHash, 2092620400977624842ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate, __VscopeHash, 11876219326411608324ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17324774314907350141ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7032751594334299196ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1118700741414551385ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15465192070870978255ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11567593771410891184ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11841131892400244403ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1272326555440847771ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12414831020496307300ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14596513858719224052ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13381736703091726253ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 304041747338042767ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18269725716530299072ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7537331549350766429ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8887353349227521094ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11350758577829527853ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11314195425591112281ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5451451558317434371ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2248870960466855204ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6500898614969259056ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11880678396882178152ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14646649964689539027ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14355579055921147636ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15762882762537835659ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1259794090972007679ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes, __VscopeHash, 18169114802237573545ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes, __VscopeHash, 4652554214367501202ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13450707409247585373ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10946815452652585511ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12188159920620016034ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2909576233237069288ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12171717137022895123ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10296007891511414624ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17276454525012676130ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15887514093660899100ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2961941654795143120ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9846300033628293667ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9992051263361756321ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 582689437961346399ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9642255917981676956ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6114206054529539524ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4957607022577542978ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16304392836807626932ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5364892074335672409ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11994824159057606910ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15746995077508878110ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8621459951390778942ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8747698668867826209ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18172279406893935922ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3866908808310807915ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2352967073816290792ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13853874374308626425ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 417189406250120587ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16075929536260910449ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1407302481156437542ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11285200349876812194ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15419257040076465140ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12263403181009719552ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4983177989050519620ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13101109992224402702ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1667915031109616256ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__in_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17139915978610152682ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain, __VscopeHash, 11036816408966757294ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14698735842623161453ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6789335780045721098ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 82141062198038272ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14892834174640297001ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0, __VscopeHash, 1396081639124284983ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr, __VscopeHash, 9536259322398642483ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state, __VscopeHash, 18069159286668003366ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg, __VscopeHash, 15477469177925707787ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5719895971448645497ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17788636799848531240ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted, __VscopeHash, 13803879452690613307ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17364965401714222514ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17130611675393521400ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16325240026351718086ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5888891840836168208ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18299839345756464513ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9091398613246946019ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9822872787567257803ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8670963226712002351ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10597694658604421511ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12850537677987506643ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12985033281880362426ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17220367520146535080ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 868866104388434935ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9225921551083162372ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1596642023445500914ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2367182153347330928ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10200088389044964756ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15804921939023705051ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5243788044308720897ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1458199507854508811ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed, __VscopeHash, 7934553398841680009ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate, __VscopeHash, 17611037882493433890ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10292132936330825676ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12560653179408118065ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17953179497931544655ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4579103914240826369ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2743701866888018597ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13073520371116651580ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6757950672207350660ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6547885092749105681ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3570669366137851289ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10279177053213886682ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9243101097472118926ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5913108127844996532ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10514648074588130630ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3945523217540580215ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13436254726218397724ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 155532346655229773ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15306913797686232529ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7779117031775517568ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5102915084873775732ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16040766758120512247ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17730155758614019762ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14820459817755711147ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9814421567350234913ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14158280549033857347ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes, __VscopeHash, 10927355640486483389ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes, __VscopeHash, 16456536754735775123ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15897904073504834384ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5377912820441096589ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1146957144872639037ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16508343981872786581ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2658547581133209578ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10972527833623301962ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17204216917045512345ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3899918674182379822ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5181805285168268324ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8940904872610391371ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3065067076323025868ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 684810125456927148ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15282789122717803388ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 868677310145568050ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14334165273488005951ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7135044236726562990ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17847778744225854362ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5386409927262654292ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3756792247623485273ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7053742602338654282ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7075486064051484876ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1210365741250504412ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6527024062871977212ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7778851406580116736ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10680107323076688430ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1976151952684887021ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 913598715179336869ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5245203446081769775ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6139684710771278619ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 125887078880041103ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4003520186795957349ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15027302628350647686ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8483861209811102687ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18222438173467760834ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11026594010889289869ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__key_in, __VscopeHash, 14377374837070748879ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__step = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9959817971944244695ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__k_round = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17305350757276678611ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__k_phase = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13860644209388924189ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__keys_flat, __VscopeHash, 437829318085126919ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__prev, __VscopeHash, 1549538854712326521ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2112734604687114973ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8982378751843680781ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10754024822973263523ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__d = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7815625114461025789ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__rot = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15038938320070983698ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__sub_b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13462570120542298247ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__rc = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8132468721177167950ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__g = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2465090214528544044ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__ap = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1785437308716188853ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__bp = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 839056842147623077ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__cp = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7653038265291497798ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__dp = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6336379705994967604ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__nxt, __VscopeHash, 8703603894290264787ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__nxt_slot = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 12710994749479626347ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 598143505177401332ull);
    vlSelf->aes_top_dup__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__rc = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4613950213410054751ull);
    vlSelf->__Vdfg_Regularize_456 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__aes_top_dup__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top_dup__DOT__dut__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top_dup__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top_dup__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top_dup__DOT__dut__DOT__u_keys__DOT__clk__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
}
