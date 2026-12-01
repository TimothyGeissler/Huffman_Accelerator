// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

extern const ::VlWide<256>/*8191:0*/ Vtop__ConstPool__CONST_0;

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__21__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__21__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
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
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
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
    vlSelfRef.last = (9U == (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_round));
    vlSelfRef.byte_idx = (0x0000000fU & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_phase));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sr__DOT__in_bytes[0U] = vlSelfRef.sub[0U];
    vlSelfRef.u_sr__DOT__in_bytes[1U] = vlSelfRef.sub[1U];
    vlSelfRef.u_sr__DOT__in_bytes[2U] = vlSelfRef.sub[2U];
    vlSelfRef.u_sr__DOT__in_bytes[3U] = vlSelfRef.sub[3U];
    vlSelfRef.in_active = (1U & (vlSymsp->vlInst.TOP.aes_top__DOT__in_mask 
                                 >> 0x00000015U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[84U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[85U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[86U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[87U];
    vlSelfRef.sub_en = vlSymsp->vlInst.TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->vlInst.TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->vlInst.TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->vlInst.TOP.aes_top__DOT__data_accept;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.byte_idx) 
                                            << 3U)));
    vlSelfRef.sel_in = (0x000000ffU & (((0U == (0x0000001fU 
                                                & ((::IData)(0x78U) 
                                                   - 
                                                   ((::IData)(vlSelfRef.byte_idx) 
                                                    << 3U))))
                                         ? 0U : (vlSelfRef.st
                                                 [(
                                                   ((::IData)(7U) 
                                                    + __VExpandSel_Lsb_1) 
                                                   >> 5U)] 
                                                 << 
                                                 ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.byte_idx) 
                                                       << 3U)))))) 
                                       | (vlSelfRef.st
                                          [(__VExpandSel_Lsb_1 
                                            >> 5U)] 
                                          >> (0x0000001fU 
                                              & ((::IData)(0x78U) 
                                                 - 
                                                 ((::IData)(vlSelfRef.byte_idx) 
                                                  << 3U))))));
    vlSelfRef.u_sr__DOT__b0 = (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b1 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b2 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b3 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[3U]);
    vlSelfRef.u_sr__DOT__b4 = (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b5 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b6 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b7 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[2U]);
    vlSelfRef.u_sr__DOT__b8 = (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b9 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b10 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b11 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[1U]);
    vlSelfRef.u_sr__DOT__b12 = (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b13 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b14 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b15 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[0U]);
    vlSelfRef.u_sbox__DOT__in_b = vlSelfRef.sel_in;
    vlSelfRef.u_sr__DOT__o0 = vlSelfRef.u_sr__DOT__b0;
    vlSelfRef.u_sr__DOT__o13 = vlSelfRef.u_sr__DOT__b1;
    vlSelfRef.u_sr__DOT__o10 = vlSelfRef.u_sr__DOT__b2;
    vlSelfRef.u_sr__DOT__o7 = vlSelfRef.u_sr__DOT__b3;
    vlSelfRef.u_sr__DOT__o4 = vlSelfRef.u_sr__DOT__b4;
    vlSelfRef.u_sr__DOT__o1 = vlSelfRef.u_sr__DOT__b5;
    vlSelfRef.u_sr__DOT__o14 = vlSelfRef.u_sr__DOT__b6;
    vlSelfRef.u_sr__DOT__o11 = vlSelfRef.u_sr__DOT__b7;
    vlSelfRef.u_sr__DOT__o8 = vlSelfRef.u_sr__DOT__b8;
    vlSelfRef.u_sr__DOT__o5 = vlSelfRef.u_sr__DOT__b9;
    vlSelfRef.u_sr__DOT__o2 = vlSelfRef.u_sr__DOT__b10;
    vlSelfRef.u_sr__DOT__o15 = vlSelfRef.u_sr__DOT__b11;
    vlSelfRef.u_sr__DOT__o12 = vlSelfRef.u_sr__DOT__b12;
    vlSelfRef.u_sr__DOT__o9 = vlSelfRef.u_sr__DOT__b13;
    vlSelfRef.u_sr__DOT__o6 = vlSelfRef.u_sr__DOT__b14;
    vlSelfRef.u_sr__DOT__o3 = vlSelfRef.u_sr__DOT__b15;
    vlSelfRef.u_sbox__DOT__out_b = (0x000000ffU & (
                                                   ((0U 
                                                     == 
                                                     (0x0000001fU 
                                                      & (::IData)(
                                                                  ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                   << 5U))))
                                                     ? 0U
                                                     : 
                                                    (Vtop__ConstPool__CONST_0
                                                     [
                                                     (((::IData)(7U) 
                                                       + (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((::IData)(0x00000020U) 
                                                      - 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U)))))) 
                                                   | (Vtop__ConstPool__CONST_0
                                                      [
                                                      ((::IData)(
                                                                 ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                  << 5U)) 
                                                       >> 5U)] 
                                                      >> 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))))));
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o7)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.sel_out = vlSelfRef.u_sbox__DOT__out_b;
    vlSelfRef.shifted[0U] = vlSelfRef.u_sr__DOT__out_bytes[0U];
    vlSelfRef.shifted[1U] = vlSelfRef.u_sr__DOT__out_bytes[1U];
    vlSelfRef.shifted[2U] = vlSelfRef.u_sr__DOT__out_bytes[2U];
    vlSelfRef.shifted[3U] = vlSelfRef.u_sr__DOT__out_bytes[3U];
    vlSelfRef.sb0 = (vlSelfRef.shifted[3U] >> 0x00000018U);
    vlSelfRef.sb1 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 0x00000010U));
    vlSelfRef.sb2 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 8U));
    vlSelfRef.sb3 = (0x000000ffU & vlSelfRef.shifted[3U]);
    vlSelfRef.sb4 = (vlSelfRef.shifted[2U] >> 0x00000018U);
    vlSelfRef.sb5 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 0x00000010U));
    vlSelfRef.sb6 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 8U));
    vlSelfRef.sb7 = (0x000000ffU & vlSelfRef.shifted[2U]);
    vlSelfRef.sb8 = (vlSelfRef.shifted[1U] >> 0x00000018U);
    vlSelfRef.sb9 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                    >> 0x00000010U));
    vlSelfRef.sb10 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                     >> 8U));
    vlSelfRef.sb11 = (0x000000ffU & vlSelfRef.shifted[1U]);
    vlSelfRef.sb12 = (vlSelfRef.shifted[0U] >> 0x00000018U);
    vlSelfRef.sb13 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 0x00000010U));
    vlSelfRef.sb14 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 8U));
    vlSelfRef.sb15 = (0x000000ffU & vlSelfRef.shifted[0U]);
    vlSelfRef.u_mc0__DOT__col = ((((::IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb2) 
                                     << 8U) | (::IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((::IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb6) 
                                     << 8U) | (::IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((::IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb10) 
                                     << 8U) | (::IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((::IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb14) 
                                     << 8U) | (::IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_857 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_856 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_855 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_854 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_861) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_860))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_860) 
                                                  ^ (::IData)(__Vdfg_Regularize_859)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_857) 
                                    ^ ((::IData)(__Vdfg_Regularize_859) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_858)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                             ^ ((::IData)(__Vdfg_Regularize_857) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_865) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_864))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_864) 
                                                  ^ (::IData)(__Vdfg_Regularize_863)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_856) 
                                    ^ ((::IData)(__Vdfg_Regularize_863) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_862)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                             ^ ((::IData)(__Vdfg_Regularize_856) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_869) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_868))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_868) 
                                                  ^ (::IData)(__Vdfg_Regularize_867)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(__Vdfg_Regularize_867) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_866)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                             ^ ((::IData)(__Vdfg_Regularize_855) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_873) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_872))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_872) 
                                                  ^ (::IData)(__Vdfg_Regularize_871)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_854) 
                                    ^ ((::IData)(__Vdfg_Regularize_871) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_870)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                             ^ ((::IData)(__Vdfg_Regularize_854) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (::IData)((((::QData)((::IData)(vlSelfRef.mo0)) 
                                      << 0x00000020U) 
                                     | (::QData)((::IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (::IData)(((((::QData)((::IData)(vlSelfRef.mo0)) 
                                       << 0x00000020U) 
                                      | (::QData)((::IData)(vlSelfRef.mo1))) 
                                     >> 0x00000020U));
    if (vlSelfRef.last) {
        __Vtemp_2[0U] = vlSelfRef.shifted[0U];
        __Vtemp_2[1U] = vlSelfRef.shifted[1U];
        __Vtemp_2[2U] = vlSelfRef.shifted[2U];
        __Vtemp_2[3U] = vlSelfRef.shifted[3U];
    } else {
        __Vtemp_2[0U] = vlSelfRef.mixed[0U];
        __Vtemp_2[1U] = vlSelfRef.mixed[1U];
        __Vtemp_2[2U] = vlSelfRef.mixed[2U];
        __Vtemp_2[3U] = vlSelfRef.mixed[3U];
    }
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ __Vtemp_2[0U]);
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ __Vtemp_2[1U]);
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ __Vtemp_2[2U]);
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ __Vtemp_2[3U]);
}

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__22__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__22__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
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
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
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
    vlSelfRef.last = (9U == (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_round));
    vlSelfRef.byte_idx = (0x0000000fU & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_phase));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sr__DOT__in_bytes[0U] = vlSelfRef.sub[0U];
    vlSelfRef.u_sr__DOT__in_bytes[1U] = vlSelfRef.sub[1U];
    vlSelfRef.u_sr__DOT__in_bytes[2U] = vlSelfRef.sub[2U];
    vlSelfRef.u_sr__DOT__in_bytes[3U] = vlSelfRef.sub[3U];
    vlSelfRef.in_active = (1U & (vlSymsp->vlInst.TOP.aes_top__DOT__in_mask 
                                 >> 0x00000016U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[88U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[89U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[90U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[91U];
    vlSelfRef.sub_en = vlSymsp->vlInst.TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->vlInst.TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->vlInst.TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->vlInst.TOP.aes_top__DOT__data_accept;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.byte_idx) 
                                            << 3U)));
    vlSelfRef.sel_in = (0x000000ffU & (((0U == (0x0000001fU 
                                                & ((::IData)(0x78U) 
                                                   - 
                                                   ((::IData)(vlSelfRef.byte_idx) 
                                                    << 3U))))
                                         ? 0U : (vlSelfRef.st
                                                 [(
                                                   ((::IData)(7U) 
                                                    + __VExpandSel_Lsb_1) 
                                                   >> 5U)] 
                                                 << 
                                                 ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.byte_idx) 
                                                       << 3U)))))) 
                                       | (vlSelfRef.st
                                          [(__VExpandSel_Lsb_1 
                                            >> 5U)] 
                                          >> (0x0000001fU 
                                              & ((::IData)(0x78U) 
                                                 - 
                                                 ((::IData)(vlSelfRef.byte_idx) 
                                                  << 3U))))));
    vlSelfRef.u_sr__DOT__b0 = (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b1 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b2 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b3 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[3U]);
    vlSelfRef.u_sr__DOT__b4 = (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b5 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b6 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b7 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[2U]);
    vlSelfRef.u_sr__DOT__b8 = (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b9 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b10 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b11 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[1U]);
    vlSelfRef.u_sr__DOT__b12 = (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b13 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b14 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b15 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[0U]);
    vlSelfRef.u_sbox__DOT__in_b = vlSelfRef.sel_in;
    vlSelfRef.u_sr__DOT__o0 = vlSelfRef.u_sr__DOT__b0;
    vlSelfRef.u_sr__DOT__o13 = vlSelfRef.u_sr__DOT__b1;
    vlSelfRef.u_sr__DOT__o10 = vlSelfRef.u_sr__DOT__b2;
    vlSelfRef.u_sr__DOT__o7 = vlSelfRef.u_sr__DOT__b3;
    vlSelfRef.u_sr__DOT__o4 = vlSelfRef.u_sr__DOT__b4;
    vlSelfRef.u_sr__DOT__o1 = vlSelfRef.u_sr__DOT__b5;
    vlSelfRef.u_sr__DOT__o14 = vlSelfRef.u_sr__DOT__b6;
    vlSelfRef.u_sr__DOT__o11 = vlSelfRef.u_sr__DOT__b7;
    vlSelfRef.u_sr__DOT__o8 = vlSelfRef.u_sr__DOT__b8;
    vlSelfRef.u_sr__DOT__o5 = vlSelfRef.u_sr__DOT__b9;
    vlSelfRef.u_sr__DOT__o2 = vlSelfRef.u_sr__DOT__b10;
    vlSelfRef.u_sr__DOT__o15 = vlSelfRef.u_sr__DOT__b11;
    vlSelfRef.u_sr__DOT__o12 = vlSelfRef.u_sr__DOT__b12;
    vlSelfRef.u_sr__DOT__o9 = vlSelfRef.u_sr__DOT__b13;
    vlSelfRef.u_sr__DOT__o6 = vlSelfRef.u_sr__DOT__b14;
    vlSelfRef.u_sr__DOT__o3 = vlSelfRef.u_sr__DOT__b15;
    vlSelfRef.u_sbox__DOT__out_b = (0x000000ffU & (
                                                   ((0U 
                                                     == 
                                                     (0x0000001fU 
                                                      & (::IData)(
                                                                  ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                   << 5U))))
                                                     ? 0U
                                                     : 
                                                    (Vtop__ConstPool__CONST_0
                                                     [
                                                     (((::IData)(7U) 
                                                       + (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((::IData)(0x00000020U) 
                                                      - 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U)))))) 
                                                   | (Vtop__ConstPool__CONST_0
                                                      [
                                                      ((::IData)(
                                                                 ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                  << 5U)) 
                                                       >> 5U)] 
                                                      >> 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))))));
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o7)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.sel_out = vlSelfRef.u_sbox__DOT__out_b;
    vlSelfRef.shifted[0U] = vlSelfRef.u_sr__DOT__out_bytes[0U];
    vlSelfRef.shifted[1U] = vlSelfRef.u_sr__DOT__out_bytes[1U];
    vlSelfRef.shifted[2U] = vlSelfRef.u_sr__DOT__out_bytes[2U];
    vlSelfRef.shifted[3U] = vlSelfRef.u_sr__DOT__out_bytes[3U];
    vlSelfRef.sb0 = (vlSelfRef.shifted[3U] >> 0x00000018U);
    vlSelfRef.sb1 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 0x00000010U));
    vlSelfRef.sb2 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 8U));
    vlSelfRef.sb3 = (0x000000ffU & vlSelfRef.shifted[3U]);
    vlSelfRef.sb4 = (vlSelfRef.shifted[2U] >> 0x00000018U);
    vlSelfRef.sb5 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 0x00000010U));
    vlSelfRef.sb6 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 8U));
    vlSelfRef.sb7 = (0x000000ffU & vlSelfRef.shifted[2U]);
    vlSelfRef.sb8 = (vlSelfRef.shifted[1U] >> 0x00000018U);
    vlSelfRef.sb9 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                    >> 0x00000010U));
    vlSelfRef.sb10 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                     >> 8U));
    vlSelfRef.sb11 = (0x000000ffU & vlSelfRef.shifted[1U]);
    vlSelfRef.sb12 = (vlSelfRef.shifted[0U] >> 0x00000018U);
    vlSelfRef.sb13 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 0x00000010U));
    vlSelfRef.sb14 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 8U));
    vlSelfRef.sb15 = (0x000000ffU & vlSelfRef.shifted[0U]);
    vlSelfRef.u_mc0__DOT__col = ((((::IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb2) 
                                     << 8U) | (::IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((::IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb6) 
                                     << 8U) | (::IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((::IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb10) 
                                     << 8U) | (::IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((::IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb14) 
                                     << 8U) | (::IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_857 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_856 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_855 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_854 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_861) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_860))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_860) 
                                                  ^ (::IData)(__Vdfg_Regularize_859)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_857) 
                                    ^ ((::IData)(__Vdfg_Regularize_859) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_858)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                             ^ ((::IData)(__Vdfg_Regularize_857) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_865) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_864))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_864) 
                                                  ^ (::IData)(__Vdfg_Regularize_863)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_856) 
                                    ^ ((::IData)(__Vdfg_Regularize_863) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_862)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                             ^ ((::IData)(__Vdfg_Regularize_856) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_869) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_868))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_868) 
                                                  ^ (::IData)(__Vdfg_Regularize_867)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(__Vdfg_Regularize_867) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_866)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                             ^ ((::IData)(__Vdfg_Regularize_855) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_873) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_872))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_872) 
                                                  ^ (::IData)(__Vdfg_Regularize_871)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_854) 
                                    ^ ((::IData)(__Vdfg_Regularize_871) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_870)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                             ^ ((::IData)(__Vdfg_Regularize_854) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (::IData)((((::QData)((::IData)(vlSelfRef.mo0)) 
                                      << 0x00000020U) 
                                     | (::QData)((::IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (::IData)(((((::QData)((::IData)(vlSelfRef.mo0)) 
                                       << 0x00000020U) 
                                      | (::QData)((::IData)(vlSelfRef.mo1))) 
                                     >> 0x00000020U));
    if (vlSelfRef.last) {
        __Vtemp_2[0U] = vlSelfRef.shifted[0U];
        __Vtemp_2[1U] = vlSelfRef.shifted[1U];
        __Vtemp_2[2U] = vlSelfRef.shifted[2U];
        __Vtemp_2[3U] = vlSelfRef.shifted[3U];
    } else {
        __Vtemp_2[0U] = vlSelfRef.mixed[0U];
        __Vtemp_2[1U] = vlSelfRef.mixed[1U];
        __Vtemp_2[2U] = vlSelfRef.mixed[2U];
        __Vtemp_2[3U] = vlSelfRef.mixed[3U];
    }
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ __Vtemp_2[0U]);
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ __Vtemp_2[1U]);
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ __Vtemp_2[2U]);
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ __Vtemp_2[3U]);
}

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__23__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__23__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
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
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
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
    vlSelfRef.last = (9U == (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_round));
    vlSelfRef.byte_idx = (0x0000000fU & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_phase));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sr__DOT__in_bytes[0U] = vlSelfRef.sub[0U];
    vlSelfRef.u_sr__DOT__in_bytes[1U] = vlSelfRef.sub[1U];
    vlSelfRef.u_sr__DOT__in_bytes[2U] = vlSelfRef.sub[2U];
    vlSelfRef.u_sr__DOT__in_bytes[3U] = vlSelfRef.sub[3U];
    vlSelfRef.in_active = (1U & (vlSymsp->vlInst.TOP.aes_top__DOT__in_mask 
                                 >> 0x00000017U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[92U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[93U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[94U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[95U];
    vlSelfRef.sub_en = vlSymsp->vlInst.TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->vlInst.TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->vlInst.TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->vlInst.TOP.aes_top__DOT__data_accept;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.byte_idx) 
                                            << 3U)));
    vlSelfRef.sel_in = (0x000000ffU & (((0U == (0x0000001fU 
                                                & ((::IData)(0x78U) 
                                                   - 
                                                   ((::IData)(vlSelfRef.byte_idx) 
                                                    << 3U))))
                                         ? 0U : (vlSelfRef.st
                                                 [(
                                                   ((::IData)(7U) 
                                                    + __VExpandSel_Lsb_1) 
                                                   >> 5U)] 
                                                 << 
                                                 ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.byte_idx) 
                                                       << 3U)))))) 
                                       | (vlSelfRef.st
                                          [(__VExpandSel_Lsb_1 
                                            >> 5U)] 
                                          >> (0x0000001fU 
                                              & ((::IData)(0x78U) 
                                                 - 
                                                 ((::IData)(vlSelfRef.byte_idx) 
                                                  << 3U))))));
    vlSelfRef.u_sr__DOT__b0 = (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b1 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b2 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b3 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[3U]);
    vlSelfRef.u_sr__DOT__b4 = (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b5 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b6 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b7 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[2U]);
    vlSelfRef.u_sr__DOT__b8 = (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b9 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b10 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b11 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[1U]);
    vlSelfRef.u_sr__DOT__b12 = (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b13 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b14 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b15 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[0U]);
    vlSelfRef.u_sbox__DOT__in_b = vlSelfRef.sel_in;
    vlSelfRef.u_sr__DOT__o0 = vlSelfRef.u_sr__DOT__b0;
    vlSelfRef.u_sr__DOT__o13 = vlSelfRef.u_sr__DOT__b1;
    vlSelfRef.u_sr__DOT__o10 = vlSelfRef.u_sr__DOT__b2;
    vlSelfRef.u_sr__DOT__o7 = vlSelfRef.u_sr__DOT__b3;
    vlSelfRef.u_sr__DOT__o4 = vlSelfRef.u_sr__DOT__b4;
    vlSelfRef.u_sr__DOT__o1 = vlSelfRef.u_sr__DOT__b5;
    vlSelfRef.u_sr__DOT__o14 = vlSelfRef.u_sr__DOT__b6;
    vlSelfRef.u_sr__DOT__o11 = vlSelfRef.u_sr__DOT__b7;
    vlSelfRef.u_sr__DOT__o8 = vlSelfRef.u_sr__DOT__b8;
    vlSelfRef.u_sr__DOT__o5 = vlSelfRef.u_sr__DOT__b9;
    vlSelfRef.u_sr__DOT__o2 = vlSelfRef.u_sr__DOT__b10;
    vlSelfRef.u_sr__DOT__o15 = vlSelfRef.u_sr__DOT__b11;
    vlSelfRef.u_sr__DOT__o12 = vlSelfRef.u_sr__DOT__b12;
    vlSelfRef.u_sr__DOT__o9 = vlSelfRef.u_sr__DOT__b13;
    vlSelfRef.u_sr__DOT__o6 = vlSelfRef.u_sr__DOT__b14;
    vlSelfRef.u_sr__DOT__o3 = vlSelfRef.u_sr__DOT__b15;
    vlSelfRef.u_sbox__DOT__out_b = (0x000000ffU & (
                                                   ((0U 
                                                     == 
                                                     (0x0000001fU 
                                                      & (::IData)(
                                                                  ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                   << 5U))))
                                                     ? 0U
                                                     : 
                                                    (Vtop__ConstPool__CONST_0
                                                     [
                                                     (((::IData)(7U) 
                                                       + (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((::IData)(0x00000020U) 
                                                      - 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U)))))) 
                                                   | (Vtop__ConstPool__CONST_0
                                                      [
                                                      ((::IData)(
                                                                 ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                  << 5U)) 
                                                       >> 5U)] 
                                                      >> 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))))));
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o7)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.sel_out = vlSelfRef.u_sbox__DOT__out_b;
    vlSelfRef.shifted[0U] = vlSelfRef.u_sr__DOT__out_bytes[0U];
    vlSelfRef.shifted[1U] = vlSelfRef.u_sr__DOT__out_bytes[1U];
    vlSelfRef.shifted[2U] = vlSelfRef.u_sr__DOT__out_bytes[2U];
    vlSelfRef.shifted[3U] = vlSelfRef.u_sr__DOT__out_bytes[3U];
    vlSelfRef.sb0 = (vlSelfRef.shifted[3U] >> 0x00000018U);
    vlSelfRef.sb1 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 0x00000010U));
    vlSelfRef.sb2 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 8U));
    vlSelfRef.sb3 = (0x000000ffU & vlSelfRef.shifted[3U]);
    vlSelfRef.sb4 = (vlSelfRef.shifted[2U] >> 0x00000018U);
    vlSelfRef.sb5 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 0x00000010U));
    vlSelfRef.sb6 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 8U));
    vlSelfRef.sb7 = (0x000000ffU & vlSelfRef.shifted[2U]);
    vlSelfRef.sb8 = (vlSelfRef.shifted[1U] >> 0x00000018U);
    vlSelfRef.sb9 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                    >> 0x00000010U));
    vlSelfRef.sb10 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                     >> 8U));
    vlSelfRef.sb11 = (0x000000ffU & vlSelfRef.shifted[1U]);
    vlSelfRef.sb12 = (vlSelfRef.shifted[0U] >> 0x00000018U);
    vlSelfRef.sb13 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 0x00000010U));
    vlSelfRef.sb14 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 8U));
    vlSelfRef.sb15 = (0x000000ffU & vlSelfRef.shifted[0U]);
    vlSelfRef.u_mc0__DOT__col = ((((::IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb2) 
                                     << 8U) | (::IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((::IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb6) 
                                     << 8U) | (::IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((::IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb10) 
                                     << 8U) | (::IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((::IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb14) 
                                     << 8U) | (::IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_857 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_856 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_855 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_854 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_861) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_860))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_860) 
                                                  ^ (::IData)(__Vdfg_Regularize_859)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_857) 
                                    ^ ((::IData)(__Vdfg_Regularize_859) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_858)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                             ^ ((::IData)(__Vdfg_Regularize_857) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_865) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_864))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_864) 
                                                  ^ (::IData)(__Vdfg_Regularize_863)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_856) 
                                    ^ ((::IData)(__Vdfg_Regularize_863) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_862)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                             ^ ((::IData)(__Vdfg_Regularize_856) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_869) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_868))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_868) 
                                                  ^ (::IData)(__Vdfg_Regularize_867)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(__Vdfg_Regularize_867) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_866)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                             ^ ((::IData)(__Vdfg_Regularize_855) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_873) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_872))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_872) 
                                                  ^ (::IData)(__Vdfg_Regularize_871)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_854) 
                                    ^ ((::IData)(__Vdfg_Regularize_871) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_870)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                             ^ ((::IData)(__Vdfg_Regularize_854) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (::IData)((((::QData)((::IData)(vlSelfRef.mo0)) 
                                      << 0x00000020U) 
                                     | (::QData)((::IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (::IData)(((((::QData)((::IData)(vlSelfRef.mo0)) 
                                       << 0x00000020U) 
                                      | (::QData)((::IData)(vlSelfRef.mo1))) 
                                     >> 0x00000020U));
    if (vlSelfRef.last) {
        __Vtemp_2[0U] = vlSelfRef.shifted[0U];
        __Vtemp_2[1U] = vlSelfRef.shifted[1U];
        __Vtemp_2[2U] = vlSelfRef.shifted[2U];
        __Vtemp_2[3U] = vlSelfRef.shifted[3U];
    } else {
        __Vtemp_2[0U] = vlSelfRef.mixed[0U];
        __Vtemp_2[1U] = vlSelfRef.mixed[1U];
        __Vtemp_2[2U] = vlSelfRef.mixed[2U];
        __Vtemp_2[3U] = vlSelfRef.mixed[3U];
    }
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ __Vtemp_2[0U]);
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ __Vtemp_2[1U]);
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ __Vtemp_2[2U]);
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ __Vtemp_2[3U]);
}

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__24__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__24__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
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
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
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
    vlSelfRef.last = (9U == (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_round));
    vlSelfRef.byte_idx = (0x0000000fU & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_phase));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sr__DOT__in_bytes[0U] = vlSelfRef.sub[0U];
    vlSelfRef.u_sr__DOT__in_bytes[1U] = vlSelfRef.sub[1U];
    vlSelfRef.u_sr__DOT__in_bytes[2U] = vlSelfRef.sub[2U];
    vlSelfRef.u_sr__DOT__in_bytes[3U] = vlSelfRef.sub[3U];
    vlSelfRef.in_active = (1U & (vlSymsp->vlInst.TOP.aes_top__DOT__in_mask 
                                 >> 0x00000018U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[96U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[97U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[98U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[99U];
    vlSelfRef.sub_en = vlSymsp->vlInst.TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->vlInst.TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->vlInst.TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->vlInst.TOP.aes_top__DOT__data_accept;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.byte_idx) 
                                            << 3U)));
    vlSelfRef.sel_in = (0x000000ffU & (((0U == (0x0000001fU 
                                                & ((::IData)(0x78U) 
                                                   - 
                                                   ((::IData)(vlSelfRef.byte_idx) 
                                                    << 3U))))
                                         ? 0U : (vlSelfRef.st
                                                 [(
                                                   ((::IData)(7U) 
                                                    + __VExpandSel_Lsb_1) 
                                                   >> 5U)] 
                                                 << 
                                                 ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.byte_idx) 
                                                       << 3U)))))) 
                                       | (vlSelfRef.st
                                          [(__VExpandSel_Lsb_1 
                                            >> 5U)] 
                                          >> (0x0000001fU 
                                              & ((::IData)(0x78U) 
                                                 - 
                                                 ((::IData)(vlSelfRef.byte_idx) 
                                                  << 3U))))));
    vlSelfRef.u_sr__DOT__b0 = (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b1 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b2 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b3 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[3U]);
    vlSelfRef.u_sr__DOT__b4 = (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b5 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b6 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b7 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[2U]);
    vlSelfRef.u_sr__DOT__b8 = (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b9 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b10 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b11 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[1U]);
    vlSelfRef.u_sr__DOT__b12 = (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b13 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b14 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b15 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[0U]);
    vlSelfRef.u_sbox__DOT__in_b = vlSelfRef.sel_in;
    vlSelfRef.u_sr__DOT__o0 = vlSelfRef.u_sr__DOT__b0;
    vlSelfRef.u_sr__DOT__o13 = vlSelfRef.u_sr__DOT__b1;
    vlSelfRef.u_sr__DOT__o10 = vlSelfRef.u_sr__DOT__b2;
    vlSelfRef.u_sr__DOT__o7 = vlSelfRef.u_sr__DOT__b3;
    vlSelfRef.u_sr__DOT__o4 = vlSelfRef.u_sr__DOT__b4;
    vlSelfRef.u_sr__DOT__o1 = vlSelfRef.u_sr__DOT__b5;
    vlSelfRef.u_sr__DOT__o14 = vlSelfRef.u_sr__DOT__b6;
    vlSelfRef.u_sr__DOT__o11 = vlSelfRef.u_sr__DOT__b7;
    vlSelfRef.u_sr__DOT__o8 = vlSelfRef.u_sr__DOT__b8;
    vlSelfRef.u_sr__DOT__o5 = vlSelfRef.u_sr__DOT__b9;
    vlSelfRef.u_sr__DOT__o2 = vlSelfRef.u_sr__DOT__b10;
    vlSelfRef.u_sr__DOT__o15 = vlSelfRef.u_sr__DOT__b11;
    vlSelfRef.u_sr__DOT__o12 = vlSelfRef.u_sr__DOT__b12;
    vlSelfRef.u_sr__DOT__o9 = vlSelfRef.u_sr__DOT__b13;
    vlSelfRef.u_sr__DOT__o6 = vlSelfRef.u_sr__DOT__b14;
    vlSelfRef.u_sr__DOT__o3 = vlSelfRef.u_sr__DOT__b15;
    vlSelfRef.u_sbox__DOT__out_b = (0x000000ffU & (
                                                   ((0U 
                                                     == 
                                                     (0x0000001fU 
                                                      & (::IData)(
                                                                  ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                   << 5U))))
                                                     ? 0U
                                                     : 
                                                    (Vtop__ConstPool__CONST_0
                                                     [
                                                     (((::IData)(7U) 
                                                       + (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((::IData)(0x00000020U) 
                                                      - 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U)))))) 
                                                   | (Vtop__ConstPool__CONST_0
                                                      [
                                                      ((::IData)(
                                                                 ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                  << 5U)) 
                                                       >> 5U)] 
                                                      >> 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))))));
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o7)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.sel_out = vlSelfRef.u_sbox__DOT__out_b;
    vlSelfRef.shifted[0U] = vlSelfRef.u_sr__DOT__out_bytes[0U];
    vlSelfRef.shifted[1U] = vlSelfRef.u_sr__DOT__out_bytes[1U];
    vlSelfRef.shifted[2U] = vlSelfRef.u_sr__DOT__out_bytes[2U];
    vlSelfRef.shifted[3U] = vlSelfRef.u_sr__DOT__out_bytes[3U];
    vlSelfRef.sb0 = (vlSelfRef.shifted[3U] >> 0x00000018U);
    vlSelfRef.sb1 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 0x00000010U));
    vlSelfRef.sb2 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 8U));
    vlSelfRef.sb3 = (0x000000ffU & vlSelfRef.shifted[3U]);
    vlSelfRef.sb4 = (vlSelfRef.shifted[2U] >> 0x00000018U);
    vlSelfRef.sb5 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 0x00000010U));
    vlSelfRef.sb6 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 8U));
    vlSelfRef.sb7 = (0x000000ffU & vlSelfRef.shifted[2U]);
    vlSelfRef.sb8 = (vlSelfRef.shifted[1U] >> 0x00000018U);
    vlSelfRef.sb9 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                    >> 0x00000010U));
    vlSelfRef.sb10 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                     >> 8U));
    vlSelfRef.sb11 = (0x000000ffU & vlSelfRef.shifted[1U]);
    vlSelfRef.sb12 = (vlSelfRef.shifted[0U] >> 0x00000018U);
    vlSelfRef.sb13 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 0x00000010U));
    vlSelfRef.sb14 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 8U));
    vlSelfRef.sb15 = (0x000000ffU & vlSelfRef.shifted[0U]);
    vlSelfRef.u_mc0__DOT__col = ((((::IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb2) 
                                     << 8U) | (::IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((::IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb6) 
                                     << 8U) | (::IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((::IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb10) 
                                     << 8U) | (::IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((::IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb14) 
                                     << 8U) | (::IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_857 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_856 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_855 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_854 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_861) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_860))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_860) 
                                                  ^ (::IData)(__Vdfg_Regularize_859)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_857) 
                                    ^ ((::IData)(__Vdfg_Regularize_859) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_858)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                             ^ ((::IData)(__Vdfg_Regularize_857) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_865) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_864))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_864) 
                                                  ^ (::IData)(__Vdfg_Regularize_863)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_856) 
                                    ^ ((::IData)(__Vdfg_Regularize_863) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_862)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                             ^ ((::IData)(__Vdfg_Regularize_856) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_869) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_868))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_868) 
                                                  ^ (::IData)(__Vdfg_Regularize_867)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(__Vdfg_Regularize_867) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_866)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                             ^ ((::IData)(__Vdfg_Regularize_855) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_873) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_872))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_872) 
                                                  ^ (::IData)(__Vdfg_Regularize_871)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_854) 
                                    ^ ((::IData)(__Vdfg_Regularize_871) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_870)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                             ^ ((::IData)(__Vdfg_Regularize_854) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (::IData)((((::QData)((::IData)(vlSelfRef.mo0)) 
                                      << 0x00000020U) 
                                     | (::QData)((::IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (::IData)(((((::QData)((::IData)(vlSelfRef.mo0)) 
                                       << 0x00000020U) 
                                      | (::QData)((::IData)(vlSelfRef.mo1))) 
                                     >> 0x00000020U));
    if (vlSelfRef.last) {
        __Vtemp_2[0U] = vlSelfRef.shifted[0U];
        __Vtemp_2[1U] = vlSelfRef.shifted[1U];
        __Vtemp_2[2U] = vlSelfRef.shifted[2U];
        __Vtemp_2[3U] = vlSelfRef.shifted[3U];
    } else {
        __Vtemp_2[0U] = vlSelfRef.mixed[0U];
        __Vtemp_2[1U] = vlSelfRef.mixed[1U];
        __Vtemp_2[2U] = vlSelfRef.mixed[2U];
        __Vtemp_2[3U] = vlSelfRef.mixed[3U];
    }
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ __Vtemp_2[0U]);
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ __Vtemp_2[1U]);
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ __Vtemp_2[2U]);
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ __Vtemp_2[3U]);
}

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__25__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__25__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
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
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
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
    vlSelfRef.last = (9U == (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_round));
    vlSelfRef.byte_idx = (0x0000000fU & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_phase));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sr__DOT__in_bytes[0U] = vlSelfRef.sub[0U];
    vlSelfRef.u_sr__DOT__in_bytes[1U] = vlSelfRef.sub[1U];
    vlSelfRef.u_sr__DOT__in_bytes[2U] = vlSelfRef.sub[2U];
    vlSelfRef.u_sr__DOT__in_bytes[3U] = vlSelfRef.sub[3U];
    vlSelfRef.in_active = (1U & (vlSymsp->vlInst.TOP.aes_top__DOT__in_mask 
                                 >> 0x00000019U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[100U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[101U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[102U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[103U];
    vlSelfRef.sub_en = vlSymsp->vlInst.TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->vlInst.TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->vlInst.TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->vlInst.TOP.aes_top__DOT__data_accept;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.byte_idx) 
                                            << 3U)));
    vlSelfRef.sel_in = (0x000000ffU & (((0U == (0x0000001fU 
                                                & ((::IData)(0x78U) 
                                                   - 
                                                   ((::IData)(vlSelfRef.byte_idx) 
                                                    << 3U))))
                                         ? 0U : (vlSelfRef.st
                                                 [(
                                                   ((::IData)(7U) 
                                                    + __VExpandSel_Lsb_1) 
                                                   >> 5U)] 
                                                 << 
                                                 ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.byte_idx) 
                                                       << 3U)))))) 
                                       | (vlSelfRef.st
                                          [(__VExpandSel_Lsb_1 
                                            >> 5U)] 
                                          >> (0x0000001fU 
                                              & ((::IData)(0x78U) 
                                                 - 
                                                 ((::IData)(vlSelfRef.byte_idx) 
                                                  << 3U))))));
    vlSelfRef.u_sr__DOT__b0 = (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b1 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b2 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b3 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[3U]);
    vlSelfRef.u_sr__DOT__b4 = (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b5 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b6 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b7 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[2U]);
    vlSelfRef.u_sr__DOT__b8 = (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b9 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b10 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b11 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[1U]);
    vlSelfRef.u_sr__DOT__b12 = (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b13 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b14 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b15 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[0U]);
    vlSelfRef.u_sbox__DOT__in_b = vlSelfRef.sel_in;
    vlSelfRef.u_sr__DOT__o0 = vlSelfRef.u_sr__DOT__b0;
    vlSelfRef.u_sr__DOT__o13 = vlSelfRef.u_sr__DOT__b1;
    vlSelfRef.u_sr__DOT__o10 = vlSelfRef.u_sr__DOT__b2;
    vlSelfRef.u_sr__DOT__o7 = vlSelfRef.u_sr__DOT__b3;
    vlSelfRef.u_sr__DOT__o4 = vlSelfRef.u_sr__DOT__b4;
    vlSelfRef.u_sr__DOT__o1 = vlSelfRef.u_sr__DOT__b5;
    vlSelfRef.u_sr__DOT__o14 = vlSelfRef.u_sr__DOT__b6;
    vlSelfRef.u_sr__DOT__o11 = vlSelfRef.u_sr__DOT__b7;
    vlSelfRef.u_sr__DOT__o8 = vlSelfRef.u_sr__DOT__b8;
    vlSelfRef.u_sr__DOT__o5 = vlSelfRef.u_sr__DOT__b9;
    vlSelfRef.u_sr__DOT__o2 = vlSelfRef.u_sr__DOT__b10;
    vlSelfRef.u_sr__DOT__o15 = vlSelfRef.u_sr__DOT__b11;
    vlSelfRef.u_sr__DOT__o12 = vlSelfRef.u_sr__DOT__b12;
    vlSelfRef.u_sr__DOT__o9 = vlSelfRef.u_sr__DOT__b13;
    vlSelfRef.u_sr__DOT__o6 = vlSelfRef.u_sr__DOT__b14;
    vlSelfRef.u_sr__DOT__o3 = vlSelfRef.u_sr__DOT__b15;
    vlSelfRef.u_sbox__DOT__out_b = (0x000000ffU & (
                                                   ((0U 
                                                     == 
                                                     (0x0000001fU 
                                                      & (::IData)(
                                                                  ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                   << 5U))))
                                                     ? 0U
                                                     : 
                                                    (Vtop__ConstPool__CONST_0
                                                     [
                                                     (((::IData)(7U) 
                                                       + (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((::IData)(0x00000020U) 
                                                      - 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U)))))) 
                                                   | (Vtop__ConstPool__CONST_0
                                                      [
                                                      ((::IData)(
                                                                 ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                  << 5U)) 
                                                       >> 5U)] 
                                                      >> 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))))));
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o7)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.sel_out = vlSelfRef.u_sbox__DOT__out_b;
    vlSelfRef.shifted[0U] = vlSelfRef.u_sr__DOT__out_bytes[0U];
    vlSelfRef.shifted[1U] = vlSelfRef.u_sr__DOT__out_bytes[1U];
    vlSelfRef.shifted[2U] = vlSelfRef.u_sr__DOT__out_bytes[2U];
    vlSelfRef.shifted[3U] = vlSelfRef.u_sr__DOT__out_bytes[3U];
    vlSelfRef.sb0 = (vlSelfRef.shifted[3U] >> 0x00000018U);
    vlSelfRef.sb1 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 0x00000010U));
    vlSelfRef.sb2 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 8U));
    vlSelfRef.sb3 = (0x000000ffU & vlSelfRef.shifted[3U]);
    vlSelfRef.sb4 = (vlSelfRef.shifted[2U] >> 0x00000018U);
    vlSelfRef.sb5 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 0x00000010U));
    vlSelfRef.sb6 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 8U));
    vlSelfRef.sb7 = (0x000000ffU & vlSelfRef.shifted[2U]);
    vlSelfRef.sb8 = (vlSelfRef.shifted[1U] >> 0x00000018U);
    vlSelfRef.sb9 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                    >> 0x00000010U));
    vlSelfRef.sb10 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                     >> 8U));
    vlSelfRef.sb11 = (0x000000ffU & vlSelfRef.shifted[1U]);
    vlSelfRef.sb12 = (vlSelfRef.shifted[0U] >> 0x00000018U);
    vlSelfRef.sb13 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 0x00000010U));
    vlSelfRef.sb14 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 8U));
    vlSelfRef.sb15 = (0x000000ffU & vlSelfRef.shifted[0U]);
    vlSelfRef.u_mc0__DOT__col = ((((::IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb2) 
                                     << 8U) | (::IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((::IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb6) 
                                     << 8U) | (::IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((::IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb10) 
                                     << 8U) | (::IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((::IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb14) 
                                     << 8U) | (::IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_857 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_856 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_855 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_854 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_861) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_860))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_860) 
                                                  ^ (::IData)(__Vdfg_Regularize_859)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_857) 
                                    ^ ((::IData)(__Vdfg_Regularize_859) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_858)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                             ^ ((::IData)(__Vdfg_Regularize_857) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_865) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_864))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_864) 
                                                  ^ (::IData)(__Vdfg_Regularize_863)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_856) 
                                    ^ ((::IData)(__Vdfg_Regularize_863) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_862)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                             ^ ((::IData)(__Vdfg_Regularize_856) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_869) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_868))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_868) 
                                                  ^ (::IData)(__Vdfg_Regularize_867)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(__Vdfg_Regularize_867) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_866)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                             ^ ((::IData)(__Vdfg_Regularize_855) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_873) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_872))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_872) 
                                                  ^ (::IData)(__Vdfg_Regularize_871)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_854) 
                                    ^ ((::IData)(__Vdfg_Regularize_871) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_870)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                             ^ ((::IData)(__Vdfg_Regularize_854) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (::IData)((((::QData)((::IData)(vlSelfRef.mo0)) 
                                      << 0x00000020U) 
                                     | (::QData)((::IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (::IData)(((((::QData)((::IData)(vlSelfRef.mo0)) 
                                       << 0x00000020U) 
                                      | (::QData)((::IData)(vlSelfRef.mo1))) 
                                     >> 0x00000020U));
    if (vlSelfRef.last) {
        __Vtemp_2[0U] = vlSelfRef.shifted[0U];
        __Vtemp_2[1U] = vlSelfRef.shifted[1U];
        __Vtemp_2[2U] = vlSelfRef.shifted[2U];
        __Vtemp_2[3U] = vlSelfRef.shifted[3U];
    } else {
        __Vtemp_2[0U] = vlSelfRef.mixed[0U];
        __Vtemp_2[1U] = vlSelfRef.mixed[1U];
        __Vtemp_2[2U] = vlSelfRef.mixed[2U];
        __Vtemp_2[3U] = vlSelfRef.mixed[3U];
    }
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ __Vtemp_2[0U]);
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ __Vtemp_2[1U]);
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ __Vtemp_2[2U]);
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ __Vtemp_2[3U]);
}

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__26__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__26__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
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
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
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
    vlSelfRef.last = (9U == (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_round));
    vlSelfRef.byte_idx = (0x0000000fU & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_phase));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sr__DOT__in_bytes[0U] = vlSelfRef.sub[0U];
    vlSelfRef.u_sr__DOT__in_bytes[1U] = vlSelfRef.sub[1U];
    vlSelfRef.u_sr__DOT__in_bytes[2U] = vlSelfRef.sub[2U];
    vlSelfRef.u_sr__DOT__in_bytes[3U] = vlSelfRef.sub[3U];
    vlSelfRef.in_active = (1U & (vlSymsp->vlInst.TOP.aes_top__DOT__in_mask 
                                 >> 0x0000001aU));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[104U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[105U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[106U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[107U];
    vlSelfRef.sub_en = vlSymsp->vlInst.TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->vlInst.TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->vlInst.TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->vlInst.TOP.aes_top__DOT__data_accept;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.byte_idx) 
                                            << 3U)));
    vlSelfRef.sel_in = (0x000000ffU & (((0U == (0x0000001fU 
                                                & ((::IData)(0x78U) 
                                                   - 
                                                   ((::IData)(vlSelfRef.byte_idx) 
                                                    << 3U))))
                                         ? 0U : (vlSelfRef.st
                                                 [(
                                                   ((::IData)(7U) 
                                                    + __VExpandSel_Lsb_1) 
                                                   >> 5U)] 
                                                 << 
                                                 ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.byte_idx) 
                                                       << 3U)))))) 
                                       | (vlSelfRef.st
                                          [(__VExpandSel_Lsb_1 
                                            >> 5U)] 
                                          >> (0x0000001fU 
                                              & ((::IData)(0x78U) 
                                                 - 
                                                 ((::IData)(vlSelfRef.byte_idx) 
                                                  << 3U))))));
    vlSelfRef.u_sr__DOT__b0 = (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b1 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b2 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b3 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[3U]);
    vlSelfRef.u_sr__DOT__b4 = (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b5 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b6 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b7 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[2U]);
    vlSelfRef.u_sr__DOT__b8 = (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b9 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b10 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b11 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[1U]);
    vlSelfRef.u_sr__DOT__b12 = (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b13 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b14 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b15 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[0U]);
    vlSelfRef.u_sbox__DOT__in_b = vlSelfRef.sel_in;
    vlSelfRef.u_sr__DOT__o0 = vlSelfRef.u_sr__DOT__b0;
    vlSelfRef.u_sr__DOT__o13 = vlSelfRef.u_sr__DOT__b1;
    vlSelfRef.u_sr__DOT__o10 = vlSelfRef.u_sr__DOT__b2;
    vlSelfRef.u_sr__DOT__o7 = vlSelfRef.u_sr__DOT__b3;
    vlSelfRef.u_sr__DOT__o4 = vlSelfRef.u_sr__DOT__b4;
    vlSelfRef.u_sr__DOT__o1 = vlSelfRef.u_sr__DOT__b5;
    vlSelfRef.u_sr__DOT__o14 = vlSelfRef.u_sr__DOT__b6;
    vlSelfRef.u_sr__DOT__o11 = vlSelfRef.u_sr__DOT__b7;
    vlSelfRef.u_sr__DOT__o8 = vlSelfRef.u_sr__DOT__b8;
    vlSelfRef.u_sr__DOT__o5 = vlSelfRef.u_sr__DOT__b9;
    vlSelfRef.u_sr__DOT__o2 = vlSelfRef.u_sr__DOT__b10;
    vlSelfRef.u_sr__DOT__o15 = vlSelfRef.u_sr__DOT__b11;
    vlSelfRef.u_sr__DOT__o12 = vlSelfRef.u_sr__DOT__b12;
    vlSelfRef.u_sr__DOT__o9 = vlSelfRef.u_sr__DOT__b13;
    vlSelfRef.u_sr__DOT__o6 = vlSelfRef.u_sr__DOT__b14;
    vlSelfRef.u_sr__DOT__o3 = vlSelfRef.u_sr__DOT__b15;
    vlSelfRef.u_sbox__DOT__out_b = (0x000000ffU & (
                                                   ((0U 
                                                     == 
                                                     (0x0000001fU 
                                                      & (::IData)(
                                                                  ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                   << 5U))))
                                                     ? 0U
                                                     : 
                                                    (Vtop__ConstPool__CONST_0
                                                     [
                                                     (((::IData)(7U) 
                                                       + (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((::IData)(0x00000020U) 
                                                      - 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U)))))) 
                                                   | (Vtop__ConstPool__CONST_0
                                                      [
                                                      ((::IData)(
                                                                 ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                  << 5U)) 
                                                       >> 5U)] 
                                                      >> 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))))));
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o7)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.sel_out = vlSelfRef.u_sbox__DOT__out_b;
    vlSelfRef.shifted[0U] = vlSelfRef.u_sr__DOT__out_bytes[0U];
    vlSelfRef.shifted[1U] = vlSelfRef.u_sr__DOT__out_bytes[1U];
    vlSelfRef.shifted[2U] = vlSelfRef.u_sr__DOT__out_bytes[2U];
    vlSelfRef.shifted[3U] = vlSelfRef.u_sr__DOT__out_bytes[3U];
    vlSelfRef.sb0 = (vlSelfRef.shifted[3U] >> 0x00000018U);
    vlSelfRef.sb1 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 0x00000010U));
    vlSelfRef.sb2 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 8U));
    vlSelfRef.sb3 = (0x000000ffU & vlSelfRef.shifted[3U]);
    vlSelfRef.sb4 = (vlSelfRef.shifted[2U] >> 0x00000018U);
    vlSelfRef.sb5 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 0x00000010U));
    vlSelfRef.sb6 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 8U));
    vlSelfRef.sb7 = (0x000000ffU & vlSelfRef.shifted[2U]);
    vlSelfRef.sb8 = (vlSelfRef.shifted[1U] >> 0x00000018U);
    vlSelfRef.sb9 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                    >> 0x00000010U));
    vlSelfRef.sb10 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                     >> 8U));
    vlSelfRef.sb11 = (0x000000ffU & vlSelfRef.shifted[1U]);
    vlSelfRef.sb12 = (vlSelfRef.shifted[0U] >> 0x00000018U);
    vlSelfRef.sb13 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 0x00000010U));
    vlSelfRef.sb14 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 8U));
    vlSelfRef.sb15 = (0x000000ffU & vlSelfRef.shifted[0U]);
    vlSelfRef.u_mc0__DOT__col = ((((::IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb2) 
                                     << 8U) | (::IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((::IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb6) 
                                     << 8U) | (::IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((::IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb10) 
                                     << 8U) | (::IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((::IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb14) 
                                     << 8U) | (::IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_857 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_856 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_855 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_854 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_861) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_860))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_860) 
                                                  ^ (::IData)(__Vdfg_Regularize_859)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_857) 
                                    ^ ((::IData)(__Vdfg_Regularize_859) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_858)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                             ^ ((::IData)(__Vdfg_Regularize_857) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_865) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_864))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_864) 
                                                  ^ (::IData)(__Vdfg_Regularize_863)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_856) 
                                    ^ ((::IData)(__Vdfg_Regularize_863) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_862)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                             ^ ((::IData)(__Vdfg_Regularize_856) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_869) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_868))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_868) 
                                                  ^ (::IData)(__Vdfg_Regularize_867)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(__Vdfg_Regularize_867) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_866)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                             ^ ((::IData)(__Vdfg_Regularize_855) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_873) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_872))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_872) 
                                                  ^ (::IData)(__Vdfg_Regularize_871)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_854) 
                                    ^ ((::IData)(__Vdfg_Regularize_871) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_870)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                             ^ ((::IData)(__Vdfg_Regularize_854) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (::IData)((((::QData)((::IData)(vlSelfRef.mo0)) 
                                      << 0x00000020U) 
                                     | (::QData)((::IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (::IData)(((((::QData)((::IData)(vlSelfRef.mo0)) 
                                       << 0x00000020U) 
                                      | (::QData)((::IData)(vlSelfRef.mo1))) 
                                     >> 0x00000020U));
    if (vlSelfRef.last) {
        __Vtemp_2[0U] = vlSelfRef.shifted[0U];
        __Vtemp_2[1U] = vlSelfRef.shifted[1U];
        __Vtemp_2[2U] = vlSelfRef.shifted[2U];
        __Vtemp_2[3U] = vlSelfRef.shifted[3U];
    } else {
        __Vtemp_2[0U] = vlSelfRef.mixed[0U];
        __Vtemp_2[1U] = vlSelfRef.mixed[1U];
        __Vtemp_2[2U] = vlSelfRef.mixed[2U];
        __Vtemp_2[3U] = vlSelfRef.mixed[3U];
    }
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ __Vtemp_2[0U]);
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ __Vtemp_2[1U]);
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ __Vtemp_2[2U]);
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ __Vtemp_2[3U]);
}

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__27__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__27__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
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
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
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
    vlSelfRef.last = (9U == (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_round));
    vlSelfRef.byte_idx = (0x0000000fU & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_phase));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sr__DOT__in_bytes[0U] = vlSelfRef.sub[0U];
    vlSelfRef.u_sr__DOT__in_bytes[1U] = vlSelfRef.sub[1U];
    vlSelfRef.u_sr__DOT__in_bytes[2U] = vlSelfRef.sub[2U];
    vlSelfRef.u_sr__DOT__in_bytes[3U] = vlSelfRef.sub[3U];
    vlSelfRef.in_active = (1U & (vlSymsp->vlInst.TOP.aes_top__DOT__in_mask 
                                 >> 0x0000001bU));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[108U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[109U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[110U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[111U];
    vlSelfRef.sub_en = vlSymsp->vlInst.TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->vlInst.TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->vlInst.TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->vlInst.TOP.aes_top__DOT__data_accept;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.byte_idx) 
                                            << 3U)));
    vlSelfRef.sel_in = (0x000000ffU & (((0U == (0x0000001fU 
                                                & ((::IData)(0x78U) 
                                                   - 
                                                   ((::IData)(vlSelfRef.byte_idx) 
                                                    << 3U))))
                                         ? 0U : (vlSelfRef.st
                                                 [(
                                                   ((::IData)(7U) 
                                                    + __VExpandSel_Lsb_1) 
                                                   >> 5U)] 
                                                 << 
                                                 ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.byte_idx) 
                                                       << 3U)))))) 
                                       | (vlSelfRef.st
                                          [(__VExpandSel_Lsb_1 
                                            >> 5U)] 
                                          >> (0x0000001fU 
                                              & ((::IData)(0x78U) 
                                                 - 
                                                 ((::IData)(vlSelfRef.byte_idx) 
                                                  << 3U))))));
    vlSelfRef.u_sr__DOT__b0 = (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b1 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b2 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b3 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[3U]);
    vlSelfRef.u_sr__DOT__b4 = (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b5 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b6 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b7 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[2U]);
    vlSelfRef.u_sr__DOT__b8 = (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b9 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b10 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b11 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[1U]);
    vlSelfRef.u_sr__DOT__b12 = (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b13 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b14 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b15 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[0U]);
    vlSelfRef.u_sbox__DOT__in_b = vlSelfRef.sel_in;
    vlSelfRef.u_sr__DOT__o0 = vlSelfRef.u_sr__DOT__b0;
    vlSelfRef.u_sr__DOT__o13 = vlSelfRef.u_sr__DOT__b1;
    vlSelfRef.u_sr__DOT__o10 = vlSelfRef.u_sr__DOT__b2;
    vlSelfRef.u_sr__DOT__o7 = vlSelfRef.u_sr__DOT__b3;
    vlSelfRef.u_sr__DOT__o4 = vlSelfRef.u_sr__DOT__b4;
    vlSelfRef.u_sr__DOT__o1 = vlSelfRef.u_sr__DOT__b5;
    vlSelfRef.u_sr__DOT__o14 = vlSelfRef.u_sr__DOT__b6;
    vlSelfRef.u_sr__DOT__o11 = vlSelfRef.u_sr__DOT__b7;
    vlSelfRef.u_sr__DOT__o8 = vlSelfRef.u_sr__DOT__b8;
    vlSelfRef.u_sr__DOT__o5 = vlSelfRef.u_sr__DOT__b9;
    vlSelfRef.u_sr__DOT__o2 = vlSelfRef.u_sr__DOT__b10;
    vlSelfRef.u_sr__DOT__o15 = vlSelfRef.u_sr__DOT__b11;
    vlSelfRef.u_sr__DOT__o12 = vlSelfRef.u_sr__DOT__b12;
    vlSelfRef.u_sr__DOT__o9 = vlSelfRef.u_sr__DOT__b13;
    vlSelfRef.u_sr__DOT__o6 = vlSelfRef.u_sr__DOT__b14;
    vlSelfRef.u_sr__DOT__o3 = vlSelfRef.u_sr__DOT__b15;
    vlSelfRef.u_sbox__DOT__out_b = (0x000000ffU & (
                                                   ((0U 
                                                     == 
                                                     (0x0000001fU 
                                                      & (::IData)(
                                                                  ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                   << 5U))))
                                                     ? 0U
                                                     : 
                                                    (Vtop__ConstPool__CONST_0
                                                     [
                                                     (((::IData)(7U) 
                                                       + (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((::IData)(0x00000020U) 
                                                      - 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U)))))) 
                                                   | (Vtop__ConstPool__CONST_0
                                                      [
                                                      ((::IData)(
                                                                 ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                  << 5U)) 
                                                       >> 5U)] 
                                                      >> 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))))));
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o7)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.sel_out = vlSelfRef.u_sbox__DOT__out_b;
    vlSelfRef.shifted[0U] = vlSelfRef.u_sr__DOT__out_bytes[0U];
    vlSelfRef.shifted[1U] = vlSelfRef.u_sr__DOT__out_bytes[1U];
    vlSelfRef.shifted[2U] = vlSelfRef.u_sr__DOT__out_bytes[2U];
    vlSelfRef.shifted[3U] = vlSelfRef.u_sr__DOT__out_bytes[3U];
    vlSelfRef.sb0 = (vlSelfRef.shifted[3U] >> 0x00000018U);
    vlSelfRef.sb1 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 0x00000010U));
    vlSelfRef.sb2 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 8U));
    vlSelfRef.sb3 = (0x000000ffU & vlSelfRef.shifted[3U]);
    vlSelfRef.sb4 = (vlSelfRef.shifted[2U] >> 0x00000018U);
    vlSelfRef.sb5 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 0x00000010U));
    vlSelfRef.sb6 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 8U));
    vlSelfRef.sb7 = (0x000000ffU & vlSelfRef.shifted[2U]);
    vlSelfRef.sb8 = (vlSelfRef.shifted[1U] >> 0x00000018U);
    vlSelfRef.sb9 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                    >> 0x00000010U));
    vlSelfRef.sb10 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                     >> 8U));
    vlSelfRef.sb11 = (0x000000ffU & vlSelfRef.shifted[1U]);
    vlSelfRef.sb12 = (vlSelfRef.shifted[0U] >> 0x00000018U);
    vlSelfRef.sb13 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 0x00000010U));
    vlSelfRef.sb14 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 8U));
    vlSelfRef.sb15 = (0x000000ffU & vlSelfRef.shifted[0U]);
    vlSelfRef.u_mc0__DOT__col = ((((::IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb2) 
                                     << 8U) | (::IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((::IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb6) 
                                     << 8U) | (::IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((::IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb10) 
                                     << 8U) | (::IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((::IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb14) 
                                     << 8U) | (::IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_857 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_856 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_855 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_854 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_861) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_860))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_860) 
                                                  ^ (::IData)(__Vdfg_Regularize_859)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_857) 
                                    ^ ((::IData)(__Vdfg_Regularize_859) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_858)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                             ^ ((::IData)(__Vdfg_Regularize_857) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_865) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_864))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_864) 
                                                  ^ (::IData)(__Vdfg_Regularize_863)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_856) 
                                    ^ ((::IData)(__Vdfg_Regularize_863) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_862)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                             ^ ((::IData)(__Vdfg_Regularize_856) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_869) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_868))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_868) 
                                                  ^ (::IData)(__Vdfg_Regularize_867)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(__Vdfg_Regularize_867) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_866)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                             ^ ((::IData)(__Vdfg_Regularize_855) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_873) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_872))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_872) 
                                                  ^ (::IData)(__Vdfg_Regularize_871)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_854) 
                                    ^ ((::IData)(__Vdfg_Regularize_871) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_870)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                             ^ ((::IData)(__Vdfg_Regularize_854) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (::IData)((((::QData)((::IData)(vlSelfRef.mo0)) 
                                      << 0x00000020U) 
                                     | (::QData)((::IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (::IData)(((((::QData)((::IData)(vlSelfRef.mo0)) 
                                       << 0x00000020U) 
                                      | (::QData)((::IData)(vlSelfRef.mo1))) 
                                     >> 0x00000020U));
    if (vlSelfRef.last) {
        __Vtemp_2[0U] = vlSelfRef.shifted[0U];
        __Vtemp_2[1U] = vlSelfRef.shifted[1U];
        __Vtemp_2[2U] = vlSelfRef.shifted[2U];
        __Vtemp_2[3U] = vlSelfRef.shifted[3U];
    } else {
        __Vtemp_2[0U] = vlSelfRef.mixed[0U];
        __Vtemp_2[1U] = vlSelfRef.mixed[1U];
        __Vtemp_2[2U] = vlSelfRef.mixed[2U];
        __Vtemp_2[3U] = vlSelfRef.mixed[3U];
    }
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ __Vtemp_2[0U]);
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ __Vtemp_2[1U]);
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ __Vtemp_2[2U]);
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ __Vtemp_2[3U]);
}

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__28__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__28__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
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
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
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
    vlSelfRef.last = (9U == (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_round));
    vlSelfRef.byte_idx = (0x0000000fU & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_phase));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sr__DOT__in_bytes[0U] = vlSelfRef.sub[0U];
    vlSelfRef.u_sr__DOT__in_bytes[1U] = vlSelfRef.sub[1U];
    vlSelfRef.u_sr__DOT__in_bytes[2U] = vlSelfRef.sub[2U];
    vlSelfRef.u_sr__DOT__in_bytes[3U] = vlSelfRef.sub[3U];
    vlSelfRef.in_active = (1U & (vlSymsp->vlInst.TOP.aes_top__DOT__in_mask 
                                 >> 0x0000001cU));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[112U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[113U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[114U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[115U];
    vlSelfRef.sub_en = vlSymsp->vlInst.TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->vlInst.TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->vlInst.TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->vlInst.TOP.aes_top__DOT__data_accept;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.byte_idx) 
                                            << 3U)));
    vlSelfRef.sel_in = (0x000000ffU & (((0U == (0x0000001fU 
                                                & ((::IData)(0x78U) 
                                                   - 
                                                   ((::IData)(vlSelfRef.byte_idx) 
                                                    << 3U))))
                                         ? 0U : (vlSelfRef.st
                                                 [(
                                                   ((::IData)(7U) 
                                                    + __VExpandSel_Lsb_1) 
                                                   >> 5U)] 
                                                 << 
                                                 ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.byte_idx) 
                                                       << 3U)))))) 
                                       | (vlSelfRef.st
                                          [(__VExpandSel_Lsb_1 
                                            >> 5U)] 
                                          >> (0x0000001fU 
                                              & ((::IData)(0x78U) 
                                                 - 
                                                 ((::IData)(vlSelfRef.byte_idx) 
                                                  << 3U))))));
    vlSelfRef.u_sr__DOT__b0 = (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b1 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b2 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b3 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[3U]);
    vlSelfRef.u_sr__DOT__b4 = (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b5 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b6 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b7 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[2U]);
    vlSelfRef.u_sr__DOT__b8 = (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b9 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b10 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b11 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[1U]);
    vlSelfRef.u_sr__DOT__b12 = (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b13 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b14 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b15 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[0U]);
    vlSelfRef.u_sbox__DOT__in_b = vlSelfRef.sel_in;
    vlSelfRef.u_sr__DOT__o0 = vlSelfRef.u_sr__DOT__b0;
    vlSelfRef.u_sr__DOT__o13 = vlSelfRef.u_sr__DOT__b1;
    vlSelfRef.u_sr__DOT__o10 = vlSelfRef.u_sr__DOT__b2;
    vlSelfRef.u_sr__DOT__o7 = vlSelfRef.u_sr__DOT__b3;
    vlSelfRef.u_sr__DOT__o4 = vlSelfRef.u_sr__DOT__b4;
    vlSelfRef.u_sr__DOT__o1 = vlSelfRef.u_sr__DOT__b5;
    vlSelfRef.u_sr__DOT__o14 = vlSelfRef.u_sr__DOT__b6;
    vlSelfRef.u_sr__DOT__o11 = vlSelfRef.u_sr__DOT__b7;
    vlSelfRef.u_sr__DOT__o8 = vlSelfRef.u_sr__DOT__b8;
    vlSelfRef.u_sr__DOT__o5 = vlSelfRef.u_sr__DOT__b9;
    vlSelfRef.u_sr__DOT__o2 = vlSelfRef.u_sr__DOT__b10;
    vlSelfRef.u_sr__DOT__o15 = vlSelfRef.u_sr__DOT__b11;
    vlSelfRef.u_sr__DOT__o12 = vlSelfRef.u_sr__DOT__b12;
    vlSelfRef.u_sr__DOT__o9 = vlSelfRef.u_sr__DOT__b13;
    vlSelfRef.u_sr__DOT__o6 = vlSelfRef.u_sr__DOT__b14;
    vlSelfRef.u_sr__DOT__o3 = vlSelfRef.u_sr__DOT__b15;
    vlSelfRef.u_sbox__DOT__out_b = (0x000000ffU & (
                                                   ((0U 
                                                     == 
                                                     (0x0000001fU 
                                                      & (::IData)(
                                                                  ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                   << 5U))))
                                                     ? 0U
                                                     : 
                                                    (Vtop__ConstPool__CONST_0
                                                     [
                                                     (((::IData)(7U) 
                                                       + (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((::IData)(0x00000020U) 
                                                      - 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U)))))) 
                                                   | (Vtop__ConstPool__CONST_0
                                                      [
                                                      ((::IData)(
                                                                 ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                  << 5U)) 
                                                       >> 5U)] 
                                                      >> 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))))));
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o7)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.sel_out = vlSelfRef.u_sbox__DOT__out_b;
    vlSelfRef.shifted[0U] = vlSelfRef.u_sr__DOT__out_bytes[0U];
    vlSelfRef.shifted[1U] = vlSelfRef.u_sr__DOT__out_bytes[1U];
    vlSelfRef.shifted[2U] = vlSelfRef.u_sr__DOT__out_bytes[2U];
    vlSelfRef.shifted[3U] = vlSelfRef.u_sr__DOT__out_bytes[3U];
    vlSelfRef.sb0 = (vlSelfRef.shifted[3U] >> 0x00000018U);
    vlSelfRef.sb1 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 0x00000010U));
    vlSelfRef.sb2 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 8U));
    vlSelfRef.sb3 = (0x000000ffU & vlSelfRef.shifted[3U]);
    vlSelfRef.sb4 = (vlSelfRef.shifted[2U] >> 0x00000018U);
    vlSelfRef.sb5 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 0x00000010U));
    vlSelfRef.sb6 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 8U));
    vlSelfRef.sb7 = (0x000000ffU & vlSelfRef.shifted[2U]);
    vlSelfRef.sb8 = (vlSelfRef.shifted[1U] >> 0x00000018U);
    vlSelfRef.sb9 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                    >> 0x00000010U));
    vlSelfRef.sb10 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                     >> 8U));
    vlSelfRef.sb11 = (0x000000ffU & vlSelfRef.shifted[1U]);
    vlSelfRef.sb12 = (vlSelfRef.shifted[0U] >> 0x00000018U);
    vlSelfRef.sb13 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 0x00000010U));
    vlSelfRef.sb14 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 8U));
    vlSelfRef.sb15 = (0x000000ffU & vlSelfRef.shifted[0U]);
    vlSelfRef.u_mc0__DOT__col = ((((::IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb2) 
                                     << 8U) | (::IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((::IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb6) 
                                     << 8U) | (::IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((::IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb10) 
                                     << 8U) | (::IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((::IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb14) 
                                     << 8U) | (::IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_857 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_856 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_855 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_854 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_861) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_860))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_860) 
                                                  ^ (::IData)(__Vdfg_Regularize_859)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_857) 
                                    ^ ((::IData)(__Vdfg_Regularize_859) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_858)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                             ^ ((::IData)(__Vdfg_Regularize_857) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_865) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_864))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_864) 
                                                  ^ (::IData)(__Vdfg_Regularize_863)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_856) 
                                    ^ ((::IData)(__Vdfg_Regularize_863) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_862)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                             ^ ((::IData)(__Vdfg_Regularize_856) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_869) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_868))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_868) 
                                                  ^ (::IData)(__Vdfg_Regularize_867)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(__Vdfg_Regularize_867) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_866)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                             ^ ((::IData)(__Vdfg_Regularize_855) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_873) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_872))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_872) 
                                                  ^ (::IData)(__Vdfg_Regularize_871)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_854) 
                                    ^ ((::IData)(__Vdfg_Regularize_871) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_870)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                             ^ ((::IData)(__Vdfg_Regularize_854) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (::IData)((((::QData)((::IData)(vlSelfRef.mo0)) 
                                      << 0x00000020U) 
                                     | (::QData)((::IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (::IData)(((((::QData)((::IData)(vlSelfRef.mo0)) 
                                       << 0x00000020U) 
                                      | (::QData)((::IData)(vlSelfRef.mo1))) 
                                     >> 0x00000020U));
    if (vlSelfRef.last) {
        __Vtemp_2[0U] = vlSelfRef.shifted[0U];
        __Vtemp_2[1U] = vlSelfRef.shifted[1U];
        __Vtemp_2[2U] = vlSelfRef.shifted[2U];
        __Vtemp_2[3U] = vlSelfRef.shifted[3U];
    } else {
        __Vtemp_2[0U] = vlSelfRef.mixed[0U];
        __Vtemp_2[1U] = vlSelfRef.mixed[1U];
        __Vtemp_2[2U] = vlSelfRef.mixed[2U];
        __Vtemp_2[3U] = vlSelfRef.mixed[3U];
    }
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ __Vtemp_2[0U]);
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ __Vtemp_2[1U]);
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ __Vtemp_2[2U]);
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ __Vtemp_2[3U]);
}

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__29__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__29__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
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
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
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
    vlSelfRef.last = (9U == (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_round));
    vlSelfRef.byte_idx = (0x0000000fU & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_phase));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sr__DOT__in_bytes[0U] = vlSelfRef.sub[0U];
    vlSelfRef.u_sr__DOT__in_bytes[1U] = vlSelfRef.sub[1U];
    vlSelfRef.u_sr__DOT__in_bytes[2U] = vlSelfRef.sub[2U];
    vlSelfRef.u_sr__DOT__in_bytes[3U] = vlSelfRef.sub[3U];
    vlSelfRef.in_active = (1U & (vlSymsp->vlInst.TOP.aes_top__DOT__in_mask 
                                 >> 0x0000001dU));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[116U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[117U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[118U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[119U];
    vlSelfRef.sub_en = vlSymsp->vlInst.TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->vlInst.TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->vlInst.TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->vlInst.TOP.aes_top__DOT__data_accept;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.byte_idx) 
                                            << 3U)));
    vlSelfRef.sel_in = (0x000000ffU & (((0U == (0x0000001fU 
                                                & ((::IData)(0x78U) 
                                                   - 
                                                   ((::IData)(vlSelfRef.byte_idx) 
                                                    << 3U))))
                                         ? 0U : (vlSelfRef.st
                                                 [(
                                                   ((::IData)(7U) 
                                                    + __VExpandSel_Lsb_1) 
                                                   >> 5U)] 
                                                 << 
                                                 ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.byte_idx) 
                                                       << 3U)))))) 
                                       | (vlSelfRef.st
                                          [(__VExpandSel_Lsb_1 
                                            >> 5U)] 
                                          >> (0x0000001fU 
                                              & ((::IData)(0x78U) 
                                                 - 
                                                 ((::IData)(vlSelfRef.byte_idx) 
                                                  << 3U))))));
    vlSelfRef.u_sr__DOT__b0 = (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b1 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b2 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b3 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[3U]);
    vlSelfRef.u_sr__DOT__b4 = (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b5 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b6 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b7 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[2U]);
    vlSelfRef.u_sr__DOT__b8 = (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b9 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b10 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b11 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[1U]);
    vlSelfRef.u_sr__DOT__b12 = (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b13 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b14 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b15 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[0U]);
    vlSelfRef.u_sbox__DOT__in_b = vlSelfRef.sel_in;
    vlSelfRef.u_sr__DOT__o0 = vlSelfRef.u_sr__DOT__b0;
    vlSelfRef.u_sr__DOT__o13 = vlSelfRef.u_sr__DOT__b1;
    vlSelfRef.u_sr__DOT__o10 = vlSelfRef.u_sr__DOT__b2;
    vlSelfRef.u_sr__DOT__o7 = vlSelfRef.u_sr__DOT__b3;
    vlSelfRef.u_sr__DOT__o4 = vlSelfRef.u_sr__DOT__b4;
    vlSelfRef.u_sr__DOT__o1 = vlSelfRef.u_sr__DOT__b5;
    vlSelfRef.u_sr__DOT__o14 = vlSelfRef.u_sr__DOT__b6;
    vlSelfRef.u_sr__DOT__o11 = vlSelfRef.u_sr__DOT__b7;
    vlSelfRef.u_sr__DOT__o8 = vlSelfRef.u_sr__DOT__b8;
    vlSelfRef.u_sr__DOT__o5 = vlSelfRef.u_sr__DOT__b9;
    vlSelfRef.u_sr__DOT__o2 = vlSelfRef.u_sr__DOT__b10;
    vlSelfRef.u_sr__DOT__o15 = vlSelfRef.u_sr__DOT__b11;
    vlSelfRef.u_sr__DOT__o12 = vlSelfRef.u_sr__DOT__b12;
    vlSelfRef.u_sr__DOT__o9 = vlSelfRef.u_sr__DOT__b13;
    vlSelfRef.u_sr__DOT__o6 = vlSelfRef.u_sr__DOT__b14;
    vlSelfRef.u_sr__DOT__o3 = vlSelfRef.u_sr__DOT__b15;
    vlSelfRef.u_sbox__DOT__out_b = (0x000000ffU & (
                                                   ((0U 
                                                     == 
                                                     (0x0000001fU 
                                                      & (::IData)(
                                                                  ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                   << 5U))))
                                                     ? 0U
                                                     : 
                                                    (Vtop__ConstPool__CONST_0
                                                     [
                                                     (((::IData)(7U) 
                                                       + (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((::IData)(0x00000020U) 
                                                      - 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U)))))) 
                                                   | (Vtop__ConstPool__CONST_0
                                                      [
                                                      ((::IData)(
                                                                 ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                  << 5U)) 
                                                       >> 5U)] 
                                                      >> 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))))));
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o7)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.sel_out = vlSelfRef.u_sbox__DOT__out_b;
    vlSelfRef.shifted[0U] = vlSelfRef.u_sr__DOT__out_bytes[0U];
    vlSelfRef.shifted[1U] = vlSelfRef.u_sr__DOT__out_bytes[1U];
    vlSelfRef.shifted[2U] = vlSelfRef.u_sr__DOT__out_bytes[2U];
    vlSelfRef.shifted[3U] = vlSelfRef.u_sr__DOT__out_bytes[3U];
    vlSelfRef.sb0 = (vlSelfRef.shifted[3U] >> 0x00000018U);
    vlSelfRef.sb1 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 0x00000010U));
    vlSelfRef.sb2 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 8U));
    vlSelfRef.sb3 = (0x000000ffU & vlSelfRef.shifted[3U]);
    vlSelfRef.sb4 = (vlSelfRef.shifted[2U] >> 0x00000018U);
    vlSelfRef.sb5 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 0x00000010U));
    vlSelfRef.sb6 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 8U));
    vlSelfRef.sb7 = (0x000000ffU & vlSelfRef.shifted[2U]);
    vlSelfRef.sb8 = (vlSelfRef.shifted[1U] >> 0x00000018U);
    vlSelfRef.sb9 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                    >> 0x00000010U));
    vlSelfRef.sb10 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                     >> 8U));
    vlSelfRef.sb11 = (0x000000ffU & vlSelfRef.shifted[1U]);
    vlSelfRef.sb12 = (vlSelfRef.shifted[0U] >> 0x00000018U);
    vlSelfRef.sb13 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 0x00000010U));
    vlSelfRef.sb14 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 8U));
    vlSelfRef.sb15 = (0x000000ffU & vlSelfRef.shifted[0U]);
    vlSelfRef.u_mc0__DOT__col = ((((::IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb2) 
                                     << 8U) | (::IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((::IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb6) 
                                     << 8U) | (::IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((::IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb10) 
                                     << 8U) | (::IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((::IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb14) 
                                     << 8U) | (::IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_857 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_856 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_855 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_854 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_861) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_860))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_860) 
                                                  ^ (::IData)(__Vdfg_Regularize_859)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_857) 
                                    ^ ((::IData)(__Vdfg_Regularize_859) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_858)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                             ^ ((::IData)(__Vdfg_Regularize_857) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_865) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_864))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_864) 
                                                  ^ (::IData)(__Vdfg_Regularize_863)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_856) 
                                    ^ ((::IData)(__Vdfg_Regularize_863) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_862)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                             ^ ((::IData)(__Vdfg_Regularize_856) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_869) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_868))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_868) 
                                                  ^ (::IData)(__Vdfg_Regularize_867)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(__Vdfg_Regularize_867) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_866)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                             ^ ((::IData)(__Vdfg_Regularize_855) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_873) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_872))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_872) 
                                                  ^ (::IData)(__Vdfg_Regularize_871)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_854) 
                                    ^ ((::IData)(__Vdfg_Regularize_871) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_870)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                             ^ ((::IData)(__Vdfg_Regularize_854) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (::IData)((((::QData)((::IData)(vlSelfRef.mo0)) 
                                      << 0x00000020U) 
                                     | (::QData)((::IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (::IData)(((((::QData)((::IData)(vlSelfRef.mo0)) 
                                       << 0x00000020U) 
                                      | (::QData)((::IData)(vlSelfRef.mo1))) 
                                     >> 0x00000020U));
    if (vlSelfRef.last) {
        __Vtemp_2[0U] = vlSelfRef.shifted[0U];
        __Vtemp_2[1U] = vlSelfRef.shifted[1U];
        __Vtemp_2[2U] = vlSelfRef.shifted[2U];
        __Vtemp_2[3U] = vlSelfRef.shifted[3U];
    } else {
        __Vtemp_2[0U] = vlSelfRef.mixed[0U];
        __Vtemp_2[1U] = vlSelfRef.mixed[1U];
        __Vtemp_2[2U] = vlSelfRef.mixed[2U];
        __Vtemp_2[3U] = vlSelfRef.mixed[3U];
    }
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ __Vtemp_2[0U]);
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ __Vtemp_2[1U]);
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ __Vtemp_2[2U]);
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ __Vtemp_2[3U]);
}

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__30__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__30__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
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
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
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
    vlSelfRef.last = (9U == (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_round));
    vlSelfRef.byte_idx = (0x0000000fU & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_phase));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sr__DOT__in_bytes[0U] = vlSelfRef.sub[0U];
    vlSelfRef.u_sr__DOT__in_bytes[1U] = vlSelfRef.sub[1U];
    vlSelfRef.u_sr__DOT__in_bytes[2U] = vlSelfRef.sub[2U];
    vlSelfRef.u_sr__DOT__in_bytes[3U] = vlSelfRef.sub[3U];
    vlSelfRef.in_active = (1U & (vlSymsp->vlInst.TOP.aes_top__DOT__in_mask 
                                 >> 0x0000001eU));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[120U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[121U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[122U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[123U];
    vlSelfRef.sub_en = vlSymsp->vlInst.TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->vlInst.TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->vlInst.TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->vlInst.TOP.aes_top__DOT__data_accept;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.byte_idx) 
                                            << 3U)));
    vlSelfRef.sel_in = (0x000000ffU & (((0U == (0x0000001fU 
                                                & ((::IData)(0x78U) 
                                                   - 
                                                   ((::IData)(vlSelfRef.byte_idx) 
                                                    << 3U))))
                                         ? 0U : (vlSelfRef.st
                                                 [(
                                                   ((::IData)(7U) 
                                                    + __VExpandSel_Lsb_1) 
                                                   >> 5U)] 
                                                 << 
                                                 ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.byte_idx) 
                                                       << 3U)))))) 
                                       | (vlSelfRef.st
                                          [(__VExpandSel_Lsb_1 
                                            >> 5U)] 
                                          >> (0x0000001fU 
                                              & ((::IData)(0x78U) 
                                                 - 
                                                 ((::IData)(vlSelfRef.byte_idx) 
                                                  << 3U))))));
    vlSelfRef.u_sr__DOT__b0 = (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b1 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b2 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b3 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[3U]);
    vlSelfRef.u_sr__DOT__b4 = (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b5 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b6 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b7 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[2U]);
    vlSelfRef.u_sr__DOT__b8 = (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b9 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b10 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b11 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[1U]);
    vlSelfRef.u_sr__DOT__b12 = (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b13 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b14 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b15 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[0U]);
    vlSelfRef.u_sbox__DOT__in_b = vlSelfRef.sel_in;
    vlSelfRef.u_sr__DOT__o0 = vlSelfRef.u_sr__DOT__b0;
    vlSelfRef.u_sr__DOT__o13 = vlSelfRef.u_sr__DOT__b1;
    vlSelfRef.u_sr__DOT__o10 = vlSelfRef.u_sr__DOT__b2;
    vlSelfRef.u_sr__DOT__o7 = vlSelfRef.u_sr__DOT__b3;
    vlSelfRef.u_sr__DOT__o4 = vlSelfRef.u_sr__DOT__b4;
    vlSelfRef.u_sr__DOT__o1 = vlSelfRef.u_sr__DOT__b5;
    vlSelfRef.u_sr__DOT__o14 = vlSelfRef.u_sr__DOT__b6;
    vlSelfRef.u_sr__DOT__o11 = vlSelfRef.u_sr__DOT__b7;
    vlSelfRef.u_sr__DOT__o8 = vlSelfRef.u_sr__DOT__b8;
    vlSelfRef.u_sr__DOT__o5 = vlSelfRef.u_sr__DOT__b9;
    vlSelfRef.u_sr__DOT__o2 = vlSelfRef.u_sr__DOT__b10;
    vlSelfRef.u_sr__DOT__o15 = vlSelfRef.u_sr__DOT__b11;
    vlSelfRef.u_sr__DOT__o12 = vlSelfRef.u_sr__DOT__b12;
    vlSelfRef.u_sr__DOT__o9 = vlSelfRef.u_sr__DOT__b13;
    vlSelfRef.u_sr__DOT__o6 = vlSelfRef.u_sr__DOT__b14;
    vlSelfRef.u_sr__DOT__o3 = vlSelfRef.u_sr__DOT__b15;
    vlSelfRef.u_sbox__DOT__out_b = (0x000000ffU & (
                                                   ((0U 
                                                     == 
                                                     (0x0000001fU 
                                                      & (::IData)(
                                                                  ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                   << 5U))))
                                                     ? 0U
                                                     : 
                                                    (Vtop__ConstPool__CONST_0
                                                     [
                                                     (((::IData)(7U) 
                                                       + (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((::IData)(0x00000020U) 
                                                      - 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U)))))) 
                                                   | (Vtop__ConstPool__CONST_0
                                                      [
                                                      ((::IData)(
                                                                 ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                  << 5U)) 
                                                       >> 5U)] 
                                                      >> 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))))));
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o7)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.sel_out = vlSelfRef.u_sbox__DOT__out_b;
    vlSelfRef.shifted[0U] = vlSelfRef.u_sr__DOT__out_bytes[0U];
    vlSelfRef.shifted[1U] = vlSelfRef.u_sr__DOT__out_bytes[1U];
    vlSelfRef.shifted[2U] = vlSelfRef.u_sr__DOT__out_bytes[2U];
    vlSelfRef.shifted[3U] = vlSelfRef.u_sr__DOT__out_bytes[3U];
    vlSelfRef.sb0 = (vlSelfRef.shifted[3U] >> 0x00000018U);
    vlSelfRef.sb1 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 0x00000010U));
    vlSelfRef.sb2 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 8U));
    vlSelfRef.sb3 = (0x000000ffU & vlSelfRef.shifted[3U]);
    vlSelfRef.sb4 = (vlSelfRef.shifted[2U] >> 0x00000018U);
    vlSelfRef.sb5 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 0x00000010U));
    vlSelfRef.sb6 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 8U));
    vlSelfRef.sb7 = (0x000000ffU & vlSelfRef.shifted[2U]);
    vlSelfRef.sb8 = (vlSelfRef.shifted[1U] >> 0x00000018U);
    vlSelfRef.sb9 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                    >> 0x00000010U));
    vlSelfRef.sb10 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                     >> 8U));
    vlSelfRef.sb11 = (0x000000ffU & vlSelfRef.shifted[1U]);
    vlSelfRef.sb12 = (vlSelfRef.shifted[0U] >> 0x00000018U);
    vlSelfRef.sb13 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 0x00000010U));
    vlSelfRef.sb14 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 8U));
    vlSelfRef.sb15 = (0x000000ffU & vlSelfRef.shifted[0U]);
    vlSelfRef.u_mc0__DOT__col = ((((::IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb2) 
                                     << 8U) | (::IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((::IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb6) 
                                     << 8U) | (::IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((::IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb10) 
                                     << 8U) | (::IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((::IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb14) 
                                     << 8U) | (::IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_857 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_856 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_855 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_854 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_861) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_860))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_860) 
                                                  ^ (::IData)(__Vdfg_Regularize_859)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_857) 
                                    ^ ((::IData)(__Vdfg_Regularize_859) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_858)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                             ^ ((::IData)(__Vdfg_Regularize_857) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_865) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_864))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_864) 
                                                  ^ (::IData)(__Vdfg_Regularize_863)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_856) 
                                    ^ ((::IData)(__Vdfg_Regularize_863) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_862)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                             ^ ((::IData)(__Vdfg_Regularize_856) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_869) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_868))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_868) 
                                                  ^ (::IData)(__Vdfg_Regularize_867)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(__Vdfg_Regularize_867) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_866)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                             ^ ((::IData)(__Vdfg_Regularize_855) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_873) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_872))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_872) 
                                                  ^ (::IData)(__Vdfg_Regularize_871)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_854) 
                                    ^ ((::IData)(__Vdfg_Regularize_871) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_870)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                             ^ ((::IData)(__Vdfg_Regularize_854) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (::IData)((((::QData)((::IData)(vlSelfRef.mo0)) 
                                      << 0x00000020U) 
                                     | (::QData)((::IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (::IData)(((((::QData)((::IData)(vlSelfRef.mo0)) 
                                       << 0x00000020U) 
                                      | (::QData)((::IData)(vlSelfRef.mo1))) 
                                     >> 0x00000020U));
    if (vlSelfRef.last) {
        __Vtemp_2[0U] = vlSelfRef.shifted[0U];
        __Vtemp_2[1U] = vlSelfRef.shifted[1U];
        __Vtemp_2[2U] = vlSelfRef.shifted[2U];
        __Vtemp_2[3U] = vlSelfRef.shifted[3U];
    } else {
        __Vtemp_2[0U] = vlSelfRef.mixed[0U];
        __Vtemp_2[1U] = vlSelfRef.mixed[1U];
        __Vtemp_2[2U] = vlSelfRef.mixed[2U];
        __Vtemp_2[3U] = vlSelfRef.mixed[3U];
    }
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ __Vtemp_2[0U]);
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ __Vtemp_2[1U]);
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ __Vtemp_2[2U]);
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ __Vtemp_2[3U]);
}

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__31__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__31__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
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
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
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
    vlSelfRef.last = (9U == (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_round));
    vlSelfRef.byte_idx = (0x0000000fU & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_phase));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sr__DOT__in_bytes[0U] = vlSelfRef.sub[0U];
    vlSelfRef.u_sr__DOT__in_bytes[1U] = vlSelfRef.sub[1U];
    vlSelfRef.u_sr__DOT__in_bytes[2U] = vlSelfRef.sub[2U];
    vlSelfRef.u_sr__DOT__in_bytes[3U] = vlSelfRef.sub[3U];
    vlSelfRef.in_active = (vlSymsp->vlInst.TOP.aes_top__DOT__in_mask 
                           >> 0x0000001fU);
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[124U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[125U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[126U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[127U];
    vlSelfRef.sub_en = vlSymsp->vlInst.TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->vlInst.TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->vlInst.TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->vlInst.TOP.aes_top__DOT__data_accept;
    __VExpandSel_Lsb_1 = (0x0000007fU & ((::IData)(0x78U) 
                                         - ((::IData)(vlSelfRef.byte_idx) 
                                            << 3U)));
    vlSelfRef.sel_in = (0x000000ffU & (((0U == (0x0000001fU 
                                                & ((::IData)(0x78U) 
                                                   - 
                                                   ((::IData)(vlSelfRef.byte_idx) 
                                                    << 3U))))
                                         ? 0U : (vlSelfRef.st
                                                 [(
                                                   ((::IData)(7U) 
                                                    + __VExpandSel_Lsb_1) 
                                                   >> 5U)] 
                                                 << 
                                                 ((::IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((::IData)(0x78U) 
                                                      - 
                                                      ((::IData)(vlSelfRef.byte_idx) 
                                                       << 3U)))))) 
                                       | (vlSelfRef.st
                                          [(__VExpandSel_Lsb_1 
                                            >> 5U)] 
                                          >> (0x0000001fU 
                                              & ((::IData)(0x78U) 
                                                 - 
                                                 ((::IData)(vlSelfRef.byte_idx) 
                                                  << 3U))))));
    vlSelfRef.u_sr__DOT__b0 = (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b1 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b2 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[3U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b3 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[3U]);
    vlSelfRef.u_sr__DOT__b4 = (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b5 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b6 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[2U] 
                                              >> 8U));
    vlSelfRef.u_sr__DOT__b7 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[2U]);
    vlSelfRef.u_sr__DOT__b8 = (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                               >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b9 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                              >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b10 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[1U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b11 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[1U]);
    vlSelfRef.u_sr__DOT__b12 = (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                >> 0x00000018U);
    vlSelfRef.u_sr__DOT__b13 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 0x00000010U));
    vlSelfRef.u_sr__DOT__b14 = (0x000000ffU & (vlSelfRef.u_sr__DOT__in_bytes[0U] 
                                               >> 8U));
    vlSelfRef.u_sr__DOT__b15 = (0x000000ffU & vlSelfRef.u_sr__DOT__in_bytes[0U]);
    vlSelfRef.u_sbox__DOT__in_b = vlSelfRef.sel_in;
    vlSelfRef.u_sr__DOT__o0 = vlSelfRef.u_sr__DOT__b0;
    vlSelfRef.u_sr__DOT__o13 = vlSelfRef.u_sr__DOT__b1;
    vlSelfRef.u_sr__DOT__o10 = vlSelfRef.u_sr__DOT__b2;
    vlSelfRef.u_sr__DOT__o7 = vlSelfRef.u_sr__DOT__b3;
    vlSelfRef.u_sr__DOT__o4 = vlSelfRef.u_sr__DOT__b4;
    vlSelfRef.u_sr__DOT__o1 = vlSelfRef.u_sr__DOT__b5;
    vlSelfRef.u_sr__DOT__o14 = vlSelfRef.u_sr__DOT__b6;
    vlSelfRef.u_sr__DOT__o11 = vlSelfRef.u_sr__DOT__b7;
    vlSelfRef.u_sr__DOT__o8 = vlSelfRef.u_sr__DOT__b8;
    vlSelfRef.u_sr__DOT__o5 = vlSelfRef.u_sr__DOT__b9;
    vlSelfRef.u_sr__DOT__o2 = vlSelfRef.u_sr__DOT__b10;
    vlSelfRef.u_sr__DOT__o15 = vlSelfRef.u_sr__DOT__b11;
    vlSelfRef.u_sr__DOT__o12 = vlSelfRef.u_sr__DOT__b12;
    vlSelfRef.u_sr__DOT__o9 = vlSelfRef.u_sr__DOT__b13;
    vlSelfRef.u_sr__DOT__o6 = vlSelfRef.u_sr__DOT__b14;
    vlSelfRef.u_sr__DOT__o3 = vlSelfRef.u_sr__DOT__b15;
    vlSelfRef.u_sbox__DOT__out_b = (0x000000ffU & (
                                                   ((0U 
                                                     == 
                                                     (0x0000001fU 
                                                      & (::IData)(
                                                                  ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                   << 5U))))
                                                     ? 0U
                                                     : 
                                                    (Vtop__ConstPool__CONST_0
                                                     [
                                                     (((::IData)(7U) 
                                                       + (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((::IData)(0x00000020U) 
                                                      - 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U)))))) 
                                                   | (Vtop__ConstPool__CONST_0
                                                      [
                                                      ((::IData)(
                                                                 ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                  << 5U)) 
                                                       >> 5U)] 
                                                      >> 
                                                      (0x0000001fU 
                                                       & (::IData)(
                                                                   ((::IData)(vlSelfRef.u_sbox__DOT__in_b) 
                                                                    << 5U))))));
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (::IData)(
                                                   (((::QData)((::IData)(
                                                                         ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                            << 0x00000018U) 
                                                                           | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                              << 0x00000010U)) 
                                                                          | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                              << 8U) 
                                                                             | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                     << 0x00000020U) 
                                                    | (::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (::IData)(
                                                   ((((::QData)((::IData)(
                                                                          ((((::IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                             << 0x00000018U) 
                                                                            | ((::IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                               << 0x00000010U)) 
                                                                           | (((::IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                               << 8U) 
                                                                              | (::IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                      << 0x00000020U) 
                                                     | (::QData)((::IData)(
                                                                           ((((::IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                              << 0x00000018U) 
                                                                             | ((::IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                                << 0x00000010U)) 
                                                                            | (((::IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                                << 8U) 
                                                                               | (::IData)(vlSelfRef.u_sr__DOT__o7)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.sel_out = vlSelfRef.u_sbox__DOT__out_b;
    vlSelfRef.shifted[0U] = vlSelfRef.u_sr__DOT__out_bytes[0U];
    vlSelfRef.shifted[1U] = vlSelfRef.u_sr__DOT__out_bytes[1U];
    vlSelfRef.shifted[2U] = vlSelfRef.u_sr__DOT__out_bytes[2U];
    vlSelfRef.shifted[3U] = vlSelfRef.u_sr__DOT__out_bytes[3U];
    vlSelfRef.sb0 = (vlSelfRef.shifted[3U] >> 0x00000018U);
    vlSelfRef.sb1 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 0x00000010U));
    vlSelfRef.sb2 = (0x000000ffU & (vlSelfRef.shifted[3U] 
                                    >> 8U));
    vlSelfRef.sb3 = (0x000000ffU & vlSelfRef.shifted[3U]);
    vlSelfRef.sb4 = (vlSelfRef.shifted[2U] >> 0x00000018U);
    vlSelfRef.sb5 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 0x00000010U));
    vlSelfRef.sb6 = (0x000000ffU & (vlSelfRef.shifted[2U] 
                                    >> 8U));
    vlSelfRef.sb7 = (0x000000ffU & vlSelfRef.shifted[2U]);
    vlSelfRef.sb8 = (vlSelfRef.shifted[1U] >> 0x00000018U);
    vlSelfRef.sb9 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                    >> 0x00000010U));
    vlSelfRef.sb10 = (0x000000ffU & (vlSelfRef.shifted[1U] 
                                     >> 8U));
    vlSelfRef.sb11 = (0x000000ffU & vlSelfRef.shifted[1U]);
    vlSelfRef.sb12 = (vlSelfRef.shifted[0U] >> 0x00000018U);
    vlSelfRef.sb13 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 0x00000010U));
    vlSelfRef.sb14 = (0x000000ffU & (vlSelfRef.shifted[0U] 
                                     >> 8U));
    vlSelfRef.sb15 = (0x000000ffU & vlSelfRef.shifted[0U]);
    vlSelfRef.u_mc0__DOT__col = ((((::IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb2) 
                                     << 8U) | (::IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((::IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb6) 
                                     << 8U) | (::IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((::IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb10) 
                                     << 8U) | (::IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((::IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((::IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((::IData)(vlSelfRef.sb14) 
                                     << 8U) | (::IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    __Vdfg_Regularize_859 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_858 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_861 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_860 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_857 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_863 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_862 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_865 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_864 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_856 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_867 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_866 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_869 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_868 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_855 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_871 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_870 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_873 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_872 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_854 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_861) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_860))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_860) 
                                                  ^ (::IData)(__Vdfg_Regularize_859)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_857) 
                                    ^ ((::IData)(__Vdfg_Regularize_859) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_858)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_861) 
                                             ^ ((::IData)(__Vdfg_Regularize_857) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_858))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_865) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_864))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_864) 
                                                  ^ (::IData)(__Vdfg_Regularize_863)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_856) 
                                    ^ ((::IData)(__Vdfg_Regularize_863) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_862)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_865) 
                                             ^ ((::IData)(__Vdfg_Regularize_856) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_862))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_869) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_868))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_868) 
                                                  ^ (::IData)(__Vdfg_Regularize_867)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_855) 
                                    ^ ((::IData)(__Vdfg_Regularize_867) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_866)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_869) 
                                             ^ ((::IData)(__Vdfg_Regularize_855) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_866))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_873) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_872))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_872) 
                                                  ^ (::IData)(__Vdfg_Regularize_871)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_854) 
                                    ^ ((::IData)(__Vdfg_Regularize_871) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_870)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_873) 
                                             ^ ((::IData)(__Vdfg_Regularize_854) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_870))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (::IData)((((::QData)((::IData)(vlSelfRef.mo0)) 
                                      << 0x00000020U) 
                                     | (::QData)((::IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (::IData)(((((::QData)((::IData)(vlSelfRef.mo0)) 
                                       << 0x00000020U) 
                                      | (::QData)((::IData)(vlSelfRef.mo1))) 
                                     >> 0x00000020U));
    if (vlSelfRef.last) {
        __Vtemp_2[0U] = vlSelfRef.shifted[0U];
        __Vtemp_2[1U] = vlSelfRef.shifted[1U];
        __Vtemp_2[2U] = vlSelfRef.shifted[2U];
        __Vtemp_2[3U] = vlSelfRef.shifted[3U];
    } else {
        __Vtemp_2[0U] = vlSelfRef.mixed[0U];
        __Vtemp_2[1U] = vlSelfRef.mixed[1U];
        __Vtemp_2[2U] = vlSelfRef.mixed[2U];
        __Vtemp_2[3U] = vlSelfRef.mixed[3U];
    }
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ __Vtemp_2[0U]);
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ __Vtemp_2[1U]);
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ __Vtemp_2[2U]);
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ __Vtemp_2[3U]);
}
