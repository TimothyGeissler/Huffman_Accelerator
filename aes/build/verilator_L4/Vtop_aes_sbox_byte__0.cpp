// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

extern const ::VlWide<256>/*8191:0*/ Vtop__ConstPool__CONST_0;

void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__u_keys__DOT__u_ksbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__u_keys__DOT__u_ksbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (0x000000ffU & (vlSymsp->vlInst.TOP.aes_top__DOT__u_keys__DOT__rot 
                                     >> (0x0000001fU 
                                         & ((::IData)(0x18U) 
                                            - (0x00000018U 
                                               & ((::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__u_keys__DOT__k_phase) 
                                                  << 3U))))));
    vlSelfRef.out_b = (0x000000ffU & (((0U == (0x0000001fU 
                                               & (::IData)(
                                                           ((::IData)(vlSelfRef.in_b) 
                                                            << 5U))))
                                        ? 0U : (Vtop__ConstPool__CONST_0
                                                [(((::IData)(7U) 
                                                   + (::IData)(
                                                               ((::IData)(vlSelfRef.in_b) 
                                                                << 5U))) 
                                                  >> 5U)] 
                                                << 
                                                ((::IData)(0x00000020U) 
                                                 - 
                                                 (0x0000001fU 
                                                  & (::IData)(
                                                              ((::IData)(vlSelfRef.in_b) 
                                                               << 5U)))))) 
                                      | (Vtop__ConstPool__CONST_0
                                         [((::IData)(
                                                     ((::IData)(vlSelfRef.in_b) 
                                                      << 5U)) 
                                           >> 5U)] 
                                         >> (0x0000001fU 
                                             & (::IData)(
                                                         ((::IData)(vlSelfRef.in_b) 
                                                          << 5U))))));
}

void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = vlSymsp->vlInst.TOP.aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__sel_in;
    vlSelfRef.out_b = (0x000000ffU & (((0U == (0x0000001fU 
                                               & (::IData)(
                                                           ((::IData)(vlSelfRef.in_b) 
                                                            << 5U))))
                                        ? 0U : (Vtop__ConstPool__CONST_0
                                                [(((::IData)(7U) 
                                                   + (::IData)(
                                                               ((::IData)(vlSelfRef.in_b) 
                                                                << 5U))) 
                                                  >> 5U)] 
                                                << 
                                                ((::IData)(0x00000020U) 
                                                 - 
                                                 (0x0000001fU 
                                                  & (::IData)(
                                                              ((::IData)(vlSelfRef.in_b) 
                                                               << 5U)))))) 
                                      | (Vtop__ConstPool__CONST_0
                                         [((::IData)(
                                                     ((::IData)(vlSelfRef.in_b) 
                                                      << 5U)) 
                                           >> 5U)] 
                                         >> (0x0000001fU 
                                             & (::IData)(
                                                         ((::IData)(vlSelfRef.in_b) 
                                                          << 5U))))));
}

void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = vlSymsp->vlInst.TOP.aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__sel_in;
    vlSelfRef.out_b = (0x000000ffU & (((0U == (0x0000001fU 
                                               & (::IData)(
                                                           ((::IData)(vlSelfRef.in_b) 
                                                            << 5U))))
                                        ? 0U : (Vtop__ConstPool__CONST_0
                                                [(((::IData)(7U) 
                                                   + (::IData)(
                                                               ((::IData)(vlSelfRef.in_b) 
                                                                << 5U))) 
                                                  >> 5U)] 
                                                << 
                                                ((::IData)(0x00000020U) 
                                                 - 
                                                 (0x0000001fU 
                                                  & (::IData)(
                                                              ((::IData)(vlSelfRef.in_b) 
                                                               << 5U)))))) 
                                      | (Vtop__ConstPool__CONST_0
                                         [((::IData)(
                                                     ((::IData)(vlSelfRef.in_b) 
                                                      << 5U)) 
                                           >> 5U)] 
                                         >> (0x0000001fU 
                                             & (::IData)(
                                                         ((::IData)(vlSelfRef.in_b) 
                                                          << 5U))))));
}

void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = vlSymsp->vlInst.TOP.aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__DOT__sel_in;
    vlSelfRef.out_b = (0x000000ffU & (((0U == (0x0000001fU 
                                               & (::IData)(
                                                           ((::IData)(vlSelfRef.in_b) 
                                                            << 5U))))
                                        ? 0U : (Vtop__ConstPool__CONST_0
                                                [(((::IData)(7U) 
                                                   + (::IData)(
                                                               ((::IData)(vlSelfRef.in_b) 
                                                                << 5U))) 
                                                  >> 5U)] 
                                                << 
                                                ((::IData)(0x00000020U) 
                                                 - 
                                                 (0x0000001fU 
                                                  & (::IData)(
                                                              ((::IData)(vlSelfRef.in_b) 
                                                               << 5U)))))) 
                                      | (Vtop__ConstPool__CONST_0
                                         [((::IData)(
                                                     ((::IData)(vlSelfRef.in_b) 
                                                      << 5U)) 
                                           >> 5U)] 
                                         >> (0x0000001fU 
                                             & (::IData)(
                                                         ((::IData)(vlSelfRef.in_b) 
                                                          << 5U))))));
}

void Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vtop_aes_sbox_byte___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = vlSymsp->vlInst.TOP.aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__DOT__sel_in;
    vlSelfRef.out_b = (0x000000ffU & (((0U == (0x0000001fU 
                                               & (::IData)(
                                                           ((::IData)(vlSelfRef.in_b) 
                                                            << 5U))))
                                        ? 0U : (Vtop__ConstPool__CONST_0
                                                [(((::IData)(7U) 
                                                   + (::IData)(
                                                               ((::IData)(vlSelfRef.in_b) 
                                                                << 5U))) 
                                                  >> 5U)] 
                                                << 
                                                ((::IData)(0x00000020U) 
                                                 - 
                                                 (0x0000001fU 
                                                  & (::IData)(
                                                              ((::IData)(vlSelfRef.in_b) 
                                                               << 5U)))))) 
                                      | (Vtop__ConstPool__CONST_0
                                         [((::IData)(
                                                     ((::IData)(vlSelfRef.in_b) 
                                                      << 5U)) 
                                           >> 5U)] 
                                         >> (0x0000001fU 
                                             & (::IData)(
                                                         ((::IData)(vlSelfRef.in_b) 
                                                          << 5U))))));
}
