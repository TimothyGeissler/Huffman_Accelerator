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
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf);
void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__u_keys__DOT__u_ksbox__0(Vtop_aes_sbox_byte* vlSelf);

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
                                                                        ((((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__clk) 
                                                                           & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__u_keys__DOT__clk__0))) 
                                                                          << 1U) 
                                                                         | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk) 
                                                                            & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk__0))))) 
                                                              << 4U) 
                                                             | (((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk__0))) 
                                                                  << 3U) 
                                                                 | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__clk) 
                                                                     & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__clk__0))) 
                                                                    << 2U)) 
                                                                | ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__clk) 
                                                                     & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__clk__0))) 
                                                                    << 1U) 
                                                                   | ((::IData)(vlSelfRef.aes_top__DOT__clk) 
                                                                      & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__aes_top__DOT__clk__0))))))));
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
    ::CData/*7:0*/ __Vdfg_Regularize_817;
    ::CData/*7:0*/ __Vdfg_Regularize_818;
    ::CData/*7:0*/ __Vdfg_Regularize_819;
    ::CData/*7:0*/ __Vdfg_Regularize_820;
    ::CData/*7:0*/ __Vdfg_Regularize_821;
    ::CData/*7:0*/ __Vdfg_Regularize_822;
    ::CData/*7:0*/ __Vdfg_Regularize_823;
    ::CData/*7:0*/ __Vdfg_Regularize_824;
    ::CData/*7:0*/ __Vdfg_Regularize_825;
    ::CData/*7:0*/ __Vdfg_Regularize_826;
    ::CData/*7:0*/ __Vdfg_Regularize_827;
    ::CData/*7:0*/ __Vdfg_Regularize_828;
    ::CData/*7:0*/ __Vdfg_Regularize_829;
    ::CData/*7:0*/ __Vdfg_Regularize_830;
    ::CData/*7:0*/ __Vdfg_Regularize_831;
    ::CData/*7:0*/ __Vdfg_Regularize_832;
    ::CData/*7:0*/ __Vdfg_Regularize_834;
    ::CData/*7:0*/ __Vdfg_Regularize_835;
    ::CData/*7:0*/ __Vdfg_Regularize_836;
    ::CData/*7:0*/ __Vdfg_Regularize_837;
    ::CData/*7:0*/ __Vdfg_Regularize_838;
    ::CData/*7:0*/ __Vdfg_Regularize_839;
    ::CData/*7:0*/ __Vdfg_Regularize_840;
    ::CData/*7:0*/ __Vdfg_Regularize_841;
    ::CData/*7:0*/ __Vdfg_Regularize_842;
    ::CData/*7:0*/ __Vdfg_Regularize_843;
    ::CData/*7:0*/ __Vdfg_Regularize_844;
    ::CData/*7:0*/ __Vdfg_Regularize_845;
    ::CData/*7:0*/ __Vdfg_Regularize_846;
    ::CData/*7:0*/ __Vdfg_Regularize_847;
    ::CData/*7:0*/ __Vdfg_Regularize_848;
    ::CData/*7:0*/ __Vdfg_Regularize_849;
    ::CData/*7:0*/ __Vdfg_Regularize_850;
    ::CData/*7:0*/ __Vdfg_Regularize_851;
    ::CData/*7:0*/ __Vdfg_Regularize_852;
    ::CData/*7:0*/ __Vdfg_Regularize_853;
    ::CData/*7:0*/ __Vdfg_Regularize_854;
    ::CData/*7:0*/ __Vdfg_Regularize_855;
    ::CData/*7:0*/ __Vdfg_Regularize_856;
    ::CData/*7:0*/ __Vdfg_Regularize_857;
    ::CData/*7:0*/ __Vdfg_Regularize_858;
    ::CData/*7:0*/ __Vdfg_Regularize_859;
    ::CData/*7:0*/ __Vdfg_Regularize_860;
    ::CData/*7:0*/ __Vdfg_Regularize_861;
    ::CData/*7:0*/ __Vdfg_Regularize_862;
    ::CData/*7:0*/ __Vdfg_Regularize_863;
    ::CData/*7:0*/ __Vdfg_Regularize_864;
    ::CData/*7:0*/ __Vdfg_Regularize_865;
    ::CData/*7:0*/ __Vdfg_Regularize_866;
    ::CData/*7:0*/ __Vdfg_Regularize_867;
    ::CData/*7:0*/ __Vdfg_Regularize_868;
    ::CData/*7:0*/ __Vdfg_Regularize_869;
    ::CData/*7:0*/ __Vdfg_Regularize_870;
    ::CData/*7:0*/ __Vdfg_Regularize_871;
    ::CData/*7:0*/ __Vdfg_Regularize_872;
    ::CData/*7:0*/ __Vdfg_Regularize_873;
    ::CData/*7:0*/ __Vdfg_Regularize_874;
    ::CData/*7:0*/ __Vdfg_Regularize_875;
    ::CData/*7:0*/ __Vdfg_Regularize_876;
    ::CData/*7:0*/ __Vdfg_Regularize_877;
    ::CData/*7:0*/ __Vdfg_Regularize_878;
    ::CData/*7:0*/ __Vdfg_Regularize_879;
    ::CData/*7:0*/ __Vdfg_Regularize_880;
    ::CData/*7:0*/ __Vdfg_Regularize_881;
    ::CData/*7:0*/ __Vdfg_Regularize_882;
    ::CData/*7:0*/ __Vdfg_Regularize_883;
    ::CData/*7:0*/ __Vdfg_Regularize_884;
    ::CData/*7:0*/ __Vdfg_Regularize_885;
    ::CData/*7:0*/ __Vdfg_Regularize_886;
    ::CData/*7:0*/ __Vdfg_Regularize_887;
    ::CData/*7:0*/ __Vdfg_Regularize_888;
    ::CData/*7:0*/ __Vdfg_Regularize_889;
    ::CData/*7:0*/ __Vdfg_Regularize_890;
    ::CData/*7:0*/ __Vdfg_Regularize_891;
    ::CData/*7:0*/ __Vdfg_Regularize_892;
    ::CData/*7:0*/ __Vdfg_Regularize_893;
    ::CData/*7:0*/ __Vdfg_Regularize_894;
    ::CData/*7:0*/ __Vdfg_Regularize_895;
    ::CData/*7:0*/ __Vdfg_Regularize_896;
    ::CData/*7:0*/ __Vdfg_Regularize_897;
    ::VlWide<4>/*127:0*/ __Vtemp_5;
    ::VlWide<4>/*127:0*/ __Vtemp_6;
    ::VlWide<4>/*127:0*/ __Vtemp_8;
    ::VlWide<4>/*127:0*/ __Vtemp_9;
    ::VlWide<4>/*127:0*/ __Vtemp_16;
    ::VlWide<4>/*127:0*/ __Vtemp_17;
    ::VlWide<4>/*127:0*/ __Vtemp_18;
    ::VlWide<4>/*127:0*/ __Vtemp_19;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    ::CData/*31:0*/ __VExpandSel_Lsb_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_3;
    ::CData/*31:0*/ __VExpandSel_Lsb_4;
    ::IData/*31:0*/ __VExpandSel_WordIdx_5;
    ::IData/*31:0*/ __VExpandSel_WordIdx_6;
    ::IData/*31:0*/ __Vilp1;
    ::IData/*31:0*/ __Vilp2;
    ::IData/*31:0*/ __Vilp3;
    ::IData/*31:0*/ __Vilp4;
    // Body
    __Vdfg_Regularize_817 = 0;
    __Vdfg_Regularize_818 = 0;
    __Vdfg_Regularize_819 = 0;
    __Vdfg_Regularize_820 = 0;
    __Vdfg_Regularize_821 = 0;
    __Vdfg_Regularize_822 = 0;
    __Vdfg_Regularize_823 = 0;
    __Vdfg_Regularize_824 = 0;
    __Vdfg_Regularize_825 = 0;
    __Vdfg_Regularize_826 = 0;
    __Vdfg_Regularize_827 = 0;
    __Vdfg_Regularize_828 = 0;
    __Vdfg_Regularize_829 = 0;
    __Vdfg_Regularize_830 = 0;
    __Vdfg_Regularize_831 = 0;
    __Vdfg_Regularize_832 = 0;
    __Vdfg_Regularize_834 = 0;
    __Vdfg_Regularize_835 = 0;
    __Vdfg_Regularize_836 = 0;
    __Vdfg_Regularize_837 = 0;
    __Vdfg_Regularize_838 = 0;
    __Vdfg_Regularize_839 = 0;
    __Vdfg_Regularize_840 = 0;
    __Vdfg_Regularize_841 = 0;
    __Vdfg_Regularize_842 = 0;
    __Vdfg_Regularize_843 = 0;
    __Vdfg_Regularize_844 = 0;
    __Vdfg_Regularize_845 = 0;
    __Vdfg_Regularize_846 = 0;
    __Vdfg_Regularize_847 = 0;
    __Vdfg_Regularize_848 = 0;
    __Vdfg_Regularize_849 = 0;
    __Vdfg_Regularize_850 = 0;
    __Vdfg_Regularize_851 = 0;
    __Vdfg_Regularize_852 = 0;
    __Vdfg_Regularize_853 = 0;
    __Vdfg_Regularize_854 = 0;
    __Vdfg_Regularize_855 = 0;
    __Vdfg_Regularize_856 = 0;
    __Vdfg_Regularize_857 = 0;
    __Vdfg_Regularize_858 = 0;
    __Vdfg_Regularize_859 = 0;
    __Vdfg_Regularize_860 = 0;
    __Vdfg_Regularize_861 = 0;
    __Vdfg_Regularize_862 = 0;
    __Vdfg_Regularize_863 = 0;
    __Vdfg_Regularize_864 = 0;
    __Vdfg_Regularize_865 = 0;
    __Vdfg_Regularize_866 = 0;
    __Vdfg_Regularize_867 = 0;
    __Vdfg_Regularize_868 = 0;
    __Vdfg_Regularize_869 = 0;
    __Vdfg_Regularize_870 = 0;
    __Vdfg_Regularize_871 = 0;
    __Vdfg_Regularize_872 = 0;
    __Vdfg_Regularize_873 = 0;
    __Vdfg_Regularize_874 = 0;
    __Vdfg_Regularize_875 = 0;
    __Vdfg_Regularize_876 = 0;
    __Vdfg_Regularize_877 = 0;
    __Vdfg_Regularize_878 = 0;
    __Vdfg_Regularize_879 = 0;
    __Vdfg_Regularize_880 = 0;
    __Vdfg_Regularize_881 = 0;
    __Vdfg_Regularize_882 = 0;
    __Vdfg_Regularize_883 = 0;
    __Vdfg_Regularize_884 = 0;
    __Vdfg_Regularize_885 = 0;
    __Vdfg_Regularize_886 = 0;
    __Vdfg_Regularize_887 = 0;
    __Vdfg_Regularize_888 = 0;
    __Vdfg_Regularize_889 = 0;
    __Vdfg_Regularize_890 = 0;
    __Vdfg_Regularize_891 = 0;
    __Vdfg_Regularize_892 = 0;
    __Vdfg_Regularize_893 = 0;
    __Vdfg_Regularize_894 = 0;
    __Vdfg_Regularize_895 = 0;
    __Vdfg_Regularize_896 = 0;
    __Vdfg_Regularize_897 = 0;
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
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last 
        = (9U == (::IData)(vlSelfRef.aes_top__DOT__d_round));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last 
        = (9U == (::IData)(vlSelfRef.aes_top__DOT__d_round));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__last 
        = (9U == (::IData)(vlSelfRef.aes_top__DOT__d_round));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__last 
        = (9U == (::IData)(vlSelfRef.aes_top__DOT__d_round));
    vlSelfRef.aes_top__DOT__u_keys__DOT__k_phase = vlSelfRef.aes_top__DOT__k_phase;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[3U];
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
    vlSelfRef.aes_top__DOT__run_sub = ((2U == (::IData)(vlSelfRef.aes_top__DOT__state)) 
                                       & (0x0fU >= (::IData)(vlSelfRef.aes_top__DOT__d_phase)));
    vlSelfRef.aes_top__DOT__run_commit = ((2U == (::IData)(vlSelfRef.aes_top__DOT__state)) 
                                          & (0x10U 
                                             == (::IData)(vlSelfRef.aes_top__DOT__d_phase)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top__DOT__d_phase));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top__DOT__d_phase));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__byte_idx 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top__DOT__d_phase));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__byte_idx 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top__DOT__d_phase));
    vlSelfRef.aes_top__DOT__clk = vlSelfRef.__VprimaryPorts.clk;
    vlSelfRef.aes_top__DOT__in_valid = vlSelfRef.__VprimaryPorts.in_valid;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[3U];
    vlSelfRef.aes_top__DOT__k_loaded = vlSelfRef.aes_top__DOT__u_keys__DOT__loaded;
    vlSelfRef.aes_top__DOT__key_valid = vlSelfRef.__VprimaryPorts.key_valid;
    vlSelfRef.aes_top__DOT__key_idx = (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.aes_top__DOT__d_round)));
    __Vilp1 = 0U;
    do {
        vlSelfRef.aes_top__DOT__u_keys__DOT__keys_flat[__Vilp1] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [__Vilp1];
        __Vilp1 = ((::IData)(1U) + __Vilp1);
    } while ((0x0000002cU > __Vilp1));
    vlSelfRef.aes_top__DOT__rst = vlSelfRef.__VprimaryPorts.rst;
    vlSelfRef.aes_top__DOT__u_keys__DOT__k_round = vlSelfRef.aes_top__DOT__k_round;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U];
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
    vlSelfRef.aes_top__DOT__lane_sub[0U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[1U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[2U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[3U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[4U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[5U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[6U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[7U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[8U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[9U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[10U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[11U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[12U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[13U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[14U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[15U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__in_active 
        = (1U & (::IData)(vlSelfRef.aes_top__DOT__in_mask));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__in_active 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__in_mask) 
                 >> 1U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__in_active 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__in_mask) 
                 >> 2U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__in_active 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__in_mask) 
                 >> 3U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[0U] 
        = vlSelfRef.aes_top__DOT__in_blocks[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[1U] 
        = vlSelfRef.aes_top__DOT__in_blocks[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[2U] 
        = vlSelfRef.aes_top__DOT__in_blocks[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[3U] 
        = vlSelfRef.aes_top__DOT__in_blocks[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[0U] 
        = vlSelfRef.aes_top__DOT__in_blocks[4U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[1U] 
        = vlSelfRef.aes_top__DOT__in_blocks[5U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[2U] 
        = vlSelfRef.aes_top__DOT__in_blocks[6U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[3U] 
        = vlSelfRef.aes_top__DOT__in_blocks[7U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__plain[0U] 
        = vlSelfRef.aes_top__DOT__in_blocks[8U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__plain[1U] 
        = vlSelfRef.aes_top__DOT__in_blocks[9U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__plain[2U] 
        = vlSelfRef.aes_top__DOT__in_blocks[10U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__plain[3U] 
        = vlSelfRef.aes_top__DOT__in_blocks[11U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__plain[0U] 
        = vlSelfRef.aes_top__DOT__in_blocks[12U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__plain[1U] 
        = vlSelfRef.aes_top__DOT__in_blocks[13U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__plain[2U] 
        = vlSelfRef.aes_top__DOT__in_blocks[14U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__plain[3U] 
        = vlSelfRef.aes_top__DOT__in_blocks[15U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en 
        = vlSelfRef.aes_top__DOT__run_sub;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en 
        = vlSelfRef.aes_top__DOT__run_sub;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_en 
        = vlSelfRef.aes_top__DOT__run_sub;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_en 
        = vlSelfRef.aes_top__DOT__run_sub;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__commit 
        = vlSelfRef.aes_top__DOT__run_commit;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__commit 
        = vlSelfRef.aes_top__DOT__run_commit;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__commit 
        = vlSelfRef.aes_top__DOT__run_commit;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__commit 
        = vlSelfRef.aes_top__DOT__run_commit;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                            << 3U)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_in 
        = (0x000000ffU & (((0U == (0x0000001fU & ((::IData)(0x78U) 
                                                  - 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                                   << 3U))))
                            ? 0U : (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st
                                    [(((::IData)(7U) 
                                       + __VExpandSel_Lsb_1) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U)))))) 
                          | (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st
                             [(__VExpandSel_Lsb_1 >> 5U)] 
                             >> (0x0000001fU & ((::IData)(0x78U) 
                                                - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                                   << 3U))))));
    __VExpandSel_Lsb_2 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                            << 3U)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_in 
        = (0x000000ffU & (((0U == (0x0000001fU & ((::IData)(0x78U) 
                                                  - 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                                   << 3U))))
                            ? 0U : (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st
                                    [(((::IData)(7U) 
                                       + __VExpandSel_Lsb_2) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U)))))) 
                          | (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st
                             [(__VExpandSel_Lsb_2 >> 5U)] 
                             >> (0x0000001fU & ((::IData)(0x78U) 
                                                - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                                   << 3U))))));
    __VExpandSel_Lsb_3 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__byte_idx) 
                                            << 3U)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sel_in 
        = (0x000000ffU & (((0U == (0x0000001fU & ((::IData)(0x78U) 
                                                  - 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__byte_idx) 
                                                   << 3U))))
                            ? 0U : (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st
                                    [(((::IData)(7U) 
                                       + __VExpandSel_Lsb_3) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U)))))) 
                          | (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st
                             [(__VExpandSel_Lsb_3 >> 5U)] 
                             >> (0x0000001fU & ((::IData)(0x78U) 
                                                - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__byte_idx) 
                                                   << 3U))))));
    __VExpandSel_Lsb_4 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__byte_idx) 
                                            << 3U)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sel_in 
        = (0x000000ffU & (((0U == (0x0000001fU & ((::IData)(0x78U) 
                                                  - 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__byte_idx) 
                                                   << 3U))))
                            ? 0U : (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st
                                    [(((::IData)(7U) 
                                       + __VExpandSel_Lsb_4) 
                                      >> 5U)] << ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U)))))) 
                          | (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st
                             [(__VExpandSel_Lsb_4 >> 5U)] 
                             >> (0x0000001fU & ((::IData)(0x78U) 
                                                - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__byte_idx) 
                                                   << 3U))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__clk = vlSelfRef.aes_top__DOT__clk;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__clk 
        = vlSelfRef.aes_top__DOT__clk;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__clk 
        = vlSelfRef.aes_top__DOT__clk;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__clk 
        = vlSelfRef.aes_top__DOT__clk;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__clk 
        = vlSelfRef.aes_top__DOT__clk;
    vlSelfRef.aes_top__DOT__lane_state[0U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[0U];
    vlSelfRef.aes_top__DOT__lane_state[1U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[1U];
    vlSelfRef.aes_top__DOT__lane_state[2U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[2U];
    vlSelfRef.aes_top__DOT__lane_state[3U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[3U];
    vlSelfRef.aes_top__DOT__lane_state[4U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[0U];
    vlSelfRef.aes_top__DOT__lane_state[5U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[1U];
    vlSelfRef.aes_top__DOT__lane_state[6U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[2U];
    vlSelfRef.aes_top__DOT__lane_state[7U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[3U];
    vlSelfRef.aes_top__DOT__lane_state[8U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[0U];
    vlSelfRef.aes_top__DOT__lane_state[9U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[1U];
    vlSelfRef.aes_top__DOT__lane_state[10U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[2U];
    vlSelfRef.aes_top__DOT__lane_state[11U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[3U];
    vlSelfRef.aes_top__DOT__lane_state[12U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[0U];
    vlSelfRef.aes_top__DOT__lane_state[13U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[1U];
    vlSelfRef.aes_top__DOT__lane_state[14U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[2U];
    vlSelfRef.aes_top__DOT__lane_state[15U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[3U];
    vlSelfRef.aes_top__DOT__key_loaded = vlSelfRef.aes_top__DOT__k_loaded;
    __Vilp2 = 0U;
    do {
        vlSelfRef.aes_top__DOT__keys_flat[__Vilp2] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys_flat
            [__Vilp2];
        __Vilp2 = ((::IData)(1U) + __Vilp2);
    } while ((0x0000002cU > __Vilp2));
    vlSelfRef.aes_top__DOT__u_keys__DOT__rst = vlSelfRef.aes_top__DOT__rst;
    vlSelfRef.aes_top__DOT__out_accept = ((::IData)(vlSelfRef.aes_top__DOT__out_v) 
                                          & ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                             & (::IData)(vlSelfRef.aes_top__DOT__out_ready)));
    vlSelfRef.aes_top__DOT__out_valid = ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                         & (::IData)(vlSelfRef.aes_top__DOT__out_v));
    vlSelfRef.__Vdfg_Regularize_815 = ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                       & (0U == (::IData)(vlSelfRef.aes_top__DOT__state)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__nxt_slot = 
        (0x0000003fU & ((::IData)(1U) + (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__idx 
        = (0x0000000fU & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round));
    if ((0x057fU >= (0x00000780U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round) 
                                    << 7U)))) {
        __VExpandSel_WordIdx_5 = (0x0000003cU & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__k_round) 
                                                 << 2U));
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[0U] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [__VExpandSel_WordIdx_5];
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[1U] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [((::IData)(1U) + __VExpandSel_WordIdx_5)];
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[2U] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [((::IData)(2U) + __VExpandSel_WordIdx_5)];
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[3U] 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__keys
            [((::IData)(3U) + __VExpandSel_WordIdx_5)];
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[0U] = 0U;
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[1U] = 0U;
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[2U] = 0U;
        vlSelfRef.aes_top__DOT__u_keys__DOT__prev[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U]);
    vlSelfRef.aes_top__DOT__dbg_sub0[0U] = vlSelfRef.aes_top__DOT__lane_sub[0U];
    vlSelfRef.aes_top__DOT__dbg_sub0[1U] = vlSelfRef.aes_top__DOT__lane_sub[1U];
    vlSelfRef.aes_top__DOT__dbg_sub0[2U] = vlSelfRef.aes_top__DOT__lane_sub[2U];
    vlSelfRef.aes_top__DOT__dbg_sub0[3U] = vlSelfRef.aes_top__DOT__lane_sub[3U];
    vlSelfRef.aes_top__DOT__dbg_state0[0U] = vlSelfRef.aes_top__DOT__lane_state[0U];
    vlSelfRef.aes_top__DOT__dbg_state0[1U] = vlSelfRef.aes_top__DOT__lane_state[1U];
    vlSelfRef.aes_top__DOT__dbg_state0[2U] = vlSelfRef.aes_top__DOT__lane_state[2U];
    vlSelfRef.aes_top__DOT__dbg_state0[3U] = vlSelfRef.aes_top__DOT__lane_state[3U];
    if ((2U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_5[0U] = vlSelfRef.aes_top__DOT__lane_state[4U];
        __Vtemp_5[1U] = vlSelfRef.aes_top__DOT__lane_state[5U];
        __Vtemp_5[2U] = vlSelfRef.aes_top__DOT__lane_state[6U];
        __Vtemp_5[3U] = vlSelfRef.aes_top__DOT__lane_state[7U];
    } else {
        __Vtemp_5[0U] = 0U;
        __Vtemp_5[1U] = 0U;
        __Vtemp_5[2U] = 0U;
        __Vtemp_5[3U] = 0U;
    }
    if ((1U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_6[0U] = vlSelfRef.aes_top__DOT__lane_state[0U];
        __Vtemp_6[1U] = vlSelfRef.aes_top__DOT__lane_state[1U];
        __Vtemp_6[2U] = vlSelfRef.aes_top__DOT__lane_state[2U];
        __Vtemp_6[3U] = vlSelfRef.aes_top__DOT__lane_state[3U];
    } else {
        __Vtemp_6[0U] = 0U;
        __Vtemp_6[1U] = 0U;
        __Vtemp_6[2U] = 0U;
        __Vtemp_6[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__out_blocks[0U] = __Vtemp_6[0U];
    vlSelfRef.aes_top__DOT__out_blocks[1U] = __Vtemp_6[1U];
    vlSelfRef.aes_top__DOT__out_blocks[2U] = __Vtemp_6[2U];
    vlSelfRef.aes_top__DOT__out_blocks[3U] = __Vtemp_6[3U];
    vlSelfRef.aes_top__DOT__out_blocks[4U] = __Vtemp_5[0U];
    vlSelfRef.aes_top__DOT__out_blocks[5U] = __Vtemp_5[1U];
    vlSelfRef.aes_top__DOT__out_blocks[6U] = __Vtemp_5[2U];
    vlSelfRef.aes_top__DOT__out_blocks[7U] = __Vtemp_5[3U];
    if ((8U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_8[0U] = vlSelfRef.aes_top__DOT__lane_state[12U];
        __Vtemp_8[1U] = vlSelfRef.aes_top__DOT__lane_state[13U];
        __Vtemp_8[2U] = vlSelfRef.aes_top__DOT__lane_state[14U];
        __Vtemp_8[3U] = vlSelfRef.aes_top__DOT__lane_state[15U];
    } else {
        __Vtemp_8[0U] = 0U;
        __Vtemp_8[1U] = 0U;
        __Vtemp_8[2U] = 0U;
        __Vtemp_8[3U] = 0U;
    }
    if ((4U & (::IData)(vlSelfRef.aes_top__DOT__m_hold))) {
        __Vtemp_9[0U] = vlSelfRef.aes_top__DOT__lane_state[8U];
        __Vtemp_9[1U] = vlSelfRef.aes_top__DOT__lane_state[9U];
        __Vtemp_9[2U] = vlSelfRef.aes_top__DOT__lane_state[10U];
        __Vtemp_9[3U] = vlSelfRef.aes_top__DOT__lane_state[11U];
    } else {
        __Vtemp_9[0U] = 0U;
        __Vtemp_9[1U] = 0U;
        __Vtemp_9[2U] = 0U;
        __Vtemp_9[3U] = 0U;
    }
    vlSelfRef.aes_top__DOT__out_blocks[8U] = __Vtemp_9[0U];
    vlSelfRef.aes_top__DOT__out_blocks[9U] = __Vtemp_9[1U];
    vlSelfRef.aes_top__DOT__out_blocks[10U] = __Vtemp_9[2U];
    vlSelfRef.aes_top__DOT__out_blocks[11U] = __Vtemp_9[3U];
    vlSelfRef.aes_top__DOT__out_blocks[12U] = __Vtemp_8[0U];
    vlSelfRef.aes_top__DOT__out_blocks[13U] = __Vtemp_8[1U];
    vlSelfRef.aes_top__DOT__out_blocks[14U] = __Vtemp_8[2U];
    vlSelfRef.aes_top__DOT__out_blocks[15U] = __Vtemp_8[3U];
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
    if ((0x057fU >= (0x00000780U & ((::IData)(vlSelfRef.aes_top__DOT__key_idx) 
                                    << 7U)))) {
        __VExpandSel_WordIdx_6 = (0x0000003cU & ((::IData)(vlSelfRef.aes_top__DOT__key_idx) 
                                                 << 2U));
        vlSelfRef.aes_top__DOT__key_cur[0U] = vlSelfRef.aes_top__DOT__keys_flat
            [__VExpandSel_WordIdx_6];
        vlSelfRef.aes_top__DOT__key_cur[1U] = vlSelfRef.aes_top__DOT__keys_flat
            [((::IData)(1U) + __VExpandSel_WordIdx_6)];
        vlSelfRef.aes_top__DOT__key_cur[2U] = vlSelfRef.aes_top__DOT__keys_flat
            [((::IData)(2U) + __VExpandSel_WordIdx_6)];
        vlSelfRef.aes_top__DOT__key_cur[3U] = vlSelfRef.aes_top__DOT__keys_flat
            [((::IData)(3U) + __VExpandSel_WordIdx_6)];
    } else {
        vlSelfRef.aes_top__DOT__key_cur[0U] = 0U;
        vlSelfRef.aes_top__DOT__key_cur[1U] = 0U;
        vlSelfRef.aes_top__DOT__key_cur[2U] = 0U;
        vlSelfRef.aes_top__DOT__key_cur[3U] = 0U;
    }
    vlSelfRef.__VprimaryPorts.out_valid = vlSelfRef.aes_top__DOT__out_valid;
    vlSelfRef.aes_top__DOT__key_ready = vlSelfRef.__Vdfg_Regularize_815;
    vlSelfRef.aes_top__DOT__in_ready = ((::IData)(vlSelfRef.__Vdfg_Regularize_815) 
                                        & ((~ (::IData)(vlSelfRef.aes_top__DOT__key_valid)) 
                                           & (::IData)(vlSelfRef.aes_top__DOT__key_loaded)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc 
        = Vtop__ConstPool__CONSARRAY_1[vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__idx];
    vlSelfRef.aes_top__DOT__u_keys__DOT__c = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[1U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__d = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[0U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__b = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[2U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__a = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o13 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o10 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o7 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o4 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o14 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o11 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o8 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o5 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o15 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o12 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o9 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o6 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o13 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o10 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o7 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o4 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o14 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o11 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o8 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o5 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o15 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o12 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o9 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o6 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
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
    __Vilp4 = 0U;
    do {
        vlSelfRef.__VprimaryPorts.dbg_keys[__Vilp4] 
            = vlSelfRef.aes_top__DOT__dbg_keys[__Vilp4];
        __Vilp4 = ((::IData)(1U) + __Vilp4);
    } while ((0x0000002cU > __Vilp4));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[0U] 
        = vlSelfRef.aes_top__DOT__key0[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[1U] 
        = vlSelfRef.aes_top__DOT__key0[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[2U] 
        = vlSelfRef.aes_top__DOT__key0[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[3U] 
        = vlSelfRef.aes_top__DOT__key0[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[0U] 
        = vlSelfRef.aes_top__DOT__key0[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[1U] 
        = vlSelfRef.aes_top__DOT__key0[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[2U] 
        = vlSelfRef.aes_top__DOT__key0[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[3U] 
        = vlSelfRef.aes_top__DOT__key0[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0[0U] 
        = vlSelfRef.aes_top__DOT__key0[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0[1U] 
        = vlSelfRef.aes_top__DOT__key0[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0[2U] 
        = vlSelfRef.aes_top__DOT__key0[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0[3U] 
        = vlSelfRef.aes_top__DOT__key0[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0[0U] 
        = vlSelfRef.aes_top__DOT__key0[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0[1U] 
        = vlSelfRef.aes_top__DOT__key0[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0[2U] 
        = vlSelfRef.aes_top__DOT__key0[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0[3U] 
        = vlSelfRef.aes_top__DOT__key0[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[0U] 
        = vlSelfRef.aes_top__DOT__key_cur[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[1U] 
        = vlSelfRef.aes_top__DOT__key_cur[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[2U] 
        = vlSelfRef.aes_top__DOT__key_cur[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[3U] 
        = vlSelfRef.aes_top__DOT__key_cur[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[0U] 
        = vlSelfRef.aes_top__DOT__key_cur[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[1U] 
        = vlSelfRef.aes_top__DOT__key_cur[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[2U] 
        = vlSelfRef.aes_top__DOT__key_cur[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[3U] 
        = vlSelfRef.aes_top__DOT__key_cur[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[0U] 
        = vlSelfRef.aes_top__DOT__key_cur[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[1U] 
        = vlSelfRef.aes_top__DOT__key_cur[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[2U] 
        = vlSelfRef.aes_top__DOT__key_cur[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[3U] 
        = vlSelfRef.aes_top__DOT__key_cur[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[0U] 
        = vlSelfRef.aes_top__DOT__key_cur[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[1U] 
        = vlSelfRef.aes_top__DOT__key_cur[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[2U] 
        = vlSelfRef.aes_top__DOT__key_cur[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[3U] 
        = vlSelfRef.aes_top__DOT__key_cur[3U];
    vlSelfRef.__VprimaryPorts.key_ready = vlSelfRef.aes_top__DOT__key_ready;
    vlSelfRef.aes_top__DOT__key_accept = ((::IData)(vlSelfRef.aes_top__DOT__key_valid) 
                                          & ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                             & (::IData)(vlSelfRef.aes_top__DOT__key_ready)));
    vlSelfRef.__VprimaryPorts.in_ready = vlSelfRef.aes_top__DOT__in_ready;
    vlSelfRef.aes_top__DOT__data_accept = ((::IData)(vlSelfRef.aes_top__DOT__in_ready) 
                                           & ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                              & (::IData)(vlSelfRef.aes_top__DOT__in_valid)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__rc = vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc;
    vlSelfRef.aes_top__DOT__u_keys__DOT__rot = ((vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                                                 << 8U) 
                                                | (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                                                   >> 0x00000018U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__load = vlSelfRef.aes_top__DOT__key_accept;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__accept 
        = vlSelfRef.aes_top__DOT__data_accept;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__accept 
        = vlSelfRef.aes_top__DOT__data_accept;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__accept 
        = vlSelfRef.aes_top__DOT__data_accept;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__accept 
        = vlSelfRef.aes_top__DOT__data_accept;
    vlSelfRef.aes_top__DOT__u_keys__DOT__g = ((0xff000000U 
                                               & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__rc) 
                                                   << 0x00000018U) 
                                                  ^ 
                                                  (0xff000000U 
                                                   & vlSelfRef.aes_top__DOT__u_keys__DOT__ks))) 
                                              | (0x00ffffffU 
                                                 & vlSelfRef.aes_top__DOT__u_keys__DOT__ks));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__ap = (vlSelfRef.aes_top__DOT__u_keys__DOT__a 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__g);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U]);
    vlSelfRef.aes_top__DOT__u_keys__DOT__bp = (vlSelfRef.aes_top__DOT__u_keys__DOT__b 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__ap);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb0) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb1) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb2) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb3)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb4) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb5) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb6) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb7)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb8) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb9) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb10) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb11)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb12) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb13) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb14) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb15)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb0) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb1) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb2) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb3)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb4) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb5) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb6) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb7)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb8) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb9) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb10) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb11)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb12) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb13) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb14) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb15)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__cp = (vlSelfRef.aes_top__DOT__u_keys__DOT__c 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__bp);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__dp = (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__cp);
    __Vdfg_Regularize_883 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_882 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_885 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_884 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_820 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__b));
    __Vdfg_Regularize_887 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_886 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_889 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_888 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_819 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__b));
    __Vdfg_Regularize_891 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_890 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_893 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_892 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_818 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__b));
    __Vdfg_Regularize_895 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_894 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_897 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_896 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_817 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__b));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_824 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_823 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__b));
    __Vdfg_Regularize_875 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_874 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_877 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_876 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_822 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__b));
    __Vdfg_Regularize_879 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_878 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_881 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_880 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_821 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__b));
    __Vdfg_Regularize_851 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_850 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_853 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_852 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_828 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b));
    __Vdfg_Regularize_855 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_854 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_857 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_856 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_827 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_826 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_825 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b));
    __Vdfg_Regularize_835 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_834 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_837 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_836 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_832 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b));
    __Vdfg_Regularize_839 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_838 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_841 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_840 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_831 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b));
    __Vdfg_Regularize_843 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_842 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_845 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_844 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_830 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b));
    __Vdfg_Regularize_847 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_846 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_849 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_848 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_829 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b));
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
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_885) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_884))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_884) 
                            ^ (::IData)(__Vdfg_Regularize_883)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_820) 
                                 ^ ((::IData)(__Vdfg_Regularize_883) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_882)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_885) 
                                          ^ ((::IData)(__Vdfg_Regularize_820) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_882))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_889) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_888))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_888) 
                            ^ (::IData)(__Vdfg_Regularize_887)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_819) 
                                 ^ ((::IData)(__Vdfg_Regularize_887) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_886)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_889) 
                                          ^ ((::IData)(__Vdfg_Regularize_819) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_886))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_893) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_892))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_892) 
                            ^ (::IData)(__Vdfg_Regularize_891)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_818) 
                                 ^ ((::IData)(__Vdfg_Regularize_891) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_890)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_893) 
                                          ^ ((::IData)(__Vdfg_Regularize_818) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_890))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_897) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_896))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_896) 
                            ^ (::IData)(__Vdfg_Regularize_895)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_817) 
                                 ^ ((::IData)(__Vdfg_Regularize_895) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_894)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_897) 
                                          ^ ((::IData)(__Vdfg_Regularize_817) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_894))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_869) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_868))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_868) 
                            ^ (::IData)(__Vdfg_Regularize_867)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_824) 
                                 ^ ((::IData)(__Vdfg_Regularize_867) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_866)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                          ^ ((::IData)(__Vdfg_Regularize_824) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_873) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_872))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_872) 
                            ^ (::IData)(__Vdfg_Regularize_871)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_823) 
                                 ^ ((::IData)(__Vdfg_Regularize_871) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_870)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                          ^ ((::IData)(__Vdfg_Regularize_823) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_877) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_876))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_876) 
                            ^ (::IData)(__Vdfg_Regularize_875)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_822) 
                                 ^ ((::IData)(__Vdfg_Regularize_875) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_874)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_877) 
                                          ^ ((::IData)(__Vdfg_Regularize_822) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_874))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_881) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_880))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_880) 
                            ^ (::IData)(__Vdfg_Regularize_879)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_821) 
                                 ^ ((::IData)(__Vdfg_Regularize_879) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_878)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_881) 
                                          ^ ((::IData)(__Vdfg_Regularize_821) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_878))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_853) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_852))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_852) 
                            ^ (::IData)(__Vdfg_Regularize_851)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_828) 
                                 ^ ((::IData)(__Vdfg_Regularize_851) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_850)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_853) 
                                          ^ ((::IData)(__Vdfg_Regularize_828) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_850))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_857) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_856))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_856) 
                            ^ (::IData)(__Vdfg_Regularize_855)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_827) 
                                 ^ ((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_854)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_857) 
                                          ^ ((::IData)(__Vdfg_Regularize_827) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_854))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_861) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_860))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_860) 
                            ^ (::IData)(__Vdfg_Regularize_859)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_826) 
                                 ^ ((::IData)(__Vdfg_Regularize_859) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_858)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                          ^ ((::IData)(__Vdfg_Regularize_826) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_865) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_864))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_864) 
                            ^ (::IData)(__Vdfg_Regularize_863)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_825) 
                                 ^ ((::IData)(__Vdfg_Regularize_863) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_862)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                          ^ ((::IData)(__Vdfg_Regularize_825) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_837) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_836))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_836) 
                            ^ (::IData)(__Vdfg_Regularize_835)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_832) 
                                 ^ ((::IData)(__Vdfg_Regularize_835) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_834)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_837) 
                                          ^ ((::IData)(__Vdfg_Regularize_832) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_834))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_841) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_840))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_840) 
                            ^ (::IData)(__Vdfg_Regularize_839)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_831) 
                                 ^ ((::IData)(__Vdfg_Regularize_839) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_838)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_841) 
                                          ^ ((::IData)(__Vdfg_Regularize_831) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_838))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_845) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_844))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_844) 
                            ^ (::IData)(__Vdfg_Regularize_843)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_830) 
                                 ^ ((::IData)(__Vdfg_Regularize_843) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_842)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_845) 
                                          ^ ((::IData)(__Vdfg_Regularize_830) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_842))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_849) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_848))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_848) 
                            ^ (::IData)(__Vdfg_Regularize_847)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_829) 
                                 ^ ((::IData)(__Vdfg_Regularize_847) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_846)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_849) 
                                          ^ ((::IData)(__Vdfg_Regularize_829) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_846))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo0)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo1))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo0)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo1))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo0)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo1))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo0)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo1))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1))) 
                     >> 0x00000020U));
    if (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__last) {
        __Vtemp_16[0U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[0U];
        __Vtemp_16[1U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[1U];
        __Vtemp_16[2U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[2U];
        __Vtemp_16[3U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[3U];
    } else {
        __Vtemp_16[0U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[0U];
        __Vtemp_16[1U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[1U];
        __Vtemp_16[2U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[2U];
        __Vtemp_16[3U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[3U];
    }
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate[0U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[0U] 
           ^ __Vtemp_16[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate[1U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[1U] 
           ^ __Vtemp_16[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate[2U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[2U] 
           ^ __Vtemp_16[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate[3U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[3U] 
           ^ __Vtemp_16[3U]);
    if (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__last) {
        __Vtemp_17[0U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[0U];
        __Vtemp_17[1U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[1U];
        __Vtemp_17[2U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[2U];
        __Vtemp_17[3U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[3U];
    } else {
        __Vtemp_17[0U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[0U];
        __Vtemp_17[1U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[1U];
        __Vtemp_17[2U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[2U];
        __Vtemp_17[3U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[3U];
    }
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate[0U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[0U] 
           ^ __Vtemp_17[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate[1U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[1U] 
           ^ __Vtemp_17[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate[2U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[2U] 
           ^ __Vtemp_17[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate[3U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[3U] 
           ^ __Vtemp_17[3U]);
    if (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last) {
        __Vtemp_18[0U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U];
        __Vtemp_18[1U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U];
        __Vtemp_18[2U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U];
        __Vtemp_18[3U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U];
    } else {
        __Vtemp_18[0U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[0U];
        __Vtemp_18[1U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[1U];
        __Vtemp_18[2U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[2U];
        __Vtemp_18[3U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[3U];
    }
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[0U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[0U] 
           ^ __Vtemp_18[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[1U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[1U] 
           ^ __Vtemp_18[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[2U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[2U] 
           ^ __Vtemp_18[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[3U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[3U] 
           ^ __Vtemp_18[3U]);
    if (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last) {
        __Vtemp_19[0U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U];
        __Vtemp_19[1U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U];
        __Vtemp_19[2U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U];
        __Vtemp_19[3U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U];
    } else {
        __Vtemp_19[0U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[0U];
        __Vtemp_19[1U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[1U];
        __Vtemp_19[2U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[2U];
        __Vtemp_19[3U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[3U];
    }
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[0U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[0U] 
           ^ __Vtemp_19[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[1U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[1U] 
           ^ __Vtemp_19[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[2U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[2U] 
           ^ __Vtemp_19[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[3U] 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[3U] 
           ^ __Vtemp_19[3U]);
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
    __Vdly__aes_top__DOT__d_round_3 = vlSelfRef.aes_top__DOT__d_round;
    __Vdly__aes_top__DOT__state_0 = vlSelfRef.aes_top__DOT__state;
    __Vdly__aes_top__DOT__k_round_1 = vlSelfRef.aes_top__DOT__k_round;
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
        __Vdly__aes_top__DOT__d_round_3 = 0U;
        __Vdly__aes_top__DOT__state_0 = 0U;
        __Vdly__aes_top__DOT__k_round_1 = 0U;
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
            __Vdly__aes_top__DOT__state_0 = 1U;
            __Vdly__aes_top__DOT__k_round_1 = 0U;
        } else {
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
        }
    }
    vlSelfRef.aes_top__DOT__k_phase = __Vdly__aes_top__DOT__k_phase_2;
    vlSelfRef.aes_top__DOT__k_round = __Vdly__aes_top__DOT__k_round_1;
    vlSelfRef.aes_top__DOT__d_round = __Vdly__aes_top__DOT__d_round_3;
    vlSelfRef.aes_top__DOT__state = __Vdly__aes_top__DOT__state_0;
    vlSelfRef.aes_top__DOT__d_phase = __Vdly__aes_top__DOT__d_phase_4;
    vlSelfRef.aes_top__DOT__dbg_kround = (0x0000000fU 
                                          & (::IData)(vlSelfRef.aes_top__DOT__k_round));
    vlSelfRef.aes_top__DOT__out_mask = vlSelfRef.aes_top__DOT__m_hold;
    vlSelfRef.aes_top__DOT__out_accept = ((::IData)(vlSelfRef.aes_top__DOT__out_v) 
                                          & ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                             & (::IData)(vlSelfRef.aes_top__DOT__out_ready)));
    vlSelfRef.aes_top__DOT__out_valid = ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                         & (::IData)(vlSelfRef.aes_top__DOT__out_v));
    vlSelfRef.aes_top__DOT__dbg_dround = (0x0000000fU 
                                          & (::IData)(vlSelfRef.aes_top__DOT__d_round));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last 
        = (9U == (::IData)(vlSelfRef.aes_top__DOT__d_round));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last 
        = (9U == (::IData)(vlSelfRef.aes_top__DOT__d_round));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__last 
        = (9U == (::IData)(vlSelfRef.aes_top__DOT__d_round));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__last 
        = (9U == (::IData)(vlSelfRef.aes_top__DOT__d_round));
    vlSelfRef.aes_top__DOT__key_idx = (0x0000001fU 
                                       & ((::IData)(1U) 
                                          + (::IData)(vlSelfRef.aes_top__DOT__d_round)));
    vlSelfRef.aes_top__DOT__dbg_ctl_state = vlSelfRef.aes_top__DOT__state;
    vlSelfRef.aes_top__DOT__expand_step = (1U == (::IData)(vlSelfRef.aes_top__DOT__state));
    vlSelfRef.__Vdfg_Regularize_815 = ((~ (::IData)(vlSelfRef.aes_top__DOT__rst)) 
                                       & (0U == (::IData)(vlSelfRef.aes_top__DOT__state)));
    vlSelfRef.aes_top__DOT__run_sub = ((2U == (::IData)(vlSelfRef.aes_top__DOT__state)) 
                                       & (0x0fU >= (::IData)(vlSelfRef.aes_top__DOT__d_phase)));
    vlSelfRef.aes_top__DOT__run_commit = ((2U == (::IData)(vlSelfRef.aes_top__DOT__state)) 
                                          & (0x10U 
                                             == (::IData)(vlSelfRef.aes_top__DOT__d_phase)));
    vlSelfRef.__VprimaryPorts.dbg_kround = vlSelfRef.aes_top__DOT__dbg_kround;
    vlSelfRef.__VprimaryPorts.out_mask = vlSelfRef.aes_top__DOT__out_mask;
    vlSelfRef.__VprimaryPorts.out_valid = vlSelfRef.aes_top__DOT__out_valid;
    vlSelfRef.__VprimaryPorts.dbg_dround = vlSelfRef.aes_top__DOT__dbg_dround;
    vlSelfRef.__VprimaryPorts.dbg_ctl_state = vlSelfRef.aes_top__DOT__dbg_ctl_state;
    vlSelfRef.aes_top__DOT__key_ready = vlSelfRef.__Vdfg_Regularize_815;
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
    ::CData/*7:0*/ __Vdfg_Regularize_817;
    ::CData/*7:0*/ __Vdfg_Regularize_818;
    ::CData/*7:0*/ __Vdfg_Regularize_819;
    ::CData/*7:0*/ __Vdfg_Regularize_820;
    ::CData/*7:0*/ __Vdfg_Regularize_882;
    ::CData/*7:0*/ __Vdfg_Regularize_883;
    ::CData/*7:0*/ __Vdfg_Regularize_884;
    ::CData/*7:0*/ __Vdfg_Regularize_885;
    ::CData/*7:0*/ __Vdfg_Regularize_886;
    ::CData/*7:0*/ __Vdfg_Regularize_887;
    ::CData/*7:0*/ __Vdfg_Regularize_888;
    ::CData/*7:0*/ __Vdfg_Regularize_889;
    ::CData/*7:0*/ __Vdfg_Regularize_890;
    ::CData/*7:0*/ __Vdfg_Regularize_891;
    ::CData/*7:0*/ __Vdfg_Regularize_892;
    ::CData/*7:0*/ __Vdfg_Regularize_893;
    ::CData/*7:0*/ __Vdfg_Regularize_894;
    ::CData/*7:0*/ __Vdfg_Regularize_895;
    ::CData/*7:0*/ __Vdfg_Regularize_896;
    ::CData/*7:0*/ __Vdfg_Regularize_897;
    // Body
    __Vdfg_Regularize_817 = 0;
    __Vdfg_Regularize_818 = 0;
    __Vdfg_Regularize_819 = 0;
    __Vdfg_Regularize_820 = 0;
    __Vdfg_Regularize_882 = 0;
    __Vdfg_Regularize_883 = 0;
    __Vdfg_Regularize_884 = 0;
    __Vdfg_Regularize_885 = 0;
    __Vdfg_Regularize_886 = 0;
    __Vdfg_Regularize_887 = 0;
    __Vdfg_Regularize_888 = 0;
    __Vdfg_Regularize_889 = 0;
    __Vdfg_Regularize_890 = 0;
    __Vdfg_Regularize_891 = 0;
    __Vdfg_Regularize_892 = 0;
    __Vdfg_Regularize_893 = 0;
    __Vdfg_Regularize_894 = 0;
    __Vdfg_Regularize_895 = 0;
    __Vdfg_Regularize_896 = 0;
    __Vdfg_Regularize_897 = 0;
    if (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__accept) {
        if (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__in_active) {
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[0U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__plain[0U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0[0U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[1U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__plain[1U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0[1U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[2U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__plain[2U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0[2U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[3U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__plain[3U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0[3U]);
        } else {
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[0U] = 0U;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[1U] = 0U;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[2U] = 0U;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[3U] = 0U;
        }
        vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[3U] = 0U;
    } else {
        if ((1U & (~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_en)))) {
            if (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__commit) {
                vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[0U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate[0U];
                vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[1U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate[1U];
                vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[2U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate[2U];
                vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[3U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate[3U];
            }
        }
        if (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_en) {
            VL_ASSIGNSEL_WI(128, 8, (0x0000007fU & 
                                     ((::IData)(0x78U) 
                                      - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__byte_idx) 
                                         << 3U))), vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub, vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sel_out);
        }
    }
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o13 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o10 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o7 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o4 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o14 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o11 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o8 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o5 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o15 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o12 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o9 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o6 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb0) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb1) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb2) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb3)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb4) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb5) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb6) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb7)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb8) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb9) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb10) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb11)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb12) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb13) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb14) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sb15)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 0x00000010U));
    __Vdfg_Regularize_883 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_882 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_885 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_884 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_820 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__b));
    __Vdfg_Regularize_887 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_886 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_889 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_888 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_819 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__b));
    __Vdfg_Regularize_891 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_890 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_893 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_892 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_818 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__b));
    __Vdfg_Regularize_895 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_894 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_897 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_896 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_817 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__b));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_885) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_884))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_884) 
                            ^ (::IData)(__Vdfg_Regularize_883)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_820) 
                                 ^ ((::IData)(__Vdfg_Regularize_883) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_882)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_885) 
                                          ^ ((::IData)(__Vdfg_Regularize_820) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_882))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_889) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_888))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_888) 
                            ^ (::IData)(__Vdfg_Regularize_887)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_819) 
                                 ^ ((::IData)(__Vdfg_Regularize_887) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_886)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_889) 
                                          ^ ((::IData)(__Vdfg_Regularize_819) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_886))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_893) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_892))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_892) 
                            ^ (::IData)(__Vdfg_Regularize_891)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_818) 
                                 ^ ((::IData)(__Vdfg_Regularize_891) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_890)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_893) 
                                          ^ ((::IData)(__Vdfg_Regularize_818) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_890))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_897) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_896))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_896) 
                            ^ (::IData)(__Vdfg_Regularize_895)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_817) 
                                 ^ ((::IData)(__Vdfg_Regularize_895) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_894)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_897) 
                                          ^ ((::IData)(__Vdfg_Regularize_817) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_894))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo0)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo1))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo0)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mo1))) 
                     >> 0x00000020U));
}

void Vtop___024root___nba_sequent__TOP__2(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_821;
    ::CData/*7:0*/ __Vdfg_Regularize_822;
    ::CData/*7:0*/ __Vdfg_Regularize_823;
    ::CData/*7:0*/ __Vdfg_Regularize_824;
    ::CData/*7:0*/ __Vdfg_Regularize_866;
    ::CData/*7:0*/ __Vdfg_Regularize_867;
    ::CData/*7:0*/ __Vdfg_Regularize_868;
    ::CData/*7:0*/ __Vdfg_Regularize_869;
    ::CData/*7:0*/ __Vdfg_Regularize_870;
    ::CData/*7:0*/ __Vdfg_Regularize_871;
    ::CData/*7:0*/ __Vdfg_Regularize_872;
    ::CData/*7:0*/ __Vdfg_Regularize_873;
    ::CData/*7:0*/ __Vdfg_Regularize_874;
    ::CData/*7:0*/ __Vdfg_Regularize_875;
    ::CData/*7:0*/ __Vdfg_Regularize_876;
    ::CData/*7:0*/ __Vdfg_Regularize_877;
    ::CData/*7:0*/ __Vdfg_Regularize_878;
    ::CData/*7:0*/ __Vdfg_Regularize_879;
    ::CData/*7:0*/ __Vdfg_Regularize_880;
    ::CData/*7:0*/ __Vdfg_Regularize_881;
    // Body
    __Vdfg_Regularize_821 = 0;
    __Vdfg_Regularize_822 = 0;
    __Vdfg_Regularize_823 = 0;
    __Vdfg_Regularize_824 = 0;
    __Vdfg_Regularize_866 = 0;
    __Vdfg_Regularize_867 = 0;
    __Vdfg_Regularize_868 = 0;
    __Vdfg_Regularize_869 = 0;
    __Vdfg_Regularize_870 = 0;
    __Vdfg_Regularize_871 = 0;
    __Vdfg_Regularize_872 = 0;
    __Vdfg_Regularize_873 = 0;
    __Vdfg_Regularize_874 = 0;
    __Vdfg_Regularize_875 = 0;
    __Vdfg_Regularize_876 = 0;
    __Vdfg_Regularize_877 = 0;
    __Vdfg_Regularize_878 = 0;
    __Vdfg_Regularize_879 = 0;
    __Vdfg_Regularize_880 = 0;
    __Vdfg_Regularize_881 = 0;
    if (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__accept) {
        if (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__in_active) {
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[0U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__plain[0U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0[0U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[1U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__plain[1U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0[1U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[2U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__plain[2U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0[2U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[3U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__plain[3U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0[3U]);
        } else {
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[0U] = 0U;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[1U] = 0U;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[2U] = 0U;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[3U] = 0U;
        }
        vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[3U] = 0U;
    } else {
        if ((1U & (~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_en)))) {
            if (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__commit) {
                vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[0U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate[0U];
                vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[1U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate[1U];
                vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[2U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate[2U];
                vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[3U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate[3U];
            }
        }
        if (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_en) {
            VL_ASSIGNSEL_WI(128, 8, (0x0000007fU & 
                                     ((::IData)(0x78U) 
                                      - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__byte_idx) 
                                         << 3U))), vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub, vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sel_out);
        }
    }
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o13 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o10 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o7 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o4 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o14 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o11 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o8 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o5 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o15 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o12 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o9 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o6 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb0) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb1) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb2) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb3)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb4) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb5) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb6) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb7)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb8) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb9) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb10) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb11)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb12) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb13) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb14) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sb15)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 0x00000010U));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_824 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_823 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__b));
    __Vdfg_Regularize_875 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_874 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_877 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_876 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_822 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__b));
    __Vdfg_Regularize_879 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_878 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_881 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_880 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_821 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__b));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_869) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_868))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_868) 
                            ^ (::IData)(__Vdfg_Regularize_867)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_824) 
                                 ^ ((::IData)(__Vdfg_Regularize_867) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_866)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                          ^ ((::IData)(__Vdfg_Regularize_824) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_873) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_872))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_872) 
                            ^ (::IData)(__Vdfg_Regularize_871)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_823) 
                                 ^ ((::IData)(__Vdfg_Regularize_871) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_870)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                          ^ ((::IData)(__Vdfg_Regularize_823) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_877) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_876))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_876) 
                            ^ (::IData)(__Vdfg_Regularize_875)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_822) 
                                 ^ ((::IData)(__Vdfg_Regularize_875) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_874)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_877) 
                                          ^ ((::IData)(__Vdfg_Regularize_822) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_874))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_881) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_880))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_880) 
                            ^ (::IData)(__Vdfg_Regularize_879)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_821) 
                                 ^ ((::IData)(__Vdfg_Regularize_879) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_878)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_881) 
                                          ^ ((::IData)(__Vdfg_Regularize_821) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_878))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo0)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo1))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo0)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mo1))) 
                     >> 0x00000020U));
}

void Vtop___024root___nba_sequent__TOP__3(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__3\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_825;
    ::CData/*7:0*/ __Vdfg_Regularize_826;
    ::CData/*7:0*/ __Vdfg_Regularize_827;
    ::CData/*7:0*/ __Vdfg_Regularize_828;
    ::CData/*7:0*/ __Vdfg_Regularize_850;
    ::CData/*7:0*/ __Vdfg_Regularize_851;
    ::CData/*7:0*/ __Vdfg_Regularize_852;
    ::CData/*7:0*/ __Vdfg_Regularize_853;
    ::CData/*7:0*/ __Vdfg_Regularize_854;
    ::CData/*7:0*/ __Vdfg_Regularize_855;
    ::CData/*7:0*/ __Vdfg_Regularize_856;
    ::CData/*7:0*/ __Vdfg_Regularize_857;
    ::CData/*7:0*/ __Vdfg_Regularize_858;
    ::CData/*7:0*/ __Vdfg_Regularize_859;
    ::CData/*7:0*/ __Vdfg_Regularize_860;
    ::CData/*7:0*/ __Vdfg_Regularize_861;
    ::CData/*7:0*/ __Vdfg_Regularize_862;
    ::CData/*7:0*/ __Vdfg_Regularize_863;
    ::CData/*7:0*/ __Vdfg_Regularize_864;
    ::CData/*7:0*/ __Vdfg_Regularize_865;
    // Body
    __Vdfg_Regularize_825 = 0;
    __Vdfg_Regularize_826 = 0;
    __Vdfg_Regularize_827 = 0;
    __Vdfg_Regularize_828 = 0;
    __Vdfg_Regularize_850 = 0;
    __Vdfg_Regularize_851 = 0;
    __Vdfg_Regularize_852 = 0;
    __Vdfg_Regularize_853 = 0;
    __Vdfg_Regularize_854 = 0;
    __Vdfg_Regularize_855 = 0;
    __Vdfg_Regularize_856 = 0;
    __Vdfg_Regularize_857 = 0;
    __Vdfg_Regularize_858 = 0;
    __Vdfg_Regularize_859 = 0;
    __Vdfg_Regularize_860 = 0;
    __Vdfg_Regularize_861 = 0;
    __Vdfg_Regularize_862 = 0;
    __Vdfg_Regularize_863 = 0;
    __Vdfg_Regularize_864 = 0;
    __Vdfg_Regularize_865 = 0;
    if (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__accept) {
        if (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__in_active) {
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[0U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[0U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[1U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[1U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[2U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[2U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__plain[3U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[3U]);
        } else {
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U] = 0U;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U] = 0U;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U] = 0U;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U] = 0U;
        }
        vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U] = 0U;
    } else {
        if ((1U & (~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en)))) {
            if (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__commit) {
                vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[0U];
                vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[1U];
                vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[2U];
                vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[3U];
            }
        }
        if (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en) {
            VL_ASSIGNSEL_WI(128, 8, (0x0000007fU & 
                                     ((::IData)(0x78U) 
                                      - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                         << 3U))), vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub, vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out);
        }
    }
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb0) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb1) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb2) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb3)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb4) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb5) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb6) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb7)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb8) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb9) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb10) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb11)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb12) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb13) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb14) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sb15)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 0x00000010U));
    __Vdfg_Regularize_851 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_850 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_853 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_852 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_828 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b));
    __Vdfg_Regularize_855 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_854 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_857 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_856 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_827 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_826 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_825 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_853) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_852))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_852) 
                            ^ (::IData)(__Vdfg_Regularize_851)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_828) 
                                 ^ ((::IData)(__Vdfg_Regularize_851) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_850)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_853) 
                                          ^ ((::IData)(__Vdfg_Regularize_828) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_850))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_857) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_856))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_856) 
                            ^ (::IData)(__Vdfg_Regularize_855)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_827) 
                                 ^ ((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_854)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_857) 
                                          ^ ((::IData)(__Vdfg_Regularize_827) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_854))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_861) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_860))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_860) 
                            ^ (::IData)(__Vdfg_Regularize_859)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_826) 
                                 ^ ((::IData)(__Vdfg_Regularize_859) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_858)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                          ^ ((::IData)(__Vdfg_Regularize_826) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_865) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_864))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_864) 
                            ^ (::IData)(__Vdfg_Regularize_863)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_825) 
                                 ^ ((::IData)(__Vdfg_Regularize_863) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_862)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                          ^ ((::IData)(__Vdfg_Regularize_825) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo0)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mo1))) 
                     >> 0x00000020U));
}

void Vtop___024root___nba_sequent__TOP__4(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__4\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_829;
    ::CData/*7:0*/ __Vdfg_Regularize_830;
    ::CData/*7:0*/ __Vdfg_Regularize_831;
    ::CData/*7:0*/ __Vdfg_Regularize_832;
    ::CData/*7:0*/ __Vdfg_Regularize_834;
    ::CData/*7:0*/ __Vdfg_Regularize_835;
    ::CData/*7:0*/ __Vdfg_Regularize_836;
    ::CData/*7:0*/ __Vdfg_Regularize_837;
    ::CData/*7:0*/ __Vdfg_Regularize_838;
    ::CData/*7:0*/ __Vdfg_Regularize_839;
    ::CData/*7:0*/ __Vdfg_Regularize_840;
    ::CData/*7:0*/ __Vdfg_Regularize_841;
    ::CData/*7:0*/ __Vdfg_Regularize_842;
    ::CData/*7:0*/ __Vdfg_Regularize_843;
    ::CData/*7:0*/ __Vdfg_Regularize_844;
    ::CData/*7:0*/ __Vdfg_Regularize_845;
    ::CData/*7:0*/ __Vdfg_Regularize_846;
    ::CData/*7:0*/ __Vdfg_Regularize_847;
    ::CData/*7:0*/ __Vdfg_Regularize_848;
    ::CData/*7:0*/ __Vdfg_Regularize_849;
    // Body
    __Vdfg_Regularize_829 = 0;
    __Vdfg_Regularize_830 = 0;
    __Vdfg_Regularize_831 = 0;
    __Vdfg_Regularize_832 = 0;
    __Vdfg_Regularize_834 = 0;
    __Vdfg_Regularize_835 = 0;
    __Vdfg_Regularize_836 = 0;
    __Vdfg_Regularize_837 = 0;
    __Vdfg_Regularize_838 = 0;
    __Vdfg_Regularize_839 = 0;
    __Vdfg_Regularize_840 = 0;
    __Vdfg_Regularize_841 = 0;
    __Vdfg_Regularize_842 = 0;
    __Vdfg_Regularize_843 = 0;
    __Vdfg_Regularize_844 = 0;
    __Vdfg_Regularize_845 = 0;
    __Vdfg_Regularize_846 = 0;
    __Vdfg_Regularize_847 = 0;
    __Vdfg_Regularize_848 = 0;
    __Vdfg_Regularize_849 = 0;
    if (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__accept) {
        if (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__in_active) {
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[0U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[0U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[1U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[1U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[2U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[2U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__plain[3U] 
                   ^ vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[3U]);
        } else {
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U] = 0U;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U] = 0U;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U] = 0U;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U] = 0U;
        }
        vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U] = 0U;
        vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U] = 0U;
    } else {
        if ((1U & (~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en)))) {
            if (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__commit) {
                vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[0U];
                vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[1U];
                vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[2U];
                vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[3U];
            }
        }
        if (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en) {
            VL_ASSIGNSEL_WI(128, 8, (0x0000007fU & 
                                     ((::IData)(0x78U) 
                                      - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                         << 3U))), vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub, vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out);
        }
    }
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__in_bytes[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b0;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b1;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b4;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b5;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b6;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b7;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b8;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b9;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b10;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b11;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b12;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b13;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b14;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__b15;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o8) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o9) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o10) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o11))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o12) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o13) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o14) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o15)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U] 
        = (::IData)((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                             << 0x00000018U) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                               << 0x00000010U)) 
                                           | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                               << 8U) 
                                              | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                      << 0x00000020U) | (::QData)((::IData)(
                                                            ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                               << 0x00000018U) 
                                                              | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                 << 0x00000010U)) 
                                                             | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                 << 8U) 
                                                                | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U] 
        = (::IData)(((((::QData)((::IData)(((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o0) 
                                              << 0x00000018U) 
                                             | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o1) 
                                                << 0x00000010U)) 
                                            | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o2) 
                                                << 8U) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o3))))) 
                       << 0x00000020U) | (::QData)((::IData)(
                                                             ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o4) 
                                                                << 0x00000018U) 
                                                               | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o5) 
                                                                  << 0x00000010U)) 
                                                              | (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o6) 
                                                                  << 8U) 
                                                                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__o7)))))) 
                     >> 0x00000020U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sr__DOT__out_bytes[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U] 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U]);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb0) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb1) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb2) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb3)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb4) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb5) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb6) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb7)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb8) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb9) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb10) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb11)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
        = ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb12) 
             << 0x00000018U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb13) 
                                << 0x00000010U)) | 
           (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb14) 
             << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sb15)));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__col 
                          >> 0x00000010U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 8U));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d 
        = (0x000000ffU & vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a 
        = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
           >> 0x00000018U);
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b 
        = (0x000000ffU & (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__col 
                          >> 0x00000010U));
    __Vdfg_Regularize_835 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_834 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_837 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_836 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_832 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b));
    __Vdfg_Regularize_839 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_838 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_841 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_840 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_831 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b));
    __Vdfg_Regularize_843 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_842 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_845 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_844 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_830 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b));
    __Vdfg_Regularize_847 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_846 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_849 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_848 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_829 = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_837) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_836))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_836) 
                            ^ (::IData)(__Vdfg_Regularize_835)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_832) 
                                 ^ ((::IData)(__Vdfg_Regularize_835) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_834)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_837) 
                                          ^ ((::IData)(__Vdfg_Regularize_832) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_834))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_841) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_840))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_840) 
                            ^ (::IData)(__Vdfg_Regularize_839)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_831) 
                                 ^ ((::IData)(__Vdfg_Regularize_839) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_838)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_841) 
                                          ^ ((::IData)(__Vdfg_Regularize_831) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_838))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_845) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_844))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_844) 
                            ^ (::IData)(__Vdfg_Regularize_843)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_830) 
                                 ^ ((::IData)(__Vdfg_Regularize_843) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_842)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_845) 
                                          ^ ((::IData)(__Vdfg_Regularize_830) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_842))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out 
        = (((((((::IData)(__Vdfg_Regularize_849) ^ 
                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__b) 
                 ^ (::IData)(__Vdfg_Regularize_848))) 
               << 8U) | ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__a) 
                         ^ ((::IData)(__Vdfg_Regularize_848) 
                            ^ (::IData)(__Vdfg_Regularize_847)))) 
             ^ ((((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                  << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d)) 
                ^ (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                    << 8U) | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c)))) 
            << 0x00000010U) | ((((::IData)(__Vdfg_Regularize_829) 
                                 ^ ((::IData)(__Vdfg_Regularize_847) 
                                    ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__d) 
                                       ^ (::IData)(__Vdfg_Regularize_846)))) 
                                << 8U) | ((::IData)(__Vdfg_Regularize_849) 
                                          ^ ((::IData)(__Vdfg_Regularize_829) 
                                             ^ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__c) 
                                                ^ (::IData)(__Vdfg_Regularize_846))))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc0__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc1__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc2__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_mc3__DOT__out;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[0U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo3;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[1U] 
        = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo2;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[2U] 
        = (::IData)((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0)) 
                      << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1))));
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[3U] 
        = (::IData)(((((::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo0)) 
                       << 0x00000020U) | (::QData)((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mo1))) 
                     >> 0x00000020U));
}

void Vtop___024root___nba_sequent__TOP__5(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__5\n"); );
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
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[0U] 
        = vlSelfRef.aes_top__DOT__key0[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[1U] 
        = vlSelfRef.aes_top__DOT__key0[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[2U] 
        = vlSelfRef.aes_top__DOT__key0[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__key0[3U] 
        = vlSelfRef.aes_top__DOT__key0[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[0U] 
        = vlSelfRef.aes_top__DOT__key0[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[1U] 
        = vlSelfRef.aes_top__DOT__key0[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[2U] 
        = vlSelfRef.aes_top__DOT__key0[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__key0[3U] 
        = vlSelfRef.aes_top__DOT__key0[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0[0U] 
        = vlSelfRef.aes_top__DOT__key0[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0[1U] 
        = vlSelfRef.aes_top__DOT__key0[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0[2U] 
        = vlSelfRef.aes_top__DOT__key0[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__key0[3U] 
        = vlSelfRef.aes_top__DOT__key0[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0[0U] 
        = vlSelfRef.aes_top__DOT__key0[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0[1U] 
        = vlSelfRef.aes_top__DOT__key0[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0[2U] 
        = vlSelfRef.aes_top__DOT__key0[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__key0[3U] 
        = vlSelfRef.aes_top__DOT__key0[3U];
}

void Vtop___024root___nba_comb__TOP__1(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.aes_top__DOT__lane_state[0U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[0U];
    vlSelfRef.aes_top__DOT__lane_state[1U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[1U];
    vlSelfRef.aes_top__DOT__lane_state[2U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[2U];
    vlSelfRef.aes_top__DOT__lane_state[3U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__state[3U];
    vlSelfRef.aes_top__DOT__lane_state[4U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[0U];
    vlSelfRef.aes_top__DOT__lane_state[5U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[1U];
    vlSelfRef.aes_top__DOT__lane_state[6U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[2U];
    vlSelfRef.aes_top__DOT__lane_state[7U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__state[3U];
    vlSelfRef.aes_top__DOT__lane_state[8U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[0U];
    vlSelfRef.aes_top__DOT__lane_state[9U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[1U];
    vlSelfRef.aes_top__DOT__lane_state[10U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[2U];
    vlSelfRef.aes_top__DOT__lane_state[11U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__state[3U];
    vlSelfRef.aes_top__DOT__lane_state[12U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[0U];
    vlSelfRef.aes_top__DOT__lane_state[13U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[1U];
    vlSelfRef.aes_top__DOT__lane_state[14U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[2U];
    vlSelfRef.aes_top__DOT__lane_state[15U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__state[3U];
    vlSelfRef.aes_top__DOT__lane_sub[0U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[1U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[2U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[3U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[4U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[5U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[6U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[7U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[8U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[9U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[10U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[11U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_dbg[3U];
    vlSelfRef.aes_top__DOT__lane_sub[12U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[0U];
    vlSelfRef.aes_top__DOT__lane_sub[13U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[1U];
    vlSelfRef.aes_top__DOT__lane_sub[14U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[2U];
    vlSelfRef.aes_top__DOT__lane_sub[15U] = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_dbg[3U];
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
    vlSelfRef.aes_top__DOT__in_ready = ((::IData)(vlSelfRef.__Vdfg_Regularize_815) 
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
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[0U] 
        = vlSelfRef.aes_top__DOT__key_cur[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[1U] 
        = vlSelfRef.aes_top__DOT__key_cur[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[2U] 
        = vlSelfRef.aes_top__DOT__key_cur[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[3U] 
        = vlSelfRef.aes_top__DOT__key_cur[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[0U] 
        = vlSelfRef.aes_top__DOT__key_cur[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[1U] 
        = vlSelfRef.aes_top__DOT__key_cur[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[2U] 
        = vlSelfRef.aes_top__DOT__key_cur[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[3U] 
        = vlSelfRef.aes_top__DOT__key_cur[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[0U] 
        = vlSelfRef.aes_top__DOT__key_cur[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[1U] 
        = vlSelfRef.aes_top__DOT__key_cur[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[2U] 
        = vlSelfRef.aes_top__DOT__key_cur[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[3U] 
        = vlSelfRef.aes_top__DOT__key_cur[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[0U] 
        = vlSelfRef.aes_top__DOT__key_cur[0U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[1U] 
        = vlSelfRef.aes_top__DOT__key_cur[1U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[2U] 
        = vlSelfRef.aes_top__DOT__key_cur[2U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[3U] 
        = vlSelfRef.aes_top__DOT__key_cur[3U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__c = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[1U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__d = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[0U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__b = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[2U];
    vlSelfRef.aes_top__DOT__u_keys__DOT__a = vlSelfRef.aes_top__DOT__u_keys__DOT__prev[3U];
    vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__accept 
        = vlSelfRef.aes_top__DOT__data_accept;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__accept 
        = vlSelfRef.aes_top__DOT__data_accept;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__accept 
        = vlSelfRef.aes_top__DOT__data_accept;
    vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__accept 
        = vlSelfRef.aes_top__DOT__data_accept;
    vlSelfRef.aes_top__DOT__u_keys__DOT__rot = ((vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                                                 << 8U) 
                                                | (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                                                   >> 0x00000018U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__ap = (vlSelfRef.aes_top__DOT__u_keys__DOT__a 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__g);
    vlSelfRef.aes_top__DOT__u_keys__DOT__bp = (vlSelfRef.aes_top__DOT__u_keys__DOT__b 
                                               ^ vlSelfRef.aes_top__DOT__u_keys__DOT__ap);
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

void Vtop___024root___nba_comb__TOP__12(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__12\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlWide<4>/*127:0*/ __Vtemp_1;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::VlWide<4>/*127:0*/ __Vtemp_4;
    ::VlWide<4>/*127:0*/ __Vtemp_5;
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
    if ((((0x0000000000000010ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_sequent__TOP__4(vlSelf);
    }
    if ((((0x0000000000000020ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_sequent__TOP__5(vlSelf);
    }
    if ((((1ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__0
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__commit 
                = vlSelfRef.aes_top__DOT__run_commit;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sub_en 
                = vlSelfRef.aes_top__DOT__run_sub;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__byte_idx 
                = (0x0000000fU & (::IData)(vlSelfRef.aes_top__DOT__d_phase));
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__commit 
                = vlSelfRef.aes_top__DOT__run_commit;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sub_en 
                = vlSelfRef.aes_top__DOT__run_sub;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__byte_idx 
                = (0x0000000fU & (::IData)(vlSelfRef.aes_top__DOT__d_phase));
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__commit 
                = vlSelfRef.aes_top__DOT__run_commit;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sub_en 
                = vlSelfRef.aes_top__DOT__run_sub;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx 
                = (0x0000000fU & (::IData)(vlSelfRef.aes_top__DOT__d_phase));
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__commit 
                = vlSelfRef.aes_top__DOT__run_commit;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sub_en 
                = vlSelfRef.aes_top__DOT__run_sub;
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx 
                = (0x0000000fU & (::IData)(vlSelfRef.aes_top__DOT__d_phase));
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
    if ((((0x000000000000001eULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_comb__TOP__1(vlSelf);
    }
    if ((((0x0000000000000021ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_comb__TOP__2(vlSelf);
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__u_keys__DOT__u_ksbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__u_keys__DOT__u_ksbox));
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__3
            vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b 
                = vlSymsp->vlInst.TOP__aes_top__DOT__u_keys__DOT__u_ksbox.out_b;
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
                                  - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__byte_idx) 
                                     << 3U)));
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sel_in 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & ((::IData)(0x78U) 
                                              - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__byte_idx) 
                                                 << 3U))))
                                    ? 0U : (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st
                                            [(((::IData)(7U) 
                                               + __Vinline_0__nba_comb__TOP__4___VExpandSel_Lsb_1) 
                                              >> 5U)] 
                                            << ((::IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U)))))) 
                                  | (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__st
                                     [(__Vinline_0__nba_comb__TOP__4___VExpandSel_Lsb_1 
                                       >> 5U)] >> (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U))))));
        }
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sbox));
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__5
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sel_out 
                = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sbox.out_b;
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
                                  - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__byte_idx) 
                                     << 3U)));
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sel_in 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & ((::IData)(0x78U) 
                                              - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__byte_idx) 
                                                 << 3U))))
                                    ? 0U : (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st
                                            [(((::IData)(7U) 
                                               + __Vinline_0__nba_comb__TOP__6___VExpandSel_Lsb_1) 
                                              >> 5U)] 
                                            << ((::IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U)))))) 
                                  | (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__st
                                     [(__Vinline_0__nba_comb__TOP__6___VExpandSel_Lsb_1 
                                       >> 5U)] >> (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U))))));
        }
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sbox));
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__7
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sel_out 
                = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sbox.out_b;
        }
    }
    if ((((9ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Locals
            ::CData/*31:0*/ __Vinline_0__nba_comb__TOP__8___VExpandSel_Lsb_1;
            // Body
            // Inlined CFunc: _nba_comb__TOP__8
            __Vinline_0__nba_comb__TOP__8___VExpandSel_Lsb_1 
                = (0x0000007fU & ((::IData)(0x78U) 
                                  - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                     << 3U)));
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_in 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & ((::IData)(0x78U) 
                                              - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                                 << 3U))))
                                    ? 0U : (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st
                                            [(((::IData)(7U) 
                                               + __Vinline_0__nba_comb__TOP__8___VExpandSel_Lsb_1) 
                                              >> 5U)] 
                                            << ((::IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U)))))) 
                                  | (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__st
                                     [(__Vinline_0__nba_comb__TOP__8___VExpandSel_Lsb_1 
                                       >> 5U)] >> (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U))))));
        }
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox));
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__9
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_out 
                = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox.out_b;
        }
    }
    if ((((0x0000000000000011ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Locals
            ::CData/*31:0*/ __Vinline_0__nba_comb__TOP__10___VExpandSel_Lsb_1;
            // Body
            // Inlined CFunc: _nba_comb__TOP__10
            __Vinline_0__nba_comb__TOP__10___VExpandSel_Lsb_1 
                = (0x0000007fU & ((::IData)(0x78U) 
                                  - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                     << 3U)));
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_in 
                = (0x000000ffU & (((0U == (0x0000001fU 
                                           & ((::IData)(0x78U) 
                                              - ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                                 << 3U))))
                                    ? 0U : (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st
                                            [(((::IData)(7U) 
                                               + __Vinline_0__nba_comb__TOP__10___VExpandSel_Lsb_1) 
                                              >> 5U)] 
                                            << ((::IData)(0x00000020U) 
                                                - (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U)))))) 
                                  | (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__st
                                     [(__Vinline_0__nba_comb__TOP__10___VExpandSel_Lsb_1 
                                       >> 5U)] >> (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__byte_idx) 
                                                       << 3U))))));
        }
        Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox));
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__11
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_out 
                = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox.out_b;
        }
    }
    if ((((0x000000000000001fULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_comb__TOP__12(vlSelf);
    }
    if ((((0x0000000000000031ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Locals
            ::VlWide<4>/*127:0*/ __Vinline_0__nba_comb__TOP__13___Vtemp_1;
            // Body
            // Inlined CFunc: _nba_comb__TOP__13
            if (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__last) {
                __Vinline_0__nba_comb__TOP__13___Vtemp_1[0U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[0U];
                __Vinline_0__nba_comb__TOP__13___Vtemp_1[1U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[1U];
                __Vinline_0__nba_comb__TOP__13___Vtemp_1[2U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[2U];
                __Vinline_0__nba_comb__TOP__13___Vtemp_1[3U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__shifted[3U];
            } else {
                __Vinline_0__nba_comb__TOP__13___Vtemp_1[0U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[0U];
                __Vinline_0__nba_comb__TOP__13___Vtemp_1[1U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[1U];
                __Vinline_0__nba_comb__TOP__13___Vtemp_1[2U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[2U];
                __Vinline_0__nba_comb__TOP__13___Vtemp_1[3U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__mixed[3U];
            }
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[0U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[0U] 
                   ^ __Vinline_0__nba_comb__TOP__13___Vtemp_1[0U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[1U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[1U] 
                   ^ __Vinline_0__nba_comb__TOP__13___Vtemp_1[1U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[2U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[2U] 
                   ^ __Vinline_0__nba_comb__TOP__13___Vtemp_1[2U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__nstate[3U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__keyr[3U] 
                   ^ __Vinline_0__nba_comb__TOP__13___Vtemp_1[3U]);
        }
    }
    if ((((0x0000000000000029ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Locals
            ::VlWide<4>/*127:0*/ __Vinline_0__nba_comb__TOP__14___Vtemp_1;
            // Body
            // Inlined CFunc: _nba_comb__TOP__14
            if (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__last) {
                __Vinline_0__nba_comb__TOP__14___Vtemp_1[0U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[0U];
                __Vinline_0__nba_comb__TOP__14___Vtemp_1[1U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[1U];
                __Vinline_0__nba_comb__TOP__14___Vtemp_1[2U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[2U];
                __Vinline_0__nba_comb__TOP__14___Vtemp_1[3U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__shifted[3U];
            } else {
                __Vinline_0__nba_comb__TOP__14___Vtemp_1[0U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[0U];
                __Vinline_0__nba_comb__TOP__14___Vtemp_1[1U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[1U];
                __Vinline_0__nba_comb__TOP__14___Vtemp_1[2U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[2U];
                __Vinline_0__nba_comb__TOP__14___Vtemp_1[3U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__mixed[3U];
            }
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[0U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[0U] 
                   ^ __Vinline_0__nba_comb__TOP__14___Vtemp_1[0U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[1U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[1U] 
                   ^ __Vinline_0__nba_comb__TOP__14___Vtemp_1[1U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[2U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[2U] 
                   ^ __Vinline_0__nba_comb__TOP__14___Vtemp_1[2U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__nstate[3U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__keyr[3U] 
                   ^ __Vinline_0__nba_comb__TOP__14___Vtemp_1[3U]);
        }
    }
    if ((((0x0000000000000025ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Locals
            ::VlWide<4>/*127:0*/ __Vinline_0__nba_comb__TOP__15___Vtemp_1;
            // Body
            // Inlined CFunc: _nba_comb__TOP__15
            if (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__last) {
                __Vinline_0__nba_comb__TOP__15___Vtemp_1[0U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[0U];
                __Vinline_0__nba_comb__TOP__15___Vtemp_1[1U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[1U];
                __Vinline_0__nba_comb__TOP__15___Vtemp_1[2U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[2U];
                __Vinline_0__nba_comb__TOP__15___Vtemp_1[3U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__shifted[3U];
            } else {
                __Vinline_0__nba_comb__TOP__15___Vtemp_1[0U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[0U];
                __Vinline_0__nba_comb__TOP__15___Vtemp_1[1U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[1U];
                __Vinline_0__nba_comb__TOP__15___Vtemp_1[2U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[2U];
                __Vinline_0__nba_comb__TOP__15___Vtemp_1[3U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__mixed[3U];
            }
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate[0U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[0U] 
                   ^ __Vinline_0__nba_comb__TOP__15___Vtemp_1[0U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate[1U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[1U] 
                   ^ __Vinline_0__nba_comb__TOP__15___Vtemp_1[1U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate[2U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[2U] 
                   ^ __Vinline_0__nba_comb__TOP__15___Vtemp_1[2U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__nstate[3U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__keyr[3U] 
                   ^ __Vinline_0__nba_comb__TOP__15___Vtemp_1[3U]);
        }
    }
    if ((((0x0000000000000023ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Locals
            ::VlWide<4>/*127:0*/ __Vinline_0__nba_comb__TOP__16___Vtemp_1;
            // Body
            // Inlined CFunc: _nba_comb__TOP__16
            if (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__last) {
                __Vinline_0__nba_comb__TOP__16___Vtemp_1[0U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[0U];
                __Vinline_0__nba_comb__TOP__16___Vtemp_1[1U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[1U];
                __Vinline_0__nba_comb__TOP__16___Vtemp_1[2U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[2U];
                __Vinline_0__nba_comb__TOP__16___Vtemp_1[3U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__shifted[3U];
            } else {
                __Vinline_0__nba_comb__TOP__16___Vtemp_1[0U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[0U];
                __Vinline_0__nba_comb__TOP__16___Vtemp_1[1U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[1U];
                __Vinline_0__nba_comb__TOP__16___Vtemp_1[2U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[2U];
                __Vinline_0__nba_comb__TOP__16___Vtemp_1[3U] 
                    = vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__mixed[3U];
            }
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate[0U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[0U] 
                   ^ __Vinline_0__nba_comb__TOP__16___Vtemp_1[0U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate[1U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[1U] 
                   ^ __Vinline_0__nba_comb__TOP__16___Vtemp_1[1U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate[2U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[2U] 
                   ^ __Vinline_0__nba_comb__TOP__16___Vtemp_1[2U]);
            vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__nstate[3U] 
                = (vlSelfRef.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__keyr[3U] 
                   ^ __Vinline_0__nba_comb__TOP__16___Vtemp_1[3U]);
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
                      & 0xf0U)))) {
        Verilated::overWidthError("in_mask");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.out_ready 
                      & 0xfeU)))) {
        Verilated::overWidthError("out_ready");
    }
}
#endif  // VL_DEBUG
