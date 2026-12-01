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
        vlSelfRef.aes_top__DOT__state = 0U;
        vlSelfRef.aes_top__DOT__k_round = 0U;
        vlSelfRef.aes_top__DOT__k_phase = 0U;
        vlSelfRef.aes_top__DOT__d_round = 0U;
        vlSelfRef.aes_top__DOT__d_phase = 0U;
        vlSelfRef.aes_top__DOT__m_hold = 0U;
        vlSelfRef.aes_top__DOT__out_v = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[0U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[1U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[2U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[3U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[3U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[0U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[1U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[2U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[3U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[3U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U] = 0U;
        vlSelfRef.aes_top__DOT__u_keys__DOT__loaded = 0U;
        VL_ASSIGN_W(1408, vlSelfRef.aes_top__DOT__u_keys__DOT__keys, Vtop__ConstPool__CONST_1);
        vlSelfRef.aes_top__DOT__u_keys__DOT__ks = 0U;
    }
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__clk__0 
        = vlSelfRef.aes_top__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__clk__0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__clk__0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk__0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk__0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__u_keys__DOT__clk__0 
        = vlSelfRef.aes_top__DOT__u_keys__DOT__clk;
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
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__u_keys__DOT__u_ksbox__0(Vtop_aes_sbox_byte* vlSelf);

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
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__u_keys__DOT__u_ksbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__u_keys__DOT__u_ksbox));
                {
                    // Body
                    // Inlined CFunc: _ico_comb__TOP__1
                    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out 
                        = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox.out_b;
                    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out 
                        = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox.out_b;
                    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sel_out 
                        = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sbox.out_b;
                    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sel_out 
                        = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sbox.out_b;
                    vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b 
                        = vlSymsp->vlInst.TOP__aes_top__DOT__u_keys__DOT__u_ksbox.out_b;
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
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge aes_top.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge aes_top.G_LANE[3].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge aes_top.G_LANE[2].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(posedge aes_top.G_LANE[1].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @(posedge aes_top.G_LANE[0].u_lane.clk)\n");
    }
    if ((1U & (::IData)((triggers[0U] >> 5U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 5 is active: @(posedge aes_top.u_keys.clk)\n");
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
    VL_SCOPED_RAND_RESET_W(512, vlSelf->__VprimaryPorts.in_blocks, __VscopeHash, 16615510978723455766ull);
    vlSelf->__VprimaryPorts.in_mask = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10815230908233374180ull);
    vlSelf->__VprimaryPorts.out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2886291494070200219ull);
    vlSelf->__VprimaryPorts.out_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17332470166291283643ull);
    VL_SCOPED_RAND_RESET_W(512, vlSelf->__VprimaryPorts.out_blocks, __VscopeHash, 3309444499293962544ull);
    vlSelf->__VprimaryPorts.out_mask = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5760574028054188361ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->__VprimaryPorts.dbg_keys, __VscopeHash, 12859092870834988281ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__VprimaryPorts.dbg_state0, __VscopeHash, 3490728953060791429ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->__VprimaryPorts.dbg_sub0, __VscopeHash, 7840600499535928681ull);
    vlSelf->__VprimaryPorts.dbg_kround = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1989589603952533351ull);
    vlSelf->__VprimaryPorts.dbg_dround = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14762787342403118429ull);
    vlSelf->__VprimaryPorts.dbg_ctl_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 675860365525310332ull);
    vlSelf->aes_top__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10966075383111870463ull);
    vlSelf->aes_top__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3272957141375746456ull);
    vlSelf->aes_top__DOT__key_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13124316171173443165ull);
    vlSelf->aes_top__DOT__key_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 364695893937384597ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__key_data, __VscopeHash, 600931777762068782ull);
    vlSelf->aes_top__DOT__key_loaded = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10009050254801594153ull);
    vlSelf->aes_top__DOT__in_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2723648841304756707ull);
    vlSelf->aes_top__DOT__in_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7232047287785294914ull);
    VL_SCOPED_RAND_RESET_W(512, vlSelf->aes_top__DOT__in_blocks, __VscopeHash, 16333308178337480966ull);
    vlSelf->aes_top__DOT__in_mask = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8662851569594073739ull);
    vlSelf->aes_top__DOT__out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9556023017365286209ull);
    vlSelf->aes_top__DOT__out_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10293599573227180439ull);
    VL_SCOPED_RAND_RESET_W(512, vlSelf->aes_top__DOT__out_blocks, __VscopeHash, 16050730305445191388ull);
    vlSelf->aes_top__DOT__out_mask = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11475927047938433431ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->aes_top__DOT__dbg_keys, __VscopeHash, 11648926578693583954ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__dbg_state0, __VscopeHash, 6250359773845043095ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__dbg_sub0, __VscopeHash, 16723871734143900092ull);
    vlSelf->aes_top__DOT__dbg_kround = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2687591468071094936ull);
    vlSelf->aes_top__DOT__dbg_dround = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3286564679249252619ull);
    vlSelf->aes_top__DOT__dbg_ctl_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7209774364060592113ull);
    vlSelf->aes_top__DOT__key_accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13874762156608380529ull);
    vlSelf->aes_top__DOT__data_accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13241034952336988600ull);
    vlSelf->aes_top__DOT__out_accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2561583064216736049ull);
    vlSelf->aes_top__DOT__expand_step = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11196598023150202274ull);
    vlSelf->aes_top__DOT__run_sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17827462980341900764ull);
    vlSelf->aes_top__DOT__run_commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5929372077419972190ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->aes_top__DOT__keys_flat, __VscopeHash, 9455964124862557941ull);
    vlSelf->aes_top__DOT__k_loaded = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13773714619443534668ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__key0, __VscopeHash, 12269230526917115122ull);
    vlSelf->aes_top__DOT__key_idx = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 14867502295865413389ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__key_cur, __VscopeHash, 12283116510565907477ull);
    VL_SCOPED_RAND_RESET_W(512, vlSelf->aes_top__DOT__lane_state, __VscopeHash, 5628363707001649414ull);
    VL_SCOPED_RAND_RESET_W(512, vlSelf->aes_top__DOT__lane_sub, __VscopeHash, 4952370090106222385ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7264684353985934352ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13532026250865382363ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__in_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17761263600659515499ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__plain, __VscopeHash, 7252960269921748720ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3233643211214745235ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__byte_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14154342774142419071ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1393136547140323656ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3105637850914802190ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0, __VscopeHash, 7726435933924509949ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr, __VscopeHash, 18246143552082944935ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state, __VscopeHash, 6004417889095470596ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg, __VscopeHash, 18373187355866250067ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13277241051219346002ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sel_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2975697503841481057ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted, __VscopeHash, 14324608690210489242ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14436193677488779060ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18417068602864966446ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14806411656881275917ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16451837723216976769ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5117827298501337706ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13231696530554407033ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17938270380498805301ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9729619827544333555ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7542336776516172965ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10644529286448414763ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7493750807149226752ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6128410953817138450ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4457560936949034733ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4169158163821387270ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10668429791315047285ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2949818620767597861ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9636042151563376683ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6809638407588998707ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 992451302011595076ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8159892341684437324ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed, __VscopeHash, 11844779289948861977ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate, __VscopeHash, 862073620185191934ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7926839375634776772ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17889780309616309670ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2803455922951677833ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11432899791262520369ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16027521845983597928ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5940221539100129763ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7503147394097835008ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15826290884108564892ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12863639934651224390ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2577136056833629525ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18119166940681228205ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 211474848603057063ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13030593829289688104ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1140047040914151149ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3292363448181622743ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4304313139886367776ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11204995478959892113ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8522903975540624693ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1216511911475052932ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6634701978409861533ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8405057429828776835ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15963629451769214505ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8932887599268396900ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14352000998498633954ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes, __VscopeHash, 18127391393931107033ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes, __VscopeHash, 14629587222807832293ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8326117522820820617ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8323736947874430500ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2545328853600241713ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6043350479966333492ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9707971308450192734ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9444943159251152811ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16792336543238769961ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2667377884996677828ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4566128594697995175ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7271957239038235466ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6098778855973248560ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16904233620473381613ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2915848154540131491ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10836183027205729192ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16914842029132765640ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7707516387341650352ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1933820024823642191ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16434855256752899002ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9960133771546390366ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17329443042611911287ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6530039218073504259ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11820230835083665885ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1600323347423347485ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6516045412163673867ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12710297313965757149ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9460155563828033707ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18155798727303186393ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2974606929856268500ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 362345772299792051ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1589584209339053921ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10731306127887661817ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10097034290708630379ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8582195047996702421ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12061210193294062459ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__in_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12203430363696705432ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__plain, __VscopeHash, 1789514683257461113ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14858392592795463763ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__byte_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8294659072652483702ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15071796376082597003ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12138071714324723624ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0, __VscopeHash, 14460647113321877840ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr, __VscopeHash, 10818203322364882914ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state, __VscopeHash, 604058034982848198ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg, __VscopeHash, 8193786676447493187ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4620917425049387292ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sel_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1130461402716191043ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted, __VscopeHash, 10901646326722216555ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11981673588612757855ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7372320287679679734ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5576736523058070559ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15220808470312104728ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10735073051403558131ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14736021625141637170ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18122874977016787465ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5674611557426568208ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14145622812835853494ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17541664551440376097ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4251845059455152173ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2654677939694369812ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8066754783089918451ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17455519013788996574ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8710303601715338545ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18099067832414400550ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13887752325806800141ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15480770859090726590ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13713387988911459399ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13295869375581898360ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed, __VscopeHash, 15566839750297996855ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate, __VscopeHash, 5431418899649505484ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9147662398045294029ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10478368165742637650ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17569740449233203392ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17190362460753036133ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8491035589605302803ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 166065844192677370ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12074817948882882544ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10905525497606109411ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11923004423918141083ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 422738119382453482ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13873651287790452122ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16925611190654937263ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4275165735793057709ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16683532962635219853ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11782185579209439535ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10407734637963226542ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1513621401615198524ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1282748074920133260ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11878977328459926463ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17377887501988448035ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6763336939929371295ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8699264094991681812ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4524493382957950818ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13536340638414558000ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes, __VscopeHash, 5385233639700810787ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes, __VscopeHash, 5206641359386970802ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3104249094792907567ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2228721913468008490ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5204250777161341729ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5418400796390857540ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14041033855136070285ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3993513710777024007ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11441059009719287168ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3328830680305960167ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8970870132233147088ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17897223331030211894ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13597752450616275023ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8026441242547076821ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4517642495622303742ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 751828245570220197ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4092450727652094613ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9669350070241635949ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2124590607256839332ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4469946104820946510ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14115392086409228563ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3936142485330089741ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15135008653862713515ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5141144932249040777ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 577388705527268119ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8937109549216838420ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11314214067493331793ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15570193448312458913ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2576189720002650944ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2546683506844787155ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15974261157975820823ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15876797066965556788ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15483876320966694765ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14842183225697403645ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5775814173386727404ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1613943083287810675ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__in_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11704847581837337767ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain, __VscopeHash, 2340071215675924277ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 486409514907372895ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6317940313600708458ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6785724382635482447ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3133851339827788528ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0, __VscopeHash, 13961438687038402885ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr, __VscopeHash, 2659927508071208155ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state, __VscopeHash, 17558530578285200405ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg, __VscopeHash, 18429562043920502369ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6466850400521096270ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1454345673174095843ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted, __VscopeHash, 8547474379982598063ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4208190173977770949ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6637730071840192586ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9876864953539605037ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3796149318332349739ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16019757627383373687ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11320923822971638391ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10393456635671440189ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15843254667211924241ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5063014945513391156ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4685747202667724564ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3012628749280452358ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8612493388809998983ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6178739823493823361ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13813454934772391445ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12023561894561679984ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4880130352743251919ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4611395908443496359ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 316069058304807912ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11279861503627893662ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7378959271491311164ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed, __VscopeHash, 7598179231649494193ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate, __VscopeHash, 9231229532809525254ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12267553273102662217ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4460223523854795313ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11527292981188000995ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8180398988409714651ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7134721906652967507ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13231627688908315969ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3275028737728780608ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14724109613560226777ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12398103229344589162ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3834514123472683832ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2168772458237388287ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15192284847274729650ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2289703326464908070ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13508234113147041588ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10626636498752258402ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4800488342828438448ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3690694376747506102ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14024499853219057211ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2954384151699147924ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 647848312951138901ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16249208328084267469ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14905746271415938523ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8908316562338358446ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11888188016282148741ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes, __VscopeHash, 9751122697014791968ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes, __VscopeHash, 14613311193537935349ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17357516042946746872ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10106678035723857881ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7027744222510890223ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1115681034527174709ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16539656063860492858ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5541083778782313715ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10360419541841644354ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6399669136649743303ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5705692864107063589ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16468516614301853609ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8102722743866002341ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8078411297672402655ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15413549814218769159ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9621790488427331570ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12472960406102804255ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1378856710835036583ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8038709324917119306ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10143790535693433006ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1293861895091463440ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5864276881228848326ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1329574954658038508ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9363409531142784633ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7481427983771042388ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5255364375044439603ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14499842785347231560ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3441932278915246979ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16869809513550312854ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3595397892070403481ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6344992948319889630ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17912049940010580186ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18225566508665828087ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7215535812928672393ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14140931214462777842ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14090610120556073825ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__in_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5270659588593160934ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain, __VscopeHash, 9849261673547031223ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16940382510066763266ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11195108193991492549ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9237739364909316454ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2412029569328751837ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0, __VscopeHash, 9248111513192630047ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr, __VscopeHash, 8725972197515247080ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state, __VscopeHash, 7585306945984954408ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg, __VscopeHash, 7988376861685635262ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18037175014661447573ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3500871417021009220ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted, __VscopeHash, 14659997559572454675ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9892743532133635855ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14544786931660671409ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13562612353681382822ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18434326357069474649ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7726145455581994656ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9193106878731523601ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7263019970452937527ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15221253746535991117ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3270782238348688212ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14758128261406978714ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8506071520181515142ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9988880034450655114ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7081187884312045811ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 682219241068290418ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12597590333746608491ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14561687801124913070ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14058807539290109443ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 610363626831508654ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1345832056984613483ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12162009605892284681ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed, __VscopeHash, 9142923498780869174ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate, __VscopeHash, 1071397367101212706ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2244003455647999245ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2190663379316786316ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6910834401904080571ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7261866048220663064ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16684287927270682010ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9687690394726868058ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7027934449242483667ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5737139485708760741ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3125900548365922346ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15068334855318430826ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7545544616558930622ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9022177101119554731ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13031988652919587520ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1221075713788439311ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10446207270295222827ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11214917096765230313ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6643254582233735593ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 344785568478539794ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 229941407345292848ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7179179852281955818ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5364929844315615732ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13566884417556420013ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6805189891576306983ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4979698357297941917ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes, __VscopeHash, 17212443681920715885ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes, __VscopeHash, 14791427980038502262ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14741073232804219410ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11162476798175871086ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10470636323352753815ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9506870651589467326ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6806386392891594999ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9798562868919027472ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10989252281745798111ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13685638585215630611ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3378052403561141314ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14665692380553136325ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9487320341615691914ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5946018150359970903ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2884900594221564243ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15916110126944551861ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12990325626918201074ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11918797862030788289ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 733873427095548953ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15077951291357599222ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16708875579820825609ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14288226154464022046ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2038351278403557544ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13803931380816923871ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16726983889545875819ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5288543290995702494ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 37149968432816167ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14701855238722033423ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14416397097975158201ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2250056566325882543ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4388136203867313699ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7075392351061235125ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1339663628118154080ull);
    vlSelf->aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2573192497357510017ull);
    vlSelf->aes_top__DOT__u_keys__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9251299497438786925ull);
    vlSelf->aes_top__DOT__u_keys__DOT__rst = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17511296460433244865ull);
    vlSelf->aes_top__DOT__u_keys__DOT__load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1829920382122007257ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__u_keys__DOT__key_in, __VscopeHash, 6458445225301472470ull);
    vlSelf->aes_top__DOT__u_keys__DOT__step = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5527795460704001599ull);
    vlSelf->aes_top__DOT__u_keys__DOT__k_round = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11947839827244324807ull);
    vlSelf->aes_top__DOT__u_keys__DOT__k_phase = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 3738009386682416905ull);
    VL_SCOPED_RAND_RESET_W(1408, vlSelf->aes_top__DOT__u_keys__DOT__keys_flat, __VscopeHash, 9470905632103107510ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__u_keys__DOT__prev, __VscopeHash, 6921530073510248375ull);
    vlSelf->aes_top__DOT__u_keys__DOT__a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12444055613288841033ull);
    vlSelf->aes_top__DOT__u_keys__DOT__b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6968341930259484587ull);
    vlSelf->aes_top__DOT__u_keys__DOT__c = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10510420776297422342ull);
    vlSelf->aes_top__DOT__u_keys__DOT__d = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4533834486034808580ull);
    vlSelf->aes_top__DOT__u_keys__DOT__rot = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 568558740373489786ull);
    vlSelf->aes_top__DOT__u_keys__DOT__sub_b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16929675263167044710ull);
    vlSelf->aes_top__DOT__u_keys__DOT__rc = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15886977284911306653ull);
    vlSelf->aes_top__DOT__u_keys__DOT__g = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4276951282814951561ull);
    vlSelf->aes_top__DOT__u_keys__DOT__ap = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14744695585395566667ull);
    vlSelf->aes_top__DOT__u_keys__DOT__bp = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11225073769106365960ull);
    vlSelf->aes_top__DOT__u_keys__DOT__cp = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1002196284082514306ull);
    vlSelf->aes_top__DOT__u_keys__DOT__dp = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11180411948677335697ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->aes_top__DOT__u_keys__DOT__nxt, __VscopeHash, 4387773897078160623ull);
    vlSelf->aes_top__DOT__u_keys__DOT__nxt_slot = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 3859809024727379063ull);
    vlSelf->aes_top__DOT__u_keys__DOT__u_rcon__DOT__idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6531673111341190073ull);
    vlSelf->aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 112105431436584096ull);
    vlSelf->__Vdfg_Regularize_815 = 0;
    vlSelf->__VstlTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VstlTriggered.data(), sizeof(vlSelf->__VstlTriggered[0]), 1);
    vlSelf->__VicoTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VicoTriggered.data(), sizeof(vlSelf->__VicoTriggered[0]), 1);
    vlSelf->__VactTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VactTriggered.data(), sizeof(vlSelf->__VactTriggered[0]), 1);
    vlSelf->__Vtrigprevexpr___TOP__aes_top__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__aes_top__DOT__u_keys__DOT__clk__0 = 0;
    vlSelf->__VnbaTriggered[0] = 0;
    VL_UNPACKED_FILL(vlSelf->__VnbaTriggered.data(), sizeof(vlSelf->__VnbaTriggered[0]), 1);
}
