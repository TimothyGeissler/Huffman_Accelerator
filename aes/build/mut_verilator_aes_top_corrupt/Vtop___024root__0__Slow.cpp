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
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__state = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_round = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__k_phase = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_round = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__d_phase = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__m_hold = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__out_v = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U] = 0U;
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__loaded = 0U;
        VL_ASSIGN_W(1408, vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys, Vtop__ConstPool__CONST_1);
        vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ks = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__clk__0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk__0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk__0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__clk__0 
        = vlSelfRef.aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__clk;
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
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_ksbox__0(Vtop_aes_sbox_byte* vlSelf);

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
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge aes_top_corrupt.dut.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge aes_top_corrupt.dut.G_LANE[1].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge aes_top_corrupt.dut.G_LANE[0].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(posedge aes_top_corrupt.dut.u_keys.clk)\n");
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
    vlSelf->aes_top_corrupt__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6002609910633356472ull);
    vlSelf->aes_top_corrupt__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3054549688952014464ull);
    vlSelf->aes_top_corrupt__DOT__key_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8129679881274768372ull);
    vlSelf->aes_top_corrupt__DOT__key_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18326614611027829476ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__key_data, __VscopeHash, 1942491769179191665ull);
    vlSelf->aes_top_corrupt__DOT__key_loaded = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 525133579335080816ull);
    vlSelf->aes_top_corrupt__DOT__in_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6490841085576156496ull);
    vlSelf->aes_top_corrupt__DOT__in_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16533156854307311008ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_corrupt__DOT__in_blocks, __VscopeHash, 3821605728740718900ull);
    vlSelf->aes_top_corrupt__DOT__in_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4585449955773070573ull);
    vlSelf->aes_top_corrupt__DOT__out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15946103548480078301ull);
    vlSelf->aes_top_corrupt__DOT__out_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17132978656212057231ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_corrupt__DOT__out_blocks, __VscopeHash, 4170420946037640462ull);
    vlSelf->aes_top_corrupt__DOT__out_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9613438997587192665ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_corrupt__DOT__clean, __VscopeHash, 1041916507751475625ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6025947732690418285ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9696581193163541482ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__key_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5819184396412271052ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__key_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10496763578629630147ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__key_data, __VscopeHash, 1507144699411041848ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__key_loaded = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8028294031323139643ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__in_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13328849946638844313ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__in_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12235228929243113350ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_corrupt__DOT__dut__DOT__in_blocks, __VscopeHash, 194855345655525454ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__in_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16519493353780607538ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6899149970330985325ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__out_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3483116810980054603ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_corrupt__DOT__dut__DOT__out_blocks, __VscopeHash, 15272138754821320066ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__out_mask = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11436683781178642995ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->aes_top_corrupt__DOT__dut__DOT__dbg_keys, __VscopeHash, 13321025904672586538ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__dbg_state0, __VscopeHash, 7690887855584004876ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__dbg_sub0, __VscopeHash, 17698545728673664302ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__dbg_kround = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6484325996775479093ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__dbg_dround = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7412482174572883184ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__dbg_ctl_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9797102560084020393ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__key_accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 692854709405723455ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__data_accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5793630782898701768ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__out_accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16672626381404537814ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__expand_step = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 415548407837722055ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__run_sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18426674786941437968ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__run_commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13832603597565348207ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->aes_top_corrupt__DOT__dut__DOT__keys_flat, __VscopeHash, 7197782128817617806ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__k_loaded = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7312719249504966029ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__key0, __VscopeHash, 1699542990648463815ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__key_idx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12484810962227711017ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__key_cur, __VscopeHash, 15399102864147793918ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_corrupt__DOT__dut__DOT__lane_state, __VscopeHash, 9516502354077543278ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->aes_top_corrupt__DOT__dut__DOT__lane_sub, __VscopeHash, 15549447383762892449ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3630997643482197608ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12974883141545534978ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__in_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 908330036412006603ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain, __VscopeHash, 3375777039955843357ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9947602820480665600ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14855598263299049944ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2045357064483904269ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12479669766290700140ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0, __VscopeHash, 3771023052109133369ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr, __VscopeHash, 1487304222968774484ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state, __VscopeHash, 3342791675333661922ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg, __VscopeHash, 2907924449211085779ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3607008814362639736ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12528356266160463421ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted, __VscopeHash, 12648190070138356140ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4026141323502560993ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16564874780003265431ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14166818453774905418ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8601023160588593385ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2517866837220645509ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8076252077321710864ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2111207675078102719ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7170112484385970812ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14395744431552707188ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16780544091270587099ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8955946938504860573ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10752642103534396504ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16846810758667263074ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2425449733393612735ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4409064796382492381ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11001476708716803637ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16570693133504231603ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2793619151766302967ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15378836929216349300ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13181541143317167424ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed, __VscopeHash, 3206623479035872546ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate, __VscopeHash, 7237667282643408752ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14162738829082194164ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2061211691367131023ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7644649142484412722ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6350602442897794394ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17176852578921902913ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18356997558806307324ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2111790334155237740ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11851087325739743056ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 33102773263321340ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12281591024957143541ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11787809711365298769ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4373803098911186460ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12978956360761171831ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7277278208162218636ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2861421300295071097ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6055071702631390976ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8285686108398007182ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6112956993367288543ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12165627394100477158ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8977862743728421978ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7366176874784309374ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12027266245365816280ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17066172429759435740ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3280517726631382882ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes, __VscopeHash, 11148966929649114257ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes, __VscopeHash, 10205178296864575862ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12516247629644446457ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7288204277416123389ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7452163374472043639ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9140350429205467147ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16487777251268345594ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5076056989655745290ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3701261923598040881ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9640724620461198551ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2200533980472314012ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4462210869993515230ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12214343239020437010ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8513053558611838890ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12080258488369410581ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11942325120007539805ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6172532095300794179ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3310203007580663101ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3108014105418204515ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 788909447018160189ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13471899928196542926ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17410013865175245476ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4170605033213576703ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16689406133811264308ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8162842765317768659ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16778533325261191060ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13488971412200914711ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7353338126028471091ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13656880157548469053ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 720732956873488205ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6075765263741692602ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10311170391811444133ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8231319837014178828ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1679048279384550877ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4200091870274147323ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9696029100647814885ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__in_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18138784181780893675ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain, __VscopeHash, 14863804910531892729ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13690868369598284702ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 258408491904025082ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5365271778088102327ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1238504332913333735ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0, __VscopeHash, 900338257883897352ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr, __VscopeHash, 2591580683927344514ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state, __VscopeHash, 14040017925795545854ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg, __VscopeHash, 13460325324291873947ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14038206273689067379ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10412385707457756805ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted, __VscopeHash, 6875799136062419777ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4297648857953227669ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14587892196310178608ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4494910589664153043ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10748994437451763701ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16219768081018704179ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14681444010492498153ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2814499157499219946ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12746278677096334382ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4139567329672530693ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8732480162958360734ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9885014752736584394ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6381485988957906238ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13837287090824915809ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11387300807089123269ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4652899134144286646ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7610427438646990533ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17944195806987528446ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5911267715116676761ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17629164809017131701ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1604559091804174769ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed, __VscopeHash, 17655166448644324540ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate, __VscopeHash, 10228848098875057960ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14871230655635129411ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2916725686204330554ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7947926307425392103ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8833236125120067098ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12493051178227266702ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9529245699998864534ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3653637875773373460ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8231110133049399552ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4529225310066307093ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6756872076062235868ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9147573715488582998ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17079725197167184254ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18394886782901904128ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9946028570481337677ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16358545609552470018ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3599047643239050975ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4074523073175811156ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4738992619204474845ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16318996187504629883ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4851363979325208217ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12225986039448799355ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10434184429743734107ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4103264754649073355ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12008876420066569258ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes, __VscopeHash, 10120375360521049959ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes, __VscopeHash, 5233746967914448221ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8894454236189323360ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2203813370651288470ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5684388107341076808ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12539074097154775153ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9374009949178438350ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2811263007655266511ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4377070897342611257ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15364751193832961773ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 31612667281105119ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9466473798338489645ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 296466229891431878ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16375069184764658551ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11427495277891171513ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3355906266693191045ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6180274215402377285ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16555429277913940313ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2158667056194497400ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16430238794315564166ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2637059259336666963ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9600096413161673182ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11735821606938868248ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6977582008655142182ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4067849458986952238ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15951846591173315697ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16941227849628835893ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2900033764604129579ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14873401791407621120ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9486486676812259472ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16167988640369202494ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13799847521532729871ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6562624909658254864ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4862683989134172597ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 594272749508469770ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12952012432299015915ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12448934266521795848ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__key_in, __VscopeHash, 11159212791949689047ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__step = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11583471687656732671ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_round = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11517670857655515321ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__k_phase = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 17862148358089600745ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__keys_flat, __VscopeHash, 11131343964750375141ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__prev, __VscopeHash, 7699403217290584824ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15149536257237003299ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17358344410589540121ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5399745656321784439ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__d = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2119584866974867502ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rot = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17494527007095834493ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__sub_b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9038475215686758320ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__rc = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16954235406771480285ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__g = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17517215427207056942ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__ap = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8807274110177468706ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__bp = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8353318829169429139ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__cp = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15136761149985657088ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__dp = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12712842061550110686ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt, __VscopeHash, 17313605865815723194ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__nxt_slot = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 7032634828910190382ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11210122070767458354ull);
    vlSelf->aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__u_rcon__DOT__rc = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8020610712181261492ull);
    vlSelf->__Vdfg_Regularize_455 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top_corrupt__DOT__dut__DOT__u_keys__DOT__clk__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
}
