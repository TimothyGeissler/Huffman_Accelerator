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
void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop___024root___ico_comb__TOP__1(Vtop___024root* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf);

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
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__u_sbox));
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__u_sbox));
                Vtop___024root___ico_comb__TOP__1(vlSelf);
                Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__u_sbox));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane));
                Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane));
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
                                                            (((::IData)(
                                                                        ((((::IData)(vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.clk) 
                                                                           & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__clk__0))) 
                                                                          << 1U) 
                                                                         | ((::IData)(vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.clk) 
                                                                            & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__clk__0))))) 
                                                              << 8U) 
                                                             | (((((((::IData)(vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.clk) 
                                                                     & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__clk__0))) 
                                                                    << 3U) 
                                                                   | (((::IData)(vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.clk) 
                                                                       & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane__clk__0))) 
                                                                      << 2U)) 
                                                                  | ((((::IData)(vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.clk) 
                                                                       & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__clk__0))) 
                                                                      << 1U) 
                                                                     | ((::IData)(vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.clk) 
                                                                        & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__clk__0))))) 
                                                                 << 4U) 
                                                                | (((((::IData)(vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.clk) 
                                                                      & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__clk__0))) 
                                                                     << 3U) 
                                                                    | (((::IData)(vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.clk) 
                                                                        & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__clk__0))) 
                                                                       << 2U)) 
                                                                   | ((((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__clk) 
                                                                        & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__u_keys__DOT__clk__0))) 
                                                                       << 1U) 
                                                                      | ((::IData)(vlSelfRef.aes_top__DOT__clk) 
                                                                         & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__clk__0)))))))));
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__clk__0 
            = vlSelfRef.aes_top__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__u_keys__DOT__clk__0 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__clk__0 
            = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.clk;
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__clk__0 
            = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.clk;
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__clk__0 
            = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.clk;
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__clk__0 
            = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.clk;
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane__clk__0 
            = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.clk;
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__clk__0 
            = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.clk;
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__clk__0 
            = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.clk;
        vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__clk__0 
            = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.clk;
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
extern const ::VlWide<256>/*8191:0*/ Vtop__ConstPool__CONST_0;

void Vtop___024root___ico_comb__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_comb__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __VExpandSel_WordIdx_1;
    ::IData/*31:0*/ __VExpandSel_WordIdx_2;
    ::IData/*31:0*/ __Vilp1;
    ::IData/*31:0*/ __Vilp2;
    ::IData/*31:0*/ __Vilp3;
    ::IData/*31:0*/ __Vilp4;
    // Body
    vlSelfRef.aes_top__DOT__dbg_ctl_state = vlSelfRef.aes_top__DOT__state;
    vlSelfRef.aes_top__DOT__dbg_dround = (0x0000000fU 
                                          & (::IData)(vlSelfRef.aes_top__DOT__d_round));
    vlSelfRef.aes_top__DOT__dbg_kround = (0x0000000fU 
                                          & (::IData)(vlSelfRef.aes_top__DOT__k_round));
    vlSelfRef.aes_top__DOT__out_mask = vlSelfRef.aes_top__DOT__m_hold;
    vlSelfRef.aes_top__DOT__expand_step = (1U == (::IData)(vlSelfRef.aes_top__DOT__state));
    vlSelfRef.aes_top__DOT__key_data[0U] = vlSelfRef.__VprimaryPorts.key_data[0U];
    vlSelfRef.aes_top__DOT__key_data[1U] = vlSelfRef.__VprimaryPorts.key_data[1U];
    vlSelfRef.aes_top__DOT__key_data[2U] = vlSelfRef.__VprimaryPorts.key_data[2U];
    vlSelfRef.aes_top__DOT__key_data[3U] = vlSelfRef.__VprimaryPorts.key_data[3U];
    vlSelfRef.aes_top__DOT__out_ready = vlSelfRef.__VprimaryPorts.out_ready;
    vlSelfRef.aes_top__DOT__u_keys__DOT__k_phase = vlSelfRef.aes_top__DOT__k_phase;
    vlSelfRef.aes_top__DOT__in_mask = vlSelfRef.__VprimaryPorts.in_mask;
    vlSelfRef.aes_top__DOT__in_blocks[0U] = vlSelfRef.__VprimaryPorts.in_blocks[0U];
    vlSelfRef.aes_top__DOT__in_blocks[1U] = vlSelfRef.__VprimaryPorts.in_blocks[1U];
    vlSelfRef.aes_top__DOT__in_blocks[2U] = vlSelfRef.__VprimaryPorts.in_blocks[2U];
    vlSelfRef.aes_top__DOT__in_blocks[3U] = vlSelfRef.__VprimaryPorts.in_blocks[3U];
    vlSelfRef.aes_top__DOT__in_blocks[4U] = vlSelfRef.__VprimaryPorts.in_blocks[4U];
    vlSelfRef.aes_top__DOT__in_blocks[5U] = vlSelfRef.__VprimaryPorts.in_blocks[5U];
    vlSelfRef.aes_top__DOT__in_blocks[6U] = vlSelfRef.__VprimaryPorts.in_blocks[6U];
    vlSelfRef.aes_top__DOT__in_blocks[7U] = vlSelfRef.__VprimaryPorts.in_blocks[7U];
    vlSelfRef.aes_top__DOT__in_blocks[8U] = vlSelfRef.__VprimaryPorts.in_blocks[8U];
    vlSelfRef.aes_top__DOT__in_blocks[9U] = vlSelfRef.__VprimaryPorts.in_blocks[9U];
    vlSelfRef.aes_top__DOT__in_blocks[10U] = vlSelfRef.__VprimaryPorts.in_blocks[10U];
    vlSelfRef.aes_top__DOT__in_blocks[11U] = vlSelfRef.__VprimaryPorts.in_blocks[11U];
    vlSelfRef.aes_top__DOT__in_blocks[12U] = vlSelfRef.__VprimaryPorts.in_blocks[12U];
    vlSelfRef.aes_top__DOT__in_blocks[13U] = vlSelfRef.__VprimaryPorts.in_blocks[13U];
    vlSelfRef.aes_top__DOT__in_blocks[14U] = vlSelfRef.__VprimaryPorts.in_blocks[14U];
    vlSelfRef.aes_top__DOT__in_blocks[15U] = vlSelfRef.__VprimaryPorts.in_blocks[15U];
    vlSelfRef.aes_top__DOT__in_blocks[16U] = vlSelfRef.__VprimaryPorts.in_blocks[16U];
    vlSelfRef.aes_top__DOT__in_blocks[17U] = vlSelfRef.__VprimaryPorts.in_blocks[17U];
    vlSelfRef.aes_top__DOT__in_blocks[18U] = vlSelfRef.__VprimaryPorts.in_blocks[18U];
    vlSelfRef.aes_top__DOT__in_blocks[19U] = vlSelfRef.__VprimaryPorts.in_blocks[19U];
    vlSelfRef.aes_top__DOT__in_blocks[20U] = vlSelfRef.__VprimaryPorts.in_blocks[20U];
    vlSelfRef.aes_top__DOT__in_blocks[21U] = vlSelfRef.__VprimaryPorts.in_blocks[21U];
    vlSelfRef.aes_top__DOT__in_blocks[22U] = vlSelfRef.__VprimaryPorts.in_blocks[22U];
    vlSelfRef.aes_top__DOT__in_blocks[23U] = vlSelfRef.__VprimaryPorts.in_blocks[23U];
    vlSelfRef.aes_top__DOT__in_blocks[24U] = vlSelfRef.__VprimaryPorts.in_blocks[24U];
    vlSelfRef.aes_top__DOT__in_blocks[25U] = vlSelfRef.__VprimaryPorts.in_blocks[25U];
    vlSelfRef.aes_top__DOT__in_blocks[26U] = vlSelfRef.__VprimaryPorts.in_blocks[26U];
    vlSelfRef.aes_top__DOT__in_blocks[27U] = vlSelfRef.__VprimaryPorts.in_blocks[27U];
    vlSelfRef.aes_top__DOT__in_blocks[28U] = vlSelfRef.__VprimaryPorts.in_blocks[28U];
    vlSelfRef.aes_top__DOT__in_blocks[29U] = vlSelfRef.__VprimaryPorts.in_blocks[29U];
    vlSelfRef.aes_top__DOT__in_blocks[30U] = vlSelfRef.__VprimaryPorts.in_blocks[30U];
    vlSelfRef.aes_top__DOT__in_blocks[31U] = vlSelfRef.__VprimaryPorts.in_blocks[31U];
    vlSelfRef.aes_top__DOT__run_sub = ((2U == (::IData)(vlSelfRef.aes_top__DOT__state)) 
                                       & (0x0fU >= (::IData)(vlSelfRef.aes_top__DOT__d_phase)));
    vlSelfRef.aes_top__DOT__run_commit = ((2U == (::IData)(vlSelfRef.aes_top__DOT__state)) 
                                          & (0x10U 
                                             == (::IData)(vlSelfRef.aes_top__DOT__d_phase)));
    vlSelfRef.aes_top__DOT__clk = vlSelfRef.__VprimaryPorts.clk;
    vlSelfRef.aes_top__DOT__in_valid = vlSelfRef.__VprimaryPorts.in_valid;
    vlSelfRef.aes_top__DOT__k_loaded = vlSelfRef.aes_top__DOT__u_keys__DOT__loaded;
    vlSelfRef.aes_top__DOT__key_valid = vlSelfRef.__VprimaryPorts.key_valid;
    vlSelfRef.aes_top__DOT__key_idx = (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.aes_top__DOT__d_round)));
    vlSelfRef.aes_top__DOT__rst = vlSelfRef.__VprimaryPorts.rst;
    __Vilp1 = 0U;
    do {
        vlSelfRef.aes_top__DOT__u_keys__DOT__keys_flat[__Vilp1] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [__Vilp1];
        __Vilp1 = ((::IData)(1U) + __Vilp1);
    } while ((0x0000002cU > __Vilp1));
    vlSelfRef.aes_top__DOT__u_keys__DOT__k_round = vlSelfRef.aes_top__DOT__k_round;
    vlSelfRef.__VprimaryPorts.dbg_ctl_state = vlSelfRef.aes_top__DOT__dbg_ctl_state;
    vlSelfRef.__VprimaryPorts.dbg_dround = vlSelfRef.aes_top__DOT__dbg_dround;
    vlSelfRef.__VprimaryPorts.dbg_kround = vlSelfRef.aes_top__DOT__dbg_kround;
    vlSelfRef.__VprimaryPorts.out_mask = vlSelfRef.aes_top__DOT__out_mask;
    vlSelfRef.aes_top__DOT__u_keys__DOT__step = vlSelfRef.aes_top__DOT__expand_step;
    vlSelfRef.aes_top__DOT__u_keys__DOT__key_in[0U] 
        = vlSelfRef.aes_top__DOT__key_data[0U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__key_in[1U] 
        = vlSelfRef.aes_top__DOT__key_data[1U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__key_in[2U] 
        = vlSelfRef.aes_top__DOT__key_data[2U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__key_in[3U] 
        = vlSelfRef.aes_top__DOT__key_data[3U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__clk = vlSelfRef.aes_top__DOT__clk;
    vlSelfRef.aes_top__DOT__key_loaded = vlSelfRef.aes_top__DOT__k_loaded;
    vlSelfRef.aes_top__DOT__u_keys__DOT__rst = vlSelfRef.aes_top__DOT__rst;
    vlSelfRef.aes_top__DOT__out_accept = ((::IData)(vlSelfRef.aes_top__DOT__out_v) 
                                          & ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                             & (::IData)(vlSelfRef.aes_top__DOT__out_ready)));
    vlSelfRef.aes_top__DOT__out_valid = ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                         & (::IData)(vlSelfRef.aes_top__DOT__out_v));
    vlSelfRef.__Vdfg_Regularize_396 = ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                       & (0U == (::IData)(vlSelfRef.aes_top__DOT__state)));
    __Vilp2 = 0U;
    do {
        vlSelfRef.aes_top__DOT__keys_flat[__Vilp2] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys_flat
            [__Vilp2];
        __Vilp2 = ((::IData)(1U) + __Vilp2);
    } while ((0x0000002cU > __Vilp2));
    vlSelfRef.aes_top__DOT__u_keys__DOT__nxt_slot = 
        (0x0000003fU & ((::IData)(1U) + (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__idx 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round));
    if ((0x057fU >= (0x00000780U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round) 
                                    << 7U)))) {
        __VExpandSel_WordIdx_1 = (0x0000003cU & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round) 
                                                 << 2U));
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[0U] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [__VExpandSel_WordIdx_1];
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[1U] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [((::IData)(1U) + __VExpandSel_WordIdx_1)];
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[2U] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [((::IData)(2U) + __VExpandSel_WordIdx_1)];
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[3U] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [((::IData)(3U) + __VExpandSel_WordIdx_1)];
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[0U] = 0U;
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[1U] = 0U;
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[2U] = 0U;
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[3U] = 0U;
    }
    vlSelfRef.__VprimaryPorts.key_loaded = vlSelfRef.aes_top__DOT__key_loaded;
    vlSelfRef.__VprimaryPorts.out_valid = vlSelfRef.aes_top__DOT__out_valid;
    vlSelfRef.aes_top__DOT__key_ready = vlSelfRef.__Vdfg_Regularize_396;
    vlSelfRef.aes_top__DOT__in_ready = ((::IData)(vlSelfRef.__Vdfg_Regularize_396) 
                                        & ((~ (::IData)(vlSelfRef.aes_top__DOT__key_valid)) 
                                           & (::IData)(vlSelfRef.aes_top__DOT__key_loaded)));
    __Vilp3 = 0U;
    do {
        vlSelfRef.aes_top__DOT__dbg_keys[__Vilp3] = vlSelfRef.aes_top__DOT__keys_flat
            [__Vilp3];
        __Vilp3 = ((::IData)(1U) + __Vilp3);
    } while ((0x0000002cU > __Vilp3));
    vlSelfRef.aes_top__DOT__key0[0U] = vlSelfRef.aes_top__DOT__keys_flat[0U];
    vlSelfRef.aes_top__DOT__key0[1U] = vlSelfRef.aes_top__DOT__keys_flat[1U];
    vlSelfRef.aes_top__DOT__key0[2U] = vlSelfRef.aes_top__DOT__keys_flat[2U];
    vlSelfRef.aes_top__DOT__key0[3U] = vlSelfRef.aes_top__DOT__keys_flat[3U];
    if ((0x057fU >= (0x00000780U & ((::IData)(vlSelfRef.aes_top__DOT__key_idx) 
                                    << 7U)))) {
        __VExpandSel_WordIdx_2 = (0x0000003cU & ((::IData)(vlSelfRef.aes_top__DOT__key_idx) 
                                                 << 2U));
        vlSelfRef.aes_top__DOT__key_cur[0U] = vlSelfRef.aes_top__DOT__keys_flat
            [__VExpandSel_WordIdx_2];
        vlSelfRef.aes_top__DOT__key_cur[1U] = vlSelfRef.aes_top__DOT__keys_flat
            [((::IData)(1U) + __VExpandSel_WordIdx_2)];
        vlSelfRef.aes_top__DOT__key_cur[2U] = vlSelfRef.aes_top__DOT__keys_flat
            [((::IData)(2U) + __VExpandSel_WordIdx_2)];
        vlSelfRef.aes_top__DOT__key_cur[3U] = vlSelfRef.aes_top__DOT__keys_flat
            [((::IData)(3U) + __VExpandSel_WordIdx_2)];
    } else {
        vlSelfRef.aes_top__DOT__key_cur[0U] = 0U;
        vlSelfRef.aes_top__DOT__key_cur[1U] = 0U;
        vlSelfRef.aes_top__DOT__key_cur[2U] = 0U;
        vlSelfRef.aes_top__DOT__key_cur[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc 
        = Vtop__ConstPool__CONSARRAY_1[vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__idx];
    vlSelfRef.aes_top__DOT__u_keys__DOT__c = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[1U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__d = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[0U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__b = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[2U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__a = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[3U];
    vlSelfRef.__VprimaryPorts.key_ready = vlSelfRef.aes_top__DOT__key_ready;
    vlSelfRef.aes_top__DOT__key_accept = ((::IData)(vlSelfRef.aes_top__DOT__key_valid) 
                                          & ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                             & (::IData)(vlSelfRef.aes_top__DOT__key_ready)));
    vlSelfRef.__VprimaryPorts.in_ready = vlSelfRef.aes_top__DOT__in_ready;
    vlSelfRef.aes_top__DOT__data_accept = ((::IData)(vlSelfRef.aes_top__DOT__in_ready) 
                                           & ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                              & (::IData)(vlSelfRef.aes_top__DOT__in_valid)));
    __Vilp4 = 0U;
    do {
        vlSelfRef.__VprimaryPorts.dbg_keys[__Vilp4] 
            = vlSelfRef.aes_top__DOT__dbg_keys[__Vilp4];
        __Vilp4 = ((::IData)(1U) + __Vilp4);
    } while ((0x0000002cU > __Vilp4));
    vlSelfRef.aes_top__DOT__u_keys__DOT__rc = vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc;
    vlSelfRef.aes_top__DOT__u_keys__DOT__rot = ((vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                                                 << 8U) 
                                                | (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                                                   >> 0x00000018U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__load = vlSelfRef.aes_top__DOT__key_accept;
    vlSelfRef.aes_top__DOT__u_keys__DOT__g = ((0xff000000U 
                                               & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__rc) 
                                                   << 0x00000018U) 
                                                  ^ 
                                                  (0xff000000U 
                                                   & vlSelfRef.aes_top__DOT__u_keys__DOT__ks))) 
                                              | (0x00ffffffU 
                                                 & vlSelfRef.aes_top__DOT__u_keys__DOT__ks));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__u_keys__DOT__rot 
                          >> (0x0000001fU & ((::IData)(0x18U) 
                                             - (0x00000018U 
                                                & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_phase) 
                                                   << 3U))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__ap = (vlSelfRef.aes_top__DOT__u_keys__DOT__a 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__g);
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__out_b 
        = (0x000000ffU & (((0U == (0x0000001fU & (::IData)(
                                                           ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                                                            << 5U))))
                            ? 0U : (Vtop__ConstPool__CONST_0
                                    [(((::IData)(7U) 
                                       + (::IData)(
                                                   ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                                                    << 5U))) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & (::IData)(
                                                               ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                                                                << 5U)))))) 
                          | (Vtop__ConstPool__CONST_0
                             [((::IData)(((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                                          << 5U)) >> 5U)] 
                             >> (0x0000001fU & (::IData)(
                                                         ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                                                          << 5U))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__bp = (vlSelfRef.aes_top__DOT__u_keys__DOT__b 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__ap);
    vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__out_b;
    vlSelfRef.aes_top__DOT__u_keys__DOT__cp = (vlSelfRef.aes_top__DOT__u_keys__DOT__c 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__bp);
    vlSelfRef.aes_top__DOT__u_keys__DOT__dp = (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__cp);
    vlSelfRef.aes_top__DOT__u_keys__DOT__nxt[0U] = vlSelfRef.aes_top__DOT__u_keys__DOT__dp;
    vlSelfRef.aes_top__DOT__u_keys__DOT__nxt[1U] = vlSelfRef.aes_top__DOT__u_keys__DOT__cp;
    vlSelfRef.aes_top__DOT__u_keys__DOT__nxt[2U] = (::IData)(
                                                             (((::QData)((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__ap)) 
                                                               << 0x00000020U) 
                                                              | (::QData)((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__bp))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__nxt[3U] = (::IData)(
                                                             ((((::QData)((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__ap)) 
                                                                << 0x00000020U) 
                                                               | (::QData)((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__bp))) 
                                                              >> 0x00000020U));
}

void Vtop___024root___ico_comb__TOP__1(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_comb__TOP__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlWide<4>/*127:0*/ __Vtemp_13;
    ::VlWide<4>/*127:0*/ __Vtemp_14;
    ::VlWide<4>/*127:0*/ __Vtemp_16;
    ::VlWide<4>/*127:0*/ __Vtemp_17;
    ::VlWide<4>/*127:0*/ __Vtemp_19;
    ::VlWide<4>/*127:0*/ __Vtemp_20;
    ::VlWide<4>/*127:0*/ __Vtemp_22;
    ::VlWide<4>/*127:0*/ __Vtemp_23;
    // Body
    vlSelfRef.aes_top__DOT__lane_sub[0U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[1U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[2U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[3U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[4U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[5U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[6U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[7U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[8U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[9U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[10U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[11U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[12U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[13U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[14U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[15U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[16U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[17U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[18U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[19U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[20U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[21U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[22U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[23U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[24U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[25U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[26U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[27U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[28U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[29U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[30U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[31U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_state[0U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[1U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[2U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[3U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[4U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[5U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[6U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[7U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[8U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[9U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[10U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[11U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[12U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[13U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[14U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[15U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[16U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[17U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[18U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[19U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[20U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[21U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[22U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[23U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[24U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[25U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[26U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[27U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[28U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[29U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[30U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[31U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__dbg_sub0[0U] = vlSelfRef.aes_top__DOT__lane_sub[0U];
    vlSelfRef.aes_top__DOT__dbg_sub0[1U] = vlSelfRef.aes_top__DOT__lane_sub[1U];
    vlSelfRef.aes_top__DOT__dbg_sub0[2U] = vlSelfRef.aes_top__DOT__lane_sub[2U];
    vlSelfRef.aes_top__DOT__dbg_sub0[3U] = vlSelfRef.aes_top__DOT__lane_sub[3U];
    vlSelfRef.aes_top__DOT__dbg_state0[0U] = vlSelfRef.aes_top__DOT__lane_state[0U];
    vlSelfRef.aes_top__DOT__dbg_state0[1U] = vlSelfRef.aes_top__DOT__lane_state[1U];
    vlSelfRef.aes_top__DOT__dbg_state0[2U] = vlSelfRef.aes_top__DOT__lane_state[2U];
    vlSelfRef.aes_top__DOT__dbg_state0[3U] = vlSelfRef.aes_top__DOT__lane_state[3U];
    if ((2U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_13[0U] = vlSelfRef.aes_top__DOT__lane_state[4U];
        __Vtemp_13[1U] = vlSelfRef.aes_top__DOT__lane_state[5U];
        __Vtemp_13[2U] = vlSelfRef.aes_top__DOT__lane_state[6U];
        __Vtemp_13[3U] = vlSelfRef.aes_top__DOT__lane_state[7U];
    } else {
        __Vtemp_13[0U] = 0U;
        __Vtemp_13[1U] = 0U;
        __Vtemp_13[2U] = 0U;
        __Vtemp_13[3U] = 0U;
    }
    if ((1U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_14[0U] = vlSelfRef.aes_top__DOT__lane_state[0U];
        __Vtemp_14[1U] = vlSelfRef.aes_top__DOT__lane_state[1U];
        __Vtemp_14[2U] = vlSelfRef.aes_top__DOT__lane_state[2U];
        __Vtemp_14[3U] = vlSelfRef.aes_top__DOT__lane_state[3U];
    } else {
        __Vtemp_14[0U] = 0U;
        __Vtemp_14[1U] = 0U;
        __Vtemp_14[2U] = 0U;
        __Vtemp_14[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__out_blocks[0U] = __Vtemp_14[0U];
    vlSelfRef.aes_top__DOT__out_blocks[1U] = __Vtemp_14[1U];
    vlSelfRef.aes_top__DOT__out_blocks[2U] = __Vtemp_14[2U];
    vlSelfRef.aes_top__DOT__out_blocks[3U] = __Vtemp_14[3U];
    vlSelfRef.aes_top__DOT__out_blocks[4U] = __Vtemp_13[0U];
    vlSelfRef.aes_top__DOT__out_blocks[5U] = __Vtemp_13[1U];
    vlSelfRef.aes_top__DOT__out_blocks[6U] = __Vtemp_13[2U];
    vlSelfRef.aes_top__DOT__out_blocks[7U] = __Vtemp_13[3U];
    if ((8U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_16[0U] = vlSelfRef.aes_top__DOT__lane_state[12U];
        __Vtemp_16[1U] = vlSelfRef.aes_top__DOT__lane_state[13U];
        __Vtemp_16[2U] = vlSelfRef.aes_top__DOT__lane_state[14U];
        __Vtemp_16[3U] = vlSelfRef.aes_top__DOT__lane_state[15U];
    } else {
        __Vtemp_16[0U] = 0U;
        __Vtemp_16[1U] = 0U;
        __Vtemp_16[2U] = 0U;
        __Vtemp_16[3U] = 0U;
    }
    if ((4U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_17[0U] = vlSelfRef.aes_top__DOT__lane_state[8U];
        __Vtemp_17[1U] = vlSelfRef.aes_top__DOT__lane_state[9U];
        __Vtemp_17[2U] = vlSelfRef.aes_top__DOT__lane_state[10U];
        __Vtemp_17[3U] = vlSelfRef.aes_top__DOT__lane_state[11U];
    } else {
        __Vtemp_17[0U] = 0U;
        __Vtemp_17[1U] = 0U;
        __Vtemp_17[2U] = 0U;
        __Vtemp_17[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__out_blocks[8U] = __Vtemp_17[0U];
    vlSelfRef.aes_top__DOT__out_blocks[9U] = __Vtemp_17[1U];
    vlSelfRef.aes_top__DOT__out_blocks[10U] = __Vtemp_17[2U];
    vlSelfRef.aes_top__DOT__out_blocks[11U] = __Vtemp_17[3U];
    vlSelfRef.aes_top__DOT__out_blocks[12U] = __Vtemp_16[0U];
    vlSelfRef.aes_top__DOT__out_blocks[13U] = __Vtemp_16[1U];
    vlSelfRef.aes_top__DOT__out_blocks[14U] = __Vtemp_16[2U];
    vlSelfRef.aes_top__DOT__out_blocks[15U] = __Vtemp_16[3U];
    if ((0x00000020U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_19[0U] = vlSelfRef.aes_top__DOT__lane_state[20U];
        __Vtemp_19[1U] = vlSelfRef.aes_top__DOT__lane_state[21U];
        __Vtemp_19[2U] = vlSelfRef.aes_top__DOT__lane_state[22U];
        __Vtemp_19[3U] = vlSelfRef.aes_top__DOT__lane_state[23U];
    } else {
        __Vtemp_19[0U] = 0U;
        __Vtemp_19[1U] = 0U;
        __Vtemp_19[2U] = 0U;
        __Vtemp_19[3U] = 0U;
    }
    if ((0x00000010U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_20[0U] = vlSelfRef.aes_top__DOT__lane_state[16U];
        __Vtemp_20[1U] = vlSelfRef.aes_top__DOT__lane_state[17U];
        __Vtemp_20[2U] = vlSelfRef.aes_top__DOT__lane_state[18U];
        __Vtemp_20[3U] = vlSelfRef.aes_top__DOT__lane_state[19U];
    } else {
        __Vtemp_20[0U] = 0U;
        __Vtemp_20[1U] = 0U;
        __Vtemp_20[2U] = 0U;
        __Vtemp_20[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__out_blocks[16U] = __Vtemp_20[0U];
    vlSelfRef.aes_top__DOT__out_blocks[17U] = __Vtemp_20[1U];
    vlSelfRef.aes_top__DOT__out_blocks[18U] = __Vtemp_20[2U];
    vlSelfRef.aes_top__DOT__out_blocks[19U] = __Vtemp_20[3U];
    vlSelfRef.aes_top__DOT__out_blocks[20U] = __Vtemp_19[0U];
    vlSelfRef.aes_top__DOT__out_blocks[21U] = __Vtemp_19[1U];
    vlSelfRef.aes_top__DOT__out_blocks[22U] = __Vtemp_19[2U];
    vlSelfRef.aes_top__DOT__out_blocks[23U] = __Vtemp_19[3U];
    if ((0x00000080U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_22[0U] = vlSelfRef.aes_top__DOT__lane_state[28U];
        __Vtemp_22[1U] = vlSelfRef.aes_top__DOT__lane_state[29U];
        __Vtemp_22[2U] = vlSelfRef.aes_top__DOT__lane_state[30U];
        __Vtemp_22[3U] = vlSelfRef.aes_top__DOT__lane_state[31U];
    } else {
        __Vtemp_22[0U] = 0U;
        __Vtemp_22[1U] = 0U;
        __Vtemp_22[2U] = 0U;
        __Vtemp_22[3U] = 0U;
    }
    if ((0x00000040U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_23[0U] = vlSelfRef.aes_top__DOT__lane_state[24U];
        __Vtemp_23[1U] = vlSelfRef.aes_top__DOT__lane_state[25U];
        __Vtemp_23[2U] = vlSelfRef.aes_top__DOT__lane_state[26U];
        __Vtemp_23[3U] = vlSelfRef.aes_top__DOT__lane_state[27U];
    } else {
        __Vtemp_23[0U] = 0U;
        __Vtemp_23[1U] = 0U;
        __Vtemp_23[2U] = 0U;
        __Vtemp_23[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__out_blocks[24U] = __Vtemp_23[0U];
    vlSelfRef.aes_top__DOT__out_blocks[25U] = __Vtemp_23[1U];
    vlSelfRef.aes_top__DOT__out_blocks[26U] = __Vtemp_23[2U];
    vlSelfRef.aes_top__DOT__out_blocks[27U] = __Vtemp_23[3U];
    vlSelfRef.aes_top__DOT__out_blocks[28U] = __Vtemp_22[0U];
    vlSelfRef.aes_top__DOT__out_blocks[29U] = __Vtemp_22[1U];
    vlSelfRef.aes_top__DOT__out_blocks[30U] = __Vtemp_22[2U];
    vlSelfRef.aes_top__DOT__out_blocks[31U] = __Vtemp_22[3U];
    vlSelfRef.__VprimaryPorts.dbg_sub0[0U] = vlSelfRef.aes_top__DOT__dbg_sub0[0U];
    vlSelfRef.__VprimaryPorts.dbg_sub0[1U] = vlSelfRef.aes_top__DOT__dbg_sub0[1U];
    vlSelfRef.__VprimaryPorts.dbg_sub0[2U] = vlSelfRef.aes_top__DOT__dbg_sub0[2U];
    vlSelfRef.__VprimaryPorts.dbg_sub0[3U] = vlSelfRef.aes_top__DOT__dbg_sub0[3U];
    vlSelfRef.__VprimaryPorts.dbg_state0[0U] = vlSelfRef.aes_top__DOT__dbg_state0[0U];
    vlSelfRef.__VprimaryPorts.dbg_state0[1U] = vlSelfRef.aes_top__DOT__dbg_state0[1U];
    vlSelfRef.__VprimaryPorts.dbg_state0[2U] = vlSelfRef.aes_top__DOT__dbg_state0[2U];
    vlSelfRef.__VprimaryPorts.dbg_state0[3U] = vlSelfRef.aes_top__DOT__dbg_state0[3U];
    vlSelfRef.__VprimaryPorts.out_blocks[0U] = vlSelfRef.aes_top__DOT__out_blocks[0U];
    vlSelfRef.__VprimaryPorts.out_blocks[1U] = vlSelfRef.aes_top__DOT__out_blocks[1U];
    vlSelfRef.__VprimaryPorts.out_blocks[2U] = vlSelfRef.aes_top__DOT__out_blocks[2U];
    vlSelfRef.__VprimaryPorts.out_blocks[3U] = vlSelfRef.aes_top__DOT__out_blocks[3U];
    vlSelfRef.__VprimaryPorts.out_blocks[4U] = vlSelfRef.aes_top__DOT__out_blocks[4U];
    vlSelfRef.__VprimaryPorts.out_blocks[5U] = vlSelfRef.aes_top__DOT__out_blocks[5U];
    vlSelfRef.__VprimaryPorts.out_blocks[6U] = vlSelfRef.aes_top__DOT__out_blocks[6U];
    vlSelfRef.__VprimaryPorts.out_blocks[7U] = vlSelfRef.aes_top__DOT__out_blocks[7U];
    vlSelfRef.__VprimaryPorts.out_blocks[8U] = vlSelfRef.aes_top__DOT__out_blocks[8U];
    vlSelfRef.__VprimaryPorts.out_blocks[9U] = vlSelfRef.aes_top__DOT__out_blocks[9U];
    vlSelfRef.__VprimaryPorts.out_blocks[10U] = vlSelfRef.aes_top__DOT__out_blocks[10U];
    vlSelfRef.__VprimaryPorts.out_blocks[11U] = vlSelfRef.aes_top__DOT__out_blocks[11U];
    vlSelfRef.__VprimaryPorts.out_blocks[12U] = vlSelfRef.aes_top__DOT__out_blocks[12U];
    vlSelfRef.__VprimaryPorts.out_blocks[13U] = vlSelfRef.aes_top__DOT__out_blocks[13U];
    vlSelfRef.__VprimaryPorts.out_blocks[14U] = vlSelfRef.aes_top__DOT__out_blocks[14U];
    vlSelfRef.__VprimaryPorts.out_blocks[15U] = vlSelfRef.aes_top__DOT__out_blocks[15U];
    vlSelfRef.__VprimaryPorts.out_blocks[16U] = vlSelfRef.aes_top__DOT__out_blocks[16U];
    vlSelfRef.__VprimaryPorts.out_blocks[17U] = vlSelfRef.aes_top__DOT__out_blocks[17U];
    vlSelfRef.__VprimaryPorts.out_blocks[18U] = vlSelfRef.aes_top__DOT__out_blocks[18U];
    vlSelfRef.__VprimaryPorts.out_blocks[19U] = vlSelfRef.aes_top__DOT__out_blocks[19U];
    vlSelfRef.__VprimaryPorts.out_blocks[20U] = vlSelfRef.aes_top__DOT__out_blocks[20U];
    vlSelfRef.__VprimaryPorts.out_blocks[21U] = vlSelfRef.aes_top__DOT__out_blocks[21U];
    vlSelfRef.__VprimaryPorts.out_blocks[22U] = vlSelfRef.aes_top__DOT__out_blocks[22U];
    vlSelfRef.__VprimaryPorts.out_blocks[23U] = vlSelfRef.aes_top__DOT__out_blocks[23U];
    vlSelfRef.__VprimaryPorts.out_blocks[24U] = vlSelfRef.aes_top__DOT__out_blocks[24U];
    vlSelfRef.__VprimaryPorts.out_blocks[25U] = vlSelfRef.aes_top__DOT__out_blocks[25U];
    vlSelfRef.__VprimaryPorts.out_blocks[26U] = vlSelfRef.aes_top__DOT__out_blocks[26U];
    vlSelfRef.__VprimaryPorts.out_blocks[27U] = vlSelfRef.aes_top__DOT__out_blocks[27U];
    vlSelfRef.__VprimaryPorts.out_blocks[28U] = vlSelfRef.aes_top__DOT__out_blocks[28U];
    vlSelfRef.__VprimaryPorts.out_blocks[29U] = vlSelfRef.aes_top__DOT__out_blocks[29U];
    vlSelfRef.__VprimaryPorts.out_blocks[30U] = vlSelfRef.aes_top__DOT__out_blocks[30U];
    vlSelfRef.__VprimaryPorts.out_blocks[31U] = vlSelfRef.aes_top__DOT__out_blocks[31U];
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
    ::CData/*1:0*/ __Vdly__aes_top__DOT__state_0;
    ::CData/*4:0*/ __Vdly__aes_top__DOT__k_round_1;
    ::CData/*2:0*/ __Vdly__aes_top__DOT__k_phase_2;
    ::CData/*4:0*/ __Vdly__aes_top__DOT__d_round_3;
    ::CData/*4:0*/ __Vdly__aes_top__DOT__d_phase_4;
    // Body
    __Vtableidx_1 = 0;
    __Vdly__aes_top__DOT__state_0 = 0;
    __Vdly__aes_top__DOT__k_round_1 = 0;
    __Vdly__aes_top__DOT__k_phase_2 = 0;
    __Vdly__aes_top__DOT__d_round_3 = 0;
    __Vdly__aes_top__DOT__d_phase_4 = 0;
    __Vdly__aes_top__DOT__k_phase_2 = vlSelfRef.aes_top__DOT__k_phase;
    __Vdly__aes_top__DOT__d_phase_4 = vlSelfRef.aes_top__DOT__d_phase;
    __Vdly__aes_top__DOT__k_round_1 = vlSelfRef.aes_top__DOT__k_round;
    __Vdly__aes_top__DOT__d_round_3 = vlSelfRef.aes_top__DOT__d_round;
    __Vdly__aes_top__DOT__state_0 = vlSelfRef.aes_top__DOT__state;
    __Vtableidx_1 = (((::IData)(vlSelfRef.aes_top__DOT__k_phase) 
                      << 5U) | ((((::IData)(vlSelfRef.aes_top__DOT__state) 
                                  << 3U) | ((::IData)(vlSelfRef.aes_top__DOT__data_accept) 
                                            << 2U)) 
                                | (((::IData)(vlSelfRef.aes_top__DOT__key_accept) 
                                    << 1U) | (::IData)(vlSelfRef.aes_top__DOT__rst))));
    if (Vtop__ConstPool__CONSARRAY_2[__Vtableidx_1]) {
        __Vdly__aes_top__DOT__k_phase_2 = Vtop__ConstPool__CONSARRAY_3
            [__Vtableidx_1];
    }
    if (vlSelfRef.aes_top__DOT__rst) {
        __Vdly__aes_top__DOT__d_phase_4 = 0U;
        __Vdly__aes_top__DOT__k_round_1 = 0U;
        __Vdly__aes_top__DOT__d_round_3 = 0U;
        __Vdly__aes_top__DOT__state_0 = 0U;
        vlSelfRef.aes_top__DOT__m_hold = 0U;
        vlSelfRef.aes_top__DOT__out_v = 0U;
    } else {
        if ((1U & (~ (::IData)(vlSelfRef.aes_top__DOT__key_accept)))) {
            if (vlSelfRef.aes_top__DOT__data_accept) {
                __Vdly__aes_top__DOT__d_phase_4 = 0U;
                __Vdly__aes_top__DOT__d_round_3 = 0U;
                vlSelfRef.aes_top__DOT__m_hold = vlSelfRef.aes_top__DOT__in_mask;
            } else if ((1U != (::IData)(vlSelfRef.aes_top__DOT__state))) {
                if ((2U == (::IData)(vlSelfRef.aes_top__DOT__state))) {
                    if ((0x10U == (::IData)(vlSelfRef.aes_top__DOT__d_phase))) {
                        __Vdly__aes_top__DOT__d_phase_4 = 0U;
                        if ((9U != (::IData)(vlSelfRef.aes_top__DOT__d_round))) {
                            __Vdly__aes_top__DOT__d_round_3 
                                = (0x0000001fU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.aes_top__DOT__d_round)));
                        }
                    } else {
                        __Vdly__aes_top__DOT__d_phase_4 
                            = (0x0000001fU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.aes_top__DOT__d_phase)));
                    }
                }
            }
            if ((1U & (~ (::IData)(vlSelfRef.aes_top__DOT__data_accept)))) {
                if ((1U != (::IData)(vlSelfRef.aes_top__DOT__state))) {
                    if ((2U == (::IData)(vlSelfRef.aes_top__DOT__state))) {
                        if ((0x10U == (::IData)(vlSelfRef.aes_top__DOT__d_phase))) {
                            if ((9U == (::IData)(vlSelfRef.aes_top__DOT__d_round))) {
                                vlSelfRef.aes_top__DOT__out_v = 1U;
                            }
                        }
                    } else if ((3U == (::IData)(vlSelfRef.aes_top__DOT__state))) {
                        if (vlSelfRef.aes_top__DOT__out_accept) {
                            vlSelfRef.aes_top__DOT__out_v = 0U;
                        }
                    }
                }
            }
        }
        if (vlSelfRef.aes_top__DOT__key_accept) {
            __Vdly__aes_top__DOT__k_round_1 = 0U;
            __Vdly__aes_top__DOT__state_0 = 1U;
        } else {
            if ((1U & (~ (::IData)(vlSelfRef.aes_top__DOT__data_accept)))) {
                if ((1U == (::IData)(vlSelfRef.aes_top__DOT__state))) {
                    if ((4U == (::IData)(vlSelfRef.aes_top__DOT__k_phase))) {
                        if ((9U != (::IData)(vlSelfRef.aes_top__DOT__k_round))) {
                            __Vdly__aes_top__DOT__k_round_1 
                                = (0x0000001fU & ((::IData)(1U) 
                                                  + (::IData)(vlSelfRef.aes_top__DOT__k_round)));
                        }
                    }
                }
            }
            if (vlSelfRef.aes_top__DOT__data_accept) {
                __Vdly__aes_top__DOT__state_0 = 2U;
            } else if ((1U == (::IData)(vlSelfRef.aes_top__DOT__state))) {
                if ((4U == (::IData)(vlSelfRef.aes_top__DOT__k_phase))) {
                    if ((9U == (::IData)(vlSelfRef.aes_top__DOT__k_round))) {
                        __Vdly__aes_top__DOT__state_0 = 0U;
                    }
                }
            } else if ((2U == (::IData)(vlSelfRef.aes_top__DOT__state))) {
                if ((0x10U == (::IData)(vlSelfRef.aes_top__DOT__d_phase))) {
                    if ((9U == (::IData)(vlSelfRef.aes_top__DOT__d_round))) {
                        __Vdly__aes_top__DOT__state_0 = 3U;
                    }
                }
            } else if ((3U == (::IData)(vlSelfRef.aes_top__DOT__state))) {
                if (vlSelfRef.aes_top__DOT__out_accept) {
                    __Vdly__aes_top__DOT__state_0 = 0U;
                }
            } else {
                __Vdly__aes_top__DOT__state_0 = 0U;
            }
        }
    }
    vlSelfRef.aes_top__DOT__k_phase = __Vdly__aes_top__DOT__k_phase_2;
    vlSelfRef.aes_top__DOT__k_round = __Vdly__aes_top__DOT__k_round_1;
    vlSelfRef.aes_top__DOT__state = __Vdly__aes_top__DOT__state_0;
    vlSelfRef.aes_top__DOT__d_round = __Vdly__aes_top__DOT__d_round_3;
    vlSelfRef.aes_top__DOT__d_phase = __Vdly__aes_top__DOT__d_phase_4;
    vlSelfRef.aes_top__DOT__dbg_kround = (0x0000000fU 
                                          & (::IData)(vlSelfRef.aes_top__DOT__k_round));
    vlSelfRef.aes_top__DOT__out_mask = vlSelfRef.aes_top__DOT__m_hold;
    vlSelfRef.aes_top__DOT__out_accept = ((::IData)(vlSelfRef.aes_top__DOT__out_v) 
                                          & ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                             & (::IData)(vlSelfRef.aes_top__DOT__out_ready)));
    vlSelfRef.aes_top__DOT__out_valid = ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                         & (::IData)(vlSelfRef.aes_top__DOT__out_v));
    vlSelfRef.aes_top__DOT__dbg_ctl_state = vlSelfRef.aes_top__DOT__state;
    vlSelfRef.aes_top__DOT__expand_step = (1U == (::IData)(vlSelfRef.aes_top__DOT__state));
    vlSelfRef.__Vdfg_Regularize_396 = ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                       & (0U == (::IData)(vlSelfRef.aes_top__DOT__state)));
    vlSelfRef.aes_top__DOT__dbg_dround = (0x0000000fU 
                                          & (::IData)(vlSelfRef.aes_top__DOT__d_round));
    vlSelfRef.aes_top__DOT__key_idx = (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.aes_top__DOT__d_round)));
    vlSelfRef.aes_top__DOT__run_sub = ((2U == (::IData)(vlSelfRef.aes_top__DOT__state)) 
                                       & (0x0fU >= (::IData)(vlSelfRef.aes_top__DOT__d_phase)));
    vlSelfRef.aes_top__DOT__run_commit = ((2U == (::IData)(vlSelfRef.aes_top__DOT__state)) 
                                          & (0x10U 
                                             == (::IData)(vlSelfRef.aes_top__DOT__d_phase)));
    vlSelfRef.__VprimaryPorts.dbg_kround = vlSelfRef.aes_top__DOT__dbg_kround;
    vlSelfRef.__VprimaryPorts.out_mask = vlSelfRef.aes_top__DOT__out_mask;
    vlSelfRef.__VprimaryPorts.out_valid = vlSelfRef.aes_top__DOT__out_valid;
    vlSelfRef.__VprimaryPorts.dbg_ctl_state = vlSelfRef.aes_top__DOT__dbg_ctl_state;
    vlSelfRef.aes_top__DOT__key_ready = vlSelfRef.__Vdfg_Regularize_396;
    vlSelfRef.__VprimaryPorts.dbg_dround = vlSelfRef.aes_top__DOT__dbg_dround;
    vlSelfRef.__VprimaryPorts.key_ready = vlSelfRef.aes_top__DOT__key_ready;
    vlSelfRef.aes_top__DOT__key_accept = ((::IData)(vlSelfRef.aes_top__DOT__key_valid) 
                                          & ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                             & (::IData)(vlSelfRef.aes_top__DOT__key_ready)));
}

void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __Vilp1;
    ::IData/*31:0*/ __Vilp2;
    ::IData/*31:0*/ __Vilp3;
    ::IData/*31:0*/ __Vilp4;
    // Body
    if (vlSelfRef.aes_top__DOT__u_keys__DOT__rst) {
        vlSelfRef.aes_top__DOT__u_keys__DOT__ks = 0U;
        vlSelfRef.aes_top__DOT__u_keys__DOT__loaded = 0U;
    } else {
        if (vlSelfRef.aes_top__DOT__u_keys__DOT__load) {
            vlSelfRef.aes_top__DOT__u_keys__DOT__ks = 0U;
            vlSelfRef.aes_top__DOT__u_keys__DOT__loaded = 0U;
        }
        if (vlSelfRef.aes_top__DOT__u_keys__DOT__step) {
            if ((3U >= (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_phase))) {
                vlSelfRef.aes_top__DOT__u_keys__DOT__ks 
                    = (((~ ((::IData)(0x000000ffU) 
                            << (0x0000001fU & ((::IData)(0x18U) 
                                               - ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_phase) 
                                                  << 3U))))) 
                        & vlSelfRef.aes_top__DOT__u_keys__DOT__ks) 
                       | (0x00000000ffffffffULL & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                   << 
                                                   (0x0000001fU 
                                                    & ((::IData)(0x18U) 
                                                       - 
                                                       ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_phase) 
                                                        << 3U))))));
            }
            if ((3U < (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_phase))) {
                if ((9U == (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round))) {
                    vlSelfRef.aes_top__DOT__u_keys__DOT__loaded = 1U;
                }
            }
        }
    }
    if ((1U & (~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__rst)))) {
        if (vlSelfRef.aes_top__DOT__u_keys__DOT__load) {
            vlSelfRef.aes_top__DOT__u_keys__DOT__keys[0U] 
                = vlSelfRef.aes_top__DOT__u_keys__DOT__key_in[0U];
            vlSelfRef.aes_top__DOT__u_keys__DOT__keys[1U] 
                = vlSelfRef.aes_top__DOT__u_keys__DOT__key_in[1U];
            vlSelfRef.aes_top__DOT__u_keys__DOT__keys[2U] 
                = vlSelfRef.aes_top__DOT__u_keys__DOT__key_in[2U];
            vlSelfRef.aes_top__DOT__u_keys__DOT__keys[3U] 
                = vlSelfRef.aes_top__DOT__u_keys__DOT__key_in[3U];
        }
        if (vlSelfRef.aes_top__DOT__u_keys__DOT__step) {
            if ((3U < (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_phase))) {
                if (VL_LIKELY(((0x057fU >= (0x000007ffU 
                                            & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__nxt_slot) 
                                               << 7U)))))) {
                    VL_ASSIGNSEL_WW(1408, 128, (0x000007ffU 
                                                & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__nxt_slot) 
                                                   << 7U)), vlSelfRef.aes_top__DOT__u_keys__DOT__keys, vlSelfRef.aes_top__DOT__u_keys__DOT__nxt);
                }
            }
        }
    }
    vlSelfRef.aes_top__DOT__k_loaded = vlSelfRef.aes_top__DOT__u_keys__DOT__loaded;
    __Vilp1 = 0U;
    do {
        vlSelfRef.aes_top__DOT__u_keys__DOT__keys_flat[__Vilp1] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [__Vilp1];
        __Vilp1 = ((::IData)(1U) + __Vilp1);
    } while ((0x0000002cU > __Vilp1));
    vlSelfRef.aes_top__DOT__key_loaded = vlSelfRef.aes_top__DOT__k_loaded;
    __Vilp2 = 0U;
    do {
        vlSelfRef.aes_top__DOT__keys_flat[__Vilp2] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys_flat
            [__Vilp2];
        __Vilp2 = ((::IData)(1U) + __Vilp2);
    } while ((0x0000002cU > __Vilp2));
    vlSelfRef.__VprimaryPorts.key_loaded = vlSelfRef.aes_top__DOT__key_loaded;
    __Vilp3 = 0U;
    do {
        vlSelfRef.aes_top__DOT__dbg_keys[__Vilp3] = vlSelfRef.aes_top__DOT__keys_flat
            [__Vilp3];
        __Vilp3 = ((::IData)(1U) + __Vilp3);
    } while ((0x0000002cU > __Vilp3));
    vlSelfRef.aes_top__DOT__key0[0U] = vlSelfRef.aes_top__DOT__keys_flat[0U];
    vlSelfRef.aes_top__DOT__key0[1U] = vlSelfRef.aes_top__DOT__keys_flat[1U];
    vlSelfRef.aes_top__DOT__key0[2U] = vlSelfRef.aes_top__DOT__keys_flat[2U];
    vlSelfRef.aes_top__DOT__key0[3U] = vlSelfRef.aes_top__DOT__keys_flat[3U];
    __Vilp4 = 0U;
    do {
        vlSelfRef.__VprimaryPorts.dbg_keys[__Vilp4] 
            = vlSelfRef.aes_top__DOT__dbg_keys[__Vilp4];
        __Vilp4 = ((::IData)(1U) + __Vilp4);
    } while ((0x0000002cU > __Vilp4));
}

void Vtop___024root___nba_comb__TOP__1(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.aes_top__DOT__lane_state[0U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[1U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[2U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[3U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[4U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[5U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[6U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[7U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[8U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[9U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[10U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[11U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[12U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[13U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[14U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[15U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[16U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[17U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[18U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[19U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[20U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[21U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[22U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[23U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[24U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[25U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[26U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[27U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_state[28U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.state[0U];
    vlSelfRef.aes_top__DOT__lane_state[29U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.state[1U];
    vlSelfRef.aes_top__DOT__lane_state[30U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.state[2U];
    vlSelfRef.aes_top__DOT__lane_state[31U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.state[3U];
    vlSelfRef.aes_top__DOT__lane_sub[0U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[1U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[2U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[3U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[4U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[5U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[6U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[7U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[8U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[9U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[10U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[11U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[12U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[13U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[14U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[15U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[16U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[17U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[18U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[19U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[20U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[21U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[22U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[23U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[24U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[25U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[26U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[27U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[28U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[29U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[30U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[31U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane.sub_dbg[3U];
    vlSelfRef.aes_top__DOT__dbg_state0[0U] = vlSelfRef.aes_top__DOT__lane_state[0U];
    vlSelfRef.aes_top__DOT__dbg_state0[1U] = vlSelfRef.aes_top__DOT__lane_state[1U];
    vlSelfRef.aes_top__DOT__dbg_state0[2U] = vlSelfRef.aes_top__DOT__lane_state[2U];
    vlSelfRef.aes_top__DOT__dbg_state0[3U] = vlSelfRef.aes_top__DOT__lane_state[3U];
    vlSelfRef.aes_top__DOT__dbg_sub0[0U] = vlSelfRef.aes_top__DOT__lane_sub[0U];
    vlSelfRef.aes_top__DOT__dbg_sub0[1U] = vlSelfRef.aes_top__DOT__lane_sub[1U];
    vlSelfRef.aes_top__DOT__dbg_sub0[2U] = vlSelfRef.aes_top__DOT__lane_sub[2U];
    vlSelfRef.aes_top__DOT__dbg_sub0[3U] = vlSelfRef.aes_top__DOT__lane_sub[3U];
    vlSelfRef.__VprimaryPorts.dbg_state0[0U] = vlSelfRef.aes_top__DOT__dbg_state0[0U];
    vlSelfRef.__VprimaryPorts.dbg_state0[1U] = vlSelfRef.aes_top__DOT__dbg_state0[1U];
    vlSelfRef.__VprimaryPorts.dbg_state0[2U] = vlSelfRef.aes_top__DOT__dbg_state0[2U];
    vlSelfRef.__VprimaryPorts.dbg_state0[3U] = vlSelfRef.aes_top__DOT__dbg_state0[3U];
    vlSelfRef.__VprimaryPorts.dbg_sub0[0U] = vlSelfRef.aes_top__DOT__dbg_sub0[0U];
    vlSelfRef.__VprimaryPorts.dbg_sub0[1U] = vlSelfRef.aes_top__DOT__dbg_sub0[1U];
    vlSelfRef.__VprimaryPorts.dbg_sub0[2U] = vlSelfRef.aes_top__DOT__dbg_sub0[2U];
    vlSelfRef.__VprimaryPorts.dbg_sub0[3U] = vlSelfRef.aes_top__DOT__dbg_sub0[3U];
}

void Vtop___024root___nba_comb__TOP__2(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ __VExpandSel_WordIdx_1;
    ::IData/*31:0*/ __VExpandSel_WordIdx_2;
    // Body
    vlSelfRef.aes_top__DOT__in_ready = ((::IData)(vlSelfRef.__Vdfg_Regularize_396) 
                                        & ((~ (::IData)(vlSelfRef.aes_top__DOT__key_valid)) 
                                           & (::IData)(vlSelfRef.aes_top__DOT__key_loaded)));
    if ((0x057fU >= (0x00000780U & ((::IData)(vlSelfRef.aes_top__DOT__key_idx) 
                                    << 7U)))) {
        __VExpandSel_WordIdx_1 = (0x0000003cU & ((::IData)(vlSelfRef.aes_top__DOT__key_idx) 
                                                 << 2U));
        vlSelfRef.aes_top__DOT__key_cur[0U] = vlSelfRef.aes_top__DOT__keys_flat
            [__VExpandSel_WordIdx_1];
        vlSelfRef.aes_top__DOT__key_cur[1U] = vlSelfRef.aes_top__DOT__keys_flat
            [((::IData)(1U) + __VExpandSel_WordIdx_1)];
        vlSelfRef.aes_top__DOT__key_cur[2U] = vlSelfRef.aes_top__DOT__keys_flat
            [((::IData)(2U) + __VExpandSel_WordIdx_1)];
        vlSelfRef.aes_top__DOT__key_cur[3U] = vlSelfRef.aes_top__DOT__keys_flat
            [((::IData)(3U) + __VExpandSel_WordIdx_1)];
    } else {
        vlSelfRef.aes_top__DOT__key_cur[0U] = 0U;
        vlSelfRef.aes_top__DOT__key_cur[1U] = 0U;
        vlSelfRef.aes_top__DOT__key_cur[2U] = 0U;
        vlSelfRef.aes_top__DOT__key_cur[3U] = 0U;
    }
    if ((0x057fU >= (0x00000780U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round) 
                                    << 7U)))) {
        __VExpandSel_WordIdx_2 = (0x0000003cU & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round) 
                                                 << 2U));
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[0U] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [__VExpandSel_WordIdx_2];
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[1U] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [((::IData)(1U) + __VExpandSel_WordIdx_2)];
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[2U] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [((::IData)(2U) + __VExpandSel_WordIdx_2)];
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[3U] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [((::IData)(3U) + __VExpandSel_WordIdx_2)];
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[0U] = 0U;
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[1U] = 0U;
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[2U] = 0U;
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__u_keys__DOT__g = ((0xff000000U 
                                               & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__rc) 
                                                   << 0x00000018U) 
                                                  ^ 
                                                  (0xff000000U 
                                                   & vlSelfRef.aes_top__DOT__u_keys__DOT__ks))) 
                                              | (0x00ffffffU 
                                                 & vlSelfRef.aes_top__DOT__u_keys__DOT__ks));
    vlSelfRef.__VprimaryPorts.in_ready = vlSelfRef.aes_top__DOT__in_ready;
    vlSelfRef.aes_top__DOT__data_accept = ((::IData)(vlSelfRef.aes_top__DOT__in_ready) 
                                           & ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                              & (::IData)(vlSelfRef.aes_top__DOT__in_valid)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__c = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[1U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__d = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[0U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__b = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[2U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__a = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[3U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__rot = ((vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                                                 << 8U) 
                                                | (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                                                   >> 0x00000018U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__ap = (vlSelfRef.aes_top__DOT__u_keys__DOT__a 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__g);
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__u_keys__DOT__rot 
                          >> (0x0000001fU & ((::IData)(0x18U) 
                                             - (0x00000018U 
                                                & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_phase) 
                                                   << 3U))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__bp = (vlSelfRef.aes_top__DOT__u_keys__DOT__b 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__ap);
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__out_b 
        = (0x000000ffU & (((0U == (0x0000001fU & (::IData)(
                                                           ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                                                            << 5U))))
                            ? 0U : (Vtop__ConstPool__CONST_0
                                    [(((::IData)(7U) 
                                       + (::IData)(
                                                   ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                                                    << 5U))) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & (::IData)(
                                                               ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                                                                << 5U)))))) 
                          | (Vtop__ConstPool__CONST_0
                             [((::IData)(((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                                          << 5U)) >> 5U)] 
                             >> (0x0000001fU & (::IData)(
                                                         ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                                                          << 5U))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__cp = (vlSelfRef.aes_top__DOT__u_keys__DOT__c 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__bp);
    vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__out_b;
    vlSelfRef.aes_top__DOT__u_keys__DOT__dp = (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__cp);
    vlSelfRef.aes_top__DOT__u_keys__DOT__nxt[0U] = vlSelfRef.aes_top__DOT__u_keys__DOT__dp;
    vlSelfRef.aes_top__DOT__u_keys__DOT__nxt[1U] = vlSelfRef.aes_top__DOT__u_keys__DOT__cp;
    vlSelfRef.aes_top__DOT__u_keys__DOT__nxt[2U] = (::IData)(
                                                             (((::QData)((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__ap)) 
                                                               << 0x00000020U) 
                                                              | (::QData)((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__bp))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__nxt[3U] = (::IData)(
                                                             ((((::QData)((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__ap)) 
                                                                << 0x00000020U) 
                                                               | (::QData)((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__bp))) 
                                                              >> 0x00000020U));
}

void Vtop___024root___nba_comb__TOP__3(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__3\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlWide<4>/*127:0*/ __Vtemp_1;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::VlWide<4>/*127:0*/ __Vtemp_4;
    ::VlWide<4>/*127:0*/ __Vtemp_5;
    ::VlWide<4>/*127:0*/ __Vtemp_7;
    ::VlWide<4>/*127:0*/ __Vtemp_8;
    ::VlWide<4>/*127:0*/ __Vtemp_10;
    ::VlWide<4>/*127:0*/ __Vtemp_11;
    // Body
    if ((2U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_1[0U] = vlSelfRef.aes_top__DOT__lane_state[4U];
        __Vtemp_1[1U] = vlSelfRef.aes_top__DOT__lane_state[5U];
        __Vtemp_1[2U] = vlSelfRef.aes_top__DOT__lane_state[6U];
        __Vtemp_1[3U] = vlSelfRef.aes_top__DOT__lane_state[7U];
    } else {
        __Vtemp_1[0U] = 0U;
        __Vtemp_1[1U] = 0U;
        __Vtemp_1[2U] = 0U;
        __Vtemp_1[3U] = 0U;
    }
    if ((1U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_2[0U] = vlSelfRef.aes_top__DOT__lane_state[0U];
        __Vtemp_2[1U] = vlSelfRef.aes_top__DOT__lane_state[1U];
        __Vtemp_2[2U] = vlSelfRef.aes_top__DOT__lane_state[2U];
        __Vtemp_2[3U] = vlSelfRef.aes_top__DOT__lane_state[3U];
    } else {
        __Vtemp_2[0U] = 0U;
        __Vtemp_2[1U] = 0U;
        __Vtemp_2[2U] = 0U;
        __Vtemp_2[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__out_blocks[0U] = __Vtemp_2[0U];
    vlSelfRef.aes_top__DOT__out_blocks[1U] = __Vtemp_2[1U];
    vlSelfRef.aes_top__DOT__out_blocks[2U] = __Vtemp_2[2U];
    vlSelfRef.aes_top__DOT__out_blocks[3U] = __Vtemp_2[3U];
    vlSelfRef.aes_top__DOT__out_blocks[4U] = __Vtemp_1[0U];
    vlSelfRef.aes_top__DOT__out_blocks[5U] = __Vtemp_1[1U];
    vlSelfRef.aes_top__DOT__out_blocks[6U] = __Vtemp_1[2U];
    vlSelfRef.aes_top__DOT__out_blocks[7U] = __Vtemp_1[3U];
    if ((8U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_4[0U] = vlSelfRef.aes_top__DOT__lane_state[12U];
        __Vtemp_4[1U] = vlSelfRef.aes_top__DOT__lane_state[13U];
        __Vtemp_4[2U] = vlSelfRef.aes_top__DOT__lane_state[14U];
        __Vtemp_4[3U] = vlSelfRef.aes_top__DOT__lane_state[15U];
    } else {
        __Vtemp_4[0U] = 0U;
        __Vtemp_4[1U] = 0U;
        __Vtemp_4[2U] = 0U;
        __Vtemp_4[3U] = 0U;
    }
    if ((4U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_5[0U] = vlSelfRef.aes_top__DOT__lane_state[8U];
        __Vtemp_5[1U] = vlSelfRef.aes_top__DOT__lane_state[9U];
        __Vtemp_5[2U] = vlSelfRef.aes_top__DOT__lane_state[10U];
        __Vtemp_5[3U] = vlSelfRef.aes_top__DOT__lane_state[11U];
    } else {
        __Vtemp_5[0U] = 0U;
        __Vtemp_5[1U] = 0U;
        __Vtemp_5[2U] = 0U;
        __Vtemp_5[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__out_blocks[8U] = __Vtemp_5[0U];
    vlSelfRef.aes_top__DOT__out_blocks[9U] = __Vtemp_5[1U];
    vlSelfRef.aes_top__DOT__out_blocks[10U] = __Vtemp_5[2U];
    vlSelfRef.aes_top__DOT__out_blocks[11U] = __Vtemp_5[3U];
    vlSelfRef.aes_top__DOT__out_blocks[12U] = __Vtemp_4[0U];
    vlSelfRef.aes_top__DOT__out_blocks[13U] = __Vtemp_4[1U];
    vlSelfRef.aes_top__DOT__out_blocks[14U] = __Vtemp_4[2U];
    vlSelfRef.aes_top__DOT__out_blocks[15U] = __Vtemp_4[3U];
    if ((0x00000020U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_7[0U] = vlSelfRef.aes_top__DOT__lane_state[20U];
        __Vtemp_7[1U] = vlSelfRef.aes_top__DOT__lane_state[21U];
        __Vtemp_7[2U] = vlSelfRef.aes_top__DOT__lane_state[22U];
        __Vtemp_7[3U] = vlSelfRef.aes_top__DOT__lane_state[23U];
    } else {
        __Vtemp_7[0U] = 0U;
        __Vtemp_7[1U] = 0U;
        __Vtemp_7[2U] = 0U;
        __Vtemp_7[3U] = 0U;
    }
    if ((0x00000010U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_8[0U] = vlSelfRef.aes_top__DOT__lane_state[16U];
        __Vtemp_8[1U] = vlSelfRef.aes_top__DOT__lane_state[17U];
        __Vtemp_8[2U] = vlSelfRef.aes_top__DOT__lane_state[18U];
        __Vtemp_8[3U] = vlSelfRef.aes_top__DOT__lane_state[19U];
    } else {
        __Vtemp_8[0U] = 0U;
        __Vtemp_8[1U] = 0U;
        __Vtemp_8[2U] = 0U;
        __Vtemp_8[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__out_blocks[16U] = __Vtemp_8[0U];
    vlSelfRef.aes_top__DOT__out_blocks[17U] = __Vtemp_8[1U];
    vlSelfRef.aes_top__DOT__out_blocks[18U] = __Vtemp_8[2U];
    vlSelfRef.aes_top__DOT__out_blocks[19U] = __Vtemp_8[3U];
    vlSelfRef.aes_top__DOT__out_blocks[20U] = __Vtemp_7[0U];
    vlSelfRef.aes_top__DOT__out_blocks[21U] = __Vtemp_7[1U];
    vlSelfRef.aes_top__DOT__out_blocks[22U] = __Vtemp_7[2U];
    vlSelfRef.aes_top__DOT__out_blocks[23U] = __Vtemp_7[3U];
    if ((0x00000080U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_10[0U] = vlSelfRef.aes_top__DOT__lane_state[28U];
        __Vtemp_10[1U] = vlSelfRef.aes_top__DOT__lane_state[29U];
        __Vtemp_10[2U] = vlSelfRef.aes_top__DOT__lane_state[30U];
        __Vtemp_10[3U] = vlSelfRef.aes_top__DOT__lane_state[31U];
    } else {
        __Vtemp_10[0U] = 0U;
        __Vtemp_10[1U] = 0U;
        __Vtemp_10[2U] = 0U;
        __Vtemp_10[3U] = 0U;
    }
    if ((0x00000040U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_11[0U] = vlSelfRef.aes_top__DOT__lane_state[24U];
        __Vtemp_11[1U] = vlSelfRef.aes_top__DOT__lane_state[25U];
        __Vtemp_11[2U] = vlSelfRef.aes_top__DOT__lane_state[26U];
        __Vtemp_11[3U] = vlSelfRef.aes_top__DOT__lane_state[27U];
    } else {
        __Vtemp_11[0U] = 0U;
        __Vtemp_11[1U] = 0U;
        __Vtemp_11[2U] = 0U;
        __Vtemp_11[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__out_blocks[24U] = __Vtemp_11[0U];
    vlSelfRef.aes_top__DOT__out_blocks[25U] = __Vtemp_11[1U];
    vlSelfRef.aes_top__DOT__out_blocks[26U] = __Vtemp_11[2U];
    vlSelfRef.aes_top__DOT__out_blocks[27U] = __Vtemp_11[3U];
    vlSelfRef.aes_top__DOT__out_blocks[28U] = __Vtemp_10[0U];
    vlSelfRef.aes_top__DOT__out_blocks[29U] = __Vtemp_10[1U];
    vlSelfRef.aes_top__DOT__out_blocks[30U] = __Vtemp_10[2U];
    vlSelfRef.aes_top__DOT__out_blocks[31U] = __Vtemp_10[3U];
    vlSelfRef.__VprimaryPorts.out_blocks[0U] = vlSelfRef.aes_top__DOT__out_blocks[0U];
    vlSelfRef.__VprimaryPorts.out_blocks[1U] = vlSelfRef.aes_top__DOT__out_blocks[1U];
    vlSelfRef.__VprimaryPorts.out_blocks[2U] = vlSelfRef.aes_top__DOT__out_blocks[2U];
    vlSelfRef.__VprimaryPorts.out_blocks[3U] = vlSelfRef.aes_top__DOT__out_blocks[3U];
    vlSelfRef.__VprimaryPorts.out_blocks[4U] = vlSelfRef.aes_top__DOT__out_blocks[4U];
    vlSelfRef.__VprimaryPorts.out_blocks[5U] = vlSelfRef.aes_top__DOT__out_blocks[5U];
    vlSelfRef.__VprimaryPorts.out_blocks[6U] = vlSelfRef.aes_top__DOT__out_blocks[6U];
    vlSelfRef.__VprimaryPorts.out_blocks[7U] = vlSelfRef.aes_top__DOT__out_blocks[7U];
    vlSelfRef.__VprimaryPorts.out_blocks[8U] = vlSelfRef.aes_top__DOT__out_blocks[8U];
    vlSelfRef.__VprimaryPorts.out_blocks[9U] = vlSelfRef.aes_top__DOT__out_blocks[9U];
    vlSelfRef.__VprimaryPorts.out_blocks[10U] = vlSelfRef.aes_top__DOT__out_blocks[10U];
    vlSelfRef.__VprimaryPorts.out_blocks[11U] = vlSelfRef.aes_top__DOT__out_blocks[11U];
    vlSelfRef.__VprimaryPorts.out_blocks[12U] = vlSelfRef.aes_top__DOT__out_blocks[12U];
    vlSelfRef.__VprimaryPorts.out_blocks[13U] = vlSelfRef.aes_top__DOT__out_blocks[13U];
    vlSelfRef.__VprimaryPorts.out_blocks[14U] = vlSelfRef.aes_top__DOT__out_blocks[14U];
    vlSelfRef.__VprimaryPorts.out_blocks[15U] = vlSelfRef.aes_top__DOT__out_blocks[15U];
    vlSelfRef.__VprimaryPorts.out_blocks[16U] = vlSelfRef.aes_top__DOT__out_blocks[16U];
    vlSelfRef.__VprimaryPorts.out_blocks[17U] = vlSelfRef.aes_top__DOT__out_blocks[17U];
    vlSelfRef.__VprimaryPorts.out_blocks[18U] = vlSelfRef.aes_top__DOT__out_blocks[18U];
    vlSelfRef.__VprimaryPorts.out_blocks[19U] = vlSelfRef.aes_top__DOT__out_blocks[19U];
    vlSelfRef.__VprimaryPorts.out_blocks[20U] = vlSelfRef.aes_top__DOT__out_blocks[20U];
    vlSelfRef.__VprimaryPorts.out_blocks[21U] = vlSelfRef.aes_top__DOT__out_blocks[21U];
    vlSelfRef.__VprimaryPorts.out_blocks[22U] = vlSelfRef.aes_top__DOT__out_blocks[22U];
    vlSelfRef.__VprimaryPorts.out_blocks[23U] = vlSelfRef.aes_top__DOT__out_blocks[23U];
    vlSelfRef.__VprimaryPorts.out_blocks[24U] = vlSelfRef.aes_top__DOT__out_blocks[24U];
    vlSelfRef.__VprimaryPorts.out_blocks[25U] = vlSelfRef.aes_top__DOT__out_blocks[25U];
    vlSelfRef.__VprimaryPorts.out_blocks[26U] = vlSelfRef.aes_top__DOT__out_blocks[26U];
    vlSelfRef.__VprimaryPorts.out_blocks[27U] = vlSelfRef.aes_top__DOT__out_blocks[27U];
    vlSelfRef.__VprimaryPorts.out_blocks[28U] = vlSelfRef.aes_top__DOT__out_blocks[28U];
    vlSelfRef.__VprimaryPorts.out_blocks[29U] = vlSelfRef.aes_top__DOT__out_blocks[29U];
    vlSelfRef.__VprimaryPorts.out_blocks[30U] = vlSelfRef.aes_top__DOT__out_blocks[30U];
    vlSelfRef.__VprimaryPorts.out_blocks[31U] = vlSelfRef.aes_top__DOT__out_blocks[31U];
}

void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__2(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__3(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__4(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__6(Vtop_aes_lane* vlSelf);

void Vtop___024root___eval_body__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_body__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane));
    }
    if ((((4ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane));
    }
    if ((((8ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane));
    }
    if ((((0x0000000000000010ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane));
    }
    if ((((0x0000000000000020ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane));
    }
    if ((((0x0000000000000040ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane));
    }
    if ((((0x0000000000000080ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane));
    }
    if ((((0x0000000000000100ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane));
    }
    if ((((0x0000000000000200ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane));
    }
    if ((((2ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_sequent__TOP__1(vlSelf);
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane));
    }
    if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__2((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__2((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__2((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__2((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__2((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__2((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__2((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__2((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane));
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__0
            vlSelfRef.aes_top__DOT__u_keys__DOT__k_round 
                = vlSelfRef.aes_top__DOT__k_round;
            vlSelfRef.aes_top__DOT__u_keys__DOT__load 
                = vlSelfRef.aes_top__DOT__key_accept;
            vlSelfRef.aes_top__DOT__u_keys__DOT__step 
                = vlSelfRef.aes_top__DOT__expand_step;
            vlSelfRef.aes_top__DOT__u_keys__DOT__k_phase 
                = vlSelfRef.aes_top__DOT__k_phase;
            vlSelfRef.aes_top__DOT__u_keys__DOT__nxt_slot 
                = (0x0000003fU & ((::IData)(1U) + (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round)));
            vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__idx 
                = (0x0000000fU & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round));
            vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc 
                = Vtop__ConstPool__CONSARRAY_1[vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__idx];
            vlSelfRef.aes_top__DOT__u_keys__DOT__rc 
                = vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc;
        }
    }
    if ((((0x00000000000003fcULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_comb__TOP__1(vlSelf);
    }
    if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_comb__TOP__2(vlSelf);
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__3((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__3((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__3((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__3((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__3((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__3((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__3((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__3((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane));
    }
    if ((((5ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__4((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane));
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__u_sbox));
        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane));
    }
    if ((((9ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__4((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane));
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__u_sbox));
        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane));
    }
    if ((((0x0000000000000011ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__4((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane));
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__u_sbox));
        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane));
    }
    if ((((0x0000000000000021ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__4((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane));
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__u_sbox));
        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane));
    }
    if ((((0x0000000000000041ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__4((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane));
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane__u_sbox));
        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane));
    }
    if ((((0x0000000000000081ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__4((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane));
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__u_sbox));
        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane));
    }
    if ((((0x0000000000000101ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__4((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane));
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__u_sbox));
        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane));
    }
    if ((((0x0000000000000201ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__4((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane));
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__u_sbox));
        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane));
    }
    if ((((0x00000000000003fdULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_comb__TOP__3(vlSelf);
    }
    if ((((7ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__6((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane));
    }
    if ((((0x000000000000000bULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__6((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane));
    }
    if ((((0x0000000000000013ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__6((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane));
    }
    if ((((0x0000000000000023ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__6((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane));
    }
    if ((((0x0000000000000043ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__6((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane));
    }
    if ((((0x0000000000000083ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__6((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane));
    }
    if ((((0x0000000000000103ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__6((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane));
    }
    if ((((0x0000000000000203ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__6((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane));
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
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.out_ready 
                      & 0xfeU)))) {
        Verilated::overWidthError("out_ready");
    }
}
#endif  // VL_DEBUG
