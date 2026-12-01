// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

extern const ::VlWide<256>/*8191:0*/ Vtop__ConstPool__CONST_0;

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_550;
    ::CData/*7:0*/ __Vdfg_Regularize_551;
    ::CData/*7:0*/ __Vdfg_Regularize_552;
    ::CData/*7:0*/ __Vdfg_Regularize_553;
    ::CData/*7:0*/ __Vdfg_Regularize_554;
    ::CData/*7:0*/ __Vdfg_Regularize_555;
    ::CData/*7:0*/ __Vdfg_Regularize_556;
    ::CData/*7:0*/ __Vdfg_Regularize_557;
    ::CData/*7:0*/ __Vdfg_Regularize_558;
    ::CData/*7:0*/ __Vdfg_Regularize_559;
    ::CData/*7:0*/ __Vdfg_Regularize_560;
    ::CData/*7:0*/ __Vdfg_Regularize_561;
    ::CData/*7:0*/ __Vdfg_Regularize_562;
    ::CData/*7:0*/ __Vdfg_Regularize_563;
    ::CData/*7:0*/ __Vdfg_Regularize_564;
    ::CData/*7:0*/ __Vdfg_Regularize_565;
    ::CData/*7:0*/ __Vdfg_Regularize_566;
    ::CData/*7:0*/ __Vdfg_Regularize_567;
    ::CData/*7:0*/ __Vdfg_Regularize_568;
    ::CData/*7:0*/ __Vdfg_Regularize_569;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
    __Vdfg_Regularize_550 = 0;
    __Vdfg_Regularize_551 = 0;
    __Vdfg_Regularize_552 = 0;
    __Vdfg_Regularize_553 = 0;
    __Vdfg_Regularize_554 = 0;
    __Vdfg_Regularize_555 = 0;
    __Vdfg_Regularize_556 = 0;
    __Vdfg_Regularize_557 = 0;
    __Vdfg_Regularize_558 = 0;
    __Vdfg_Regularize_559 = 0;
    __Vdfg_Regularize_560 = 0;
    __Vdfg_Regularize_561 = 0;
    __Vdfg_Regularize_562 = 0;
    __Vdfg_Regularize_563 = 0;
    __Vdfg_Regularize_564 = 0;
    __Vdfg_Regularize_565 = 0;
    __Vdfg_Regularize_566 = 0;
    __Vdfg_Regularize_567 = 0;
    __Vdfg_Regularize_568 = 0;
    __Vdfg_Regularize_569 = 0;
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
    vlSelfRef.in_active = (1U & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__in_mask));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[0U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[1U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[2U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[3U];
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
    __Vdfg_Regularize_555 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_554 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_557 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_556 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_553 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_559 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_558 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_561 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_560 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_552 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_563 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_562 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_565 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_564 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_551 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_567 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_566 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_569 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_568 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_550 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_557) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_556))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_556) 
                                                  ^ (::IData)(__Vdfg_Regularize_555)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_553) 
                                    ^ ((::IData)(__Vdfg_Regularize_555) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_554)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_557) 
                                             ^ ((::IData)(__Vdfg_Regularize_553) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_554))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_561) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_560))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_560) 
                                                  ^ (::IData)(__Vdfg_Regularize_559)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_552) 
                                    ^ ((::IData)(__Vdfg_Regularize_559) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_558)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_561) 
                                             ^ ((::IData)(__Vdfg_Regularize_552) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_558))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_565) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_564))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_564) 
                                                  ^ (::IData)(__Vdfg_Regularize_563)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_551) 
                                    ^ ((::IData)(__Vdfg_Regularize_563) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_562)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_565) 
                                             ^ ((::IData)(__Vdfg_Regularize_551) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_562))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_569) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_568))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_568) 
                                                  ^ (::IData)(__Vdfg_Regularize_567)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_550) 
                                    ^ ((::IData)(__Vdfg_Regularize_567) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_566)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_569) 
                                             ^ ((::IData)(__Vdfg_Regularize_550) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_566))))));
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

void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.last = (9U == (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_round));
}

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_550;
    ::CData/*7:0*/ __Vdfg_Regularize_551;
    ::CData/*7:0*/ __Vdfg_Regularize_552;
    ::CData/*7:0*/ __Vdfg_Regularize_553;
    ::CData/*7:0*/ __Vdfg_Regularize_554;
    ::CData/*7:0*/ __Vdfg_Regularize_555;
    ::CData/*7:0*/ __Vdfg_Regularize_556;
    ::CData/*7:0*/ __Vdfg_Regularize_557;
    ::CData/*7:0*/ __Vdfg_Regularize_558;
    ::CData/*7:0*/ __Vdfg_Regularize_559;
    ::CData/*7:0*/ __Vdfg_Regularize_560;
    ::CData/*7:0*/ __Vdfg_Regularize_561;
    ::CData/*7:0*/ __Vdfg_Regularize_562;
    ::CData/*7:0*/ __Vdfg_Regularize_563;
    ::CData/*7:0*/ __Vdfg_Regularize_564;
    ::CData/*7:0*/ __Vdfg_Regularize_565;
    ::CData/*7:0*/ __Vdfg_Regularize_566;
    ::CData/*7:0*/ __Vdfg_Regularize_567;
    ::CData/*7:0*/ __Vdfg_Regularize_568;
    ::CData/*7:0*/ __Vdfg_Regularize_569;
    // Body
    __Vdfg_Regularize_550 = 0;
    __Vdfg_Regularize_551 = 0;
    __Vdfg_Regularize_552 = 0;
    __Vdfg_Regularize_553 = 0;
    __Vdfg_Regularize_554 = 0;
    __Vdfg_Regularize_555 = 0;
    __Vdfg_Regularize_556 = 0;
    __Vdfg_Regularize_557 = 0;
    __Vdfg_Regularize_558 = 0;
    __Vdfg_Regularize_559 = 0;
    __Vdfg_Regularize_560 = 0;
    __Vdfg_Regularize_561 = 0;
    __Vdfg_Regularize_562 = 0;
    __Vdfg_Regularize_563 = 0;
    __Vdfg_Regularize_564 = 0;
    __Vdfg_Regularize_565 = 0;
    __Vdfg_Regularize_566 = 0;
    __Vdfg_Regularize_567 = 0;
    __Vdfg_Regularize_568 = 0;
    __Vdfg_Regularize_569 = 0;
    if (vlSelfRef.accept) {
        if (vlSelfRef.in_active) {
            vlSelfRef.st[0U] = (vlSelfRef.plain[0U] 
                                ^ vlSelfRef.key0[0U]);
            vlSelfRef.st[1U] = (vlSelfRef.plain[1U] 
                                ^ vlSelfRef.key0[1U]);
            vlSelfRef.st[2U] = (vlSelfRef.plain[2U] 
                                ^ vlSelfRef.key0[2U]);
            vlSelfRef.st[3U] = (vlSelfRef.plain[3U] 
                                ^ vlSelfRef.key0[3U]);
        } else {
            vlSelfRef.st[0U] = 0U;
            vlSelfRef.st[1U] = 0U;
            vlSelfRef.st[2U] = 0U;
            vlSelfRef.st[3U] = 0U;
        }
        vlSelfRef.sub[0U] = 0U;
        vlSelfRef.sub[1U] = 0U;
        vlSelfRef.sub[2U] = 0U;
        vlSelfRef.sub[3U] = 0U;
    } else {
        if ((1U & (~ (::IData)(vlSelfRef.sub_en)))) {
            if (vlSelfRef.commit) {
                vlSelfRef.st[0U] = vlSelfRef.nstate[0U];
                vlSelfRef.st[1U] = vlSelfRef.nstate[1U];
                vlSelfRef.st[2U] = vlSelfRef.nstate[2U];
                vlSelfRef.st[3U] = vlSelfRef.nstate[3U];
            }
        }
        if (vlSelfRef.sub_en) {
            VL_ASSIGNSEL_WI(128, 8, (0x0000007fU & 
                                     ((::IData)(0x78U) 
                                      - ((::IData)(vlSelfRef.byte_idx) 
                                         << 3U))), vlSelfRef.sub, vlSelfRef.sel_out);
        }
    }
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.u_sr__DOT__in_bytes[0U] = vlSelfRef.sub[0U];
    vlSelfRef.u_sr__DOT__in_bytes[1U] = vlSelfRef.sub[1U];
    vlSelfRef.u_sr__DOT__in_bytes[2U] = vlSelfRef.sub[2U];
    vlSelfRef.u_sr__DOT__in_bytes[3U] = vlSelfRef.sub[3U];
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
    __Vdfg_Regularize_555 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_554 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_557 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_556 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_553 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_559 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_558 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_561 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_560 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_552 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_563 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_562 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_565 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_564 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_551 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_567 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_566 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_569 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_568 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_550 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_557) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_556))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_556) 
                                                  ^ (::IData)(__Vdfg_Regularize_555)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_553) 
                                    ^ ((::IData)(__Vdfg_Regularize_555) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_554)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_557) 
                                             ^ ((::IData)(__Vdfg_Regularize_553) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_554))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_561) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_560))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_560) 
                                                  ^ (::IData)(__Vdfg_Regularize_559)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_552) 
                                    ^ ((::IData)(__Vdfg_Regularize_559) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_558)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_561) 
                                             ^ ((::IData)(__Vdfg_Regularize_552) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_558))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_565) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_564))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_564) 
                                                  ^ (::IData)(__Vdfg_Regularize_563)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_551) 
                                    ^ ((::IData)(__Vdfg_Regularize_563) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_562)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_565) 
                                             ^ ((::IData)(__Vdfg_Regularize_551) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_562))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_569) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_568))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_568) 
                                                  ^ (::IData)(__Vdfg_Regularize_567)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_550) 
                                    ^ ((::IData)(__Vdfg_Regularize_567) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_566)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_569) 
                                             ^ ((::IData)(__Vdfg_Regularize_550) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_566))))));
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
}

void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.key0[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key0[3U];
}

void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__2(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.commit = vlSymsp->vlInst.TOP.aes_top__DOT__run_commit;
    vlSelfRef.sub_en = vlSymsp->vlInst.TOP.aes_top__DOT__run_sub;
    vlSelfRef.byte_idx = (0x0000000fU & (::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__d_phase));
}

void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__3(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__3\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.keyr[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->vlInst.TOP.aes_top__DOT__data_accept;
}

void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__4(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__4\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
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
    vlSelfRef.u_sbox__DOT__in_b = vlSelfRef.sel_in;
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
    vlSelfRef.sel_out = vlSelfRef.u_sbox__DOT__out_b;
}

void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__5(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane__5\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    if (vlSelfRef.last) {
        __Vtemp_1[0U] = vlSelfRef.shifted[0U];
        __Vtemp_1[1U] = vlSelfRef.shifted[1U];
        __Vtemp_1[2U] = vlSelfRef.shifted[2U];
        __Vtemp_1[3U] = vlSelfRef.shifted[3U];
    } else {
        __Vtemp_1[0U] = vlSelfRef.mixed[0U];
        __Vtemp_1[1U] = vlSelfRef.mixed[1U];
        __Vtemp_1[2U] = vlSelfRef.mixed[2U];
        __Vtemp_1[3U] = vlSelfRef.mixed[3U];
    }
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ __Vtemp_1[0U]);
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ __Vtemp_1[1U]);
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ __Vtemp_1[2U]);
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ __Vtemp_1[3U]);
}

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__1__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_550;
    ::CData/*7:0*/ __Vdfg_Regularize_551;
    ::CData/*7:0*/ __Vdfg_Regularize_552;
    ::CData/*7:0*/ __Vdfg_Regularize_553;
    ::CData/*7:0*/ __Vdfg_Regularize_554;
    ::CData/*7:0*/ __Vdfg_Regularize_555;
    ::CData/*7:0*/ __Vdfg_Regularize_556;
    ::CData/*7:0*/ __Vdfg_Regularize_557;
    ::CData/*7:0*/ __Vdfg_Regularize_558;
    ::CData/*7:0*/ __Vdfg_Regularize_559;
    ::CData/*7:0*/ __Vdfg_Regularize_560;
    ::CData/*7:0*/ __Vdfg_Regularize_561;
    ::CData/*7:0*/ __Vdfg_Regularize_562;
    ::CData/*7:0*/ __Vdfg_Regularize_563;
    ::CData/*7:0*/ __Vdfg_Regularize_564;
    ::CData/*7:0*/ __Vdfg_Regularize_565;
    ::CData/*7:0*/ __Vdfg_Regularize_566;
    ::CData/*7:0*/ __Vdfg_Regularize_567;
    ::CData/*7:0*/ __Vdfg_Regularize_568;
    ::CData/*7:0*/ __Vdfg_Regularize_569;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
    __Vdfg_Regularize_550 = 0;
    __Vdfg_Regularize_551 = 0;
    __Vdfg_Regularize_552 = 0;
    __Vdfg_Regularize_553 = 0;
    __Vdfg_Regularize_554 = 0;
    __Vdfg_Regularize_555 = 0;
    __Vdfg_Regularize_556 = 0;
    __Vdfg_Regularize_557 = 0;
    __Vdfg_Regularize_558 = 0;
    __Vdfg_Regularize_559 = 0;
    __Vdfg_Regularize_560 = 0;
    __Vdfg_Regularize_561 = 0;
    __Vdfg_Regularize_562 = 0;
    __Vdfg_Regularize_563 = 0;
    __Vdfg_Regularize_564 = 0;
    __Vdfg_Regularize_565 = 0;
    __Vdfg_Regularize_566 = 0;
    __Vdfg_Regularize_567 = 0;
    __Vdfg_Regularize_568 = 0;
    __Vdfg_Regularize_569 = 0;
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
    vlSelfRef.in_active = (1U & ((::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__in_mask) 
                                 >> 1U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[4U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[5U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[6U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[7U];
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
    __Vdfg_Regularize_555 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_554 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_557 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_556 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_553 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_559 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_558 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_561 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_560 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_552 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_563 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_562 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_565 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_564 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_551 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_567 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_566 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_569 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_568 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_550 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_557) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_556))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_556) 
                                                  ^ (::IData)(__Vdfg_Regularize_555)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_553) 
                                    ^ ((::IData)(__Vdfg_Regularize_555) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_554)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_557) 
                                             ^ ((::IData)(__Vdfg_Regularize_553) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_554))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_561) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_560))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_560) 
                                                  ^ (::IData)(__Vdfg_Regularize_559)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_552) 
                                    ^ ((::IData)(__Vdfg_Regularize_559) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_558)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_561) 
                                             ^ ((::IData)(__Vdfg_Regularize_552) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_558))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_565) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_564))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_564) 
                                                  ^ (::IData)(__Vdfg_Regularize_563)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_551) 
                                    ^ ((::IData)(__Vdfg_Regularize_563) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_562)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_565) 
                                             ^ ((::IData)(__Vdfg_Regularize_551) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_562))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_569) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_568))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_568) 
                                                  ^ (::IData)(__Vdfg_Regularize_567)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_550) 
                                    ^ ((::IData)(__Vdfg_Regularize_567) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_566)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_569) 
                                             ^ ((::IData)(__Vdfg_Regularize_550) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_566))))));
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

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__2__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_550;
    ::CData/*7:0*/ __Vdfg_Regularize_551;
    ::CData/*7:0*/ __Vdfg_Regularize_552;
    ::CData/*7:0*/ __Vdfg_Regularize_553;
    ::CData/*7:0*/ __Vdfg_Regularize_554;
    ::CData/*7:0*/ __Vdfg_Regularize_555;
    ::CData/*7:0*/ __Vdfg_Regularize_556;
    ::CData/*7:0*/ __Vdfg_Regularize_557;
    ::CData/*7:0*/ __Vdfg_Regularize_558;
    ::CData/*7:0*/ __Vdfg_Regularize_559;
    ::CData/*7:0*/ __Vdfg_Regularize_560;
    ::CData/*7:0*/ __Vdfg_Regularize_561;
    ::CData/*7:0*/ __Vdfg_Regularize_562;
    ::CData/*7:0*/ __Vdfg_Regularize_563;
    ::CData/*7:0*/ __Vdfg_Regularize_564;
    ::CData/*7:0*/ __Vdfg_Regularize_565;
    ::CData/*7:0*/ __Vdfg_Regularize_566;
    ::CData/*7:0*/ __Vdfg_Regularize_567;
    ::CData/*7:0*/ __Vdfg_Regularize_568;
    ::CData/*7:0*/ __Vdfg_Regularize_569;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
    __Vdfg_Regularize_550 = 0;
    __Vdfg_Regularize_551 = 0;
    __Vdfg_Regularize_552 = 0;
    __Vdfg_Regularize_553 = 0;
    __Vdfg_Regularize_554 = 0;
    __Vdfg_Regularize_555 = 0;
    __Vdfg_Regularize_556 = 0;
    __Vdfg_Regularize_557 = 0;
    __Vdfg_Regularize_558 = 0;
    __Vdfg_Regularize_559 = 0;
    __Vdfg_Regularize_560 = 0;
    __Vdfg_Regularize_561 = 0;
    __Vdfg_Regularize_562 = 0;
    __Vdfg_Regularize_563 = 0;
    __Vdfg_Regularize_564 = 0;
    __Vdfg_Regularize_565 = 0;
    __Vdfg_Regularize_566 = 0;
    __Vdfg_Regularize_567 = 0;
    __Vdfg_Regularize_568 = 0;
    __Vdfg_Regularize_569 = 0;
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
    vlSelfRef.in_active = (1U & ((::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__in_mask) 
                                 >> 2U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[8U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[9U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[10U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[11U];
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
    __Vdfg_Regularize_555 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_554 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_557 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_556 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_553 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_559 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_558 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_561 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_560 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_552 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_563 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_562 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_565 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_564 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_551 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_567 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_566 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_569 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_568 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_550 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_557) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_556))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_556) 
                                                  ^ (::IData)(__Vdfg_Regularize_555)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_553) 
                                    ^ ((::IData)(__Vdfg_Regularize_555) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_554)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_557) 
                                             ^ ((::IData)(__Vdfg_Regularize_553) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_554))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_561) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_560))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_560) 
                                                  ^ (::IData)(__Vdfg_Regularize_559)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_552) 
                                    ^ ((::IData)(__Vdfg_Regularize_559) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_558)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_561) 
                                             ^ ((::IData)(__Vdfg_Regularize_552) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_558))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_565) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_564))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_564) 
                                                  ^ (::IData)(__Vdfg_Regularize_563)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_551) 
                                    ^ ((::IData)(__Vdfg_Regularize_563) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_562)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_565) 
                                             ^ ((::IData)(__Vdfg_Regularize_551) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_562))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_569) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_568))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_568) 
                                                  ^ (::IData)(__Vdfg_Regularize_567)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_550) 
                                    ^ ((::IData)(__Vdfg_Regularize_567) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_566)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_569) 
                                             ^ ((::IData)(__Vdfg_Regularize_550) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_566))))));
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

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__3__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_550;
    ::CData/*7:0*/ __Vdfg_Regularize_551;
    ::CData/*7:0*/ __Vdfg_Regularize_552;
    ::CData/*7:0*/ __Vdfg_Regularize_553;
    ::CData/*7:0*/ __Vdfg_Regularize_554;
    ::CData/*7:0*/ __Vdfg_Regularize_555;
    ::CData/*7:0*/ __Vdfg_Regularize_556;
    ::CData/*7:0*/ __Vdfg_Regularize_557;
    ::CData/*7:0*/ __Vdfg_Regularize_558;
    ::CData/*7:0*/ __Vdfg_Regularize_559;
    ::CData/*7:0*/ __Vdfg_Regularize_560;
    ::CData/*7:0*/ __Vdfg_Regularize_561;
    ::CData/*7:0*/ __Vdfg_Regularize_562;
    ::CData/*7:0*/ __Vdfg_Regularize_563;
    ::CData/*7:0*/ __Vdfg_Regularize_564;
    ::CData/*7:0*/ __Vdfg_Regularize_565;
    ::CData/*7:0*/ __Vdfg_Regularize_566;
    ::CData/*7:0*/ __Vdfg_Regularize_567;
    ::CData/*7:0*/ __Vdfg_Regularize_568;
    ::CData/*7:0*/ __Vdfg_Regularize_569;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
    __Vdfg_Regularize_550 = 0;
    __Vdfg_Regularize_551 = 0;
    __Vdfg_Regularize_552 = 0;
    __Vdfg_Regularize_553 = 0;
    __Vdfg_Regularize_554 = 0;
    __Vdfg_Regularize_555 = 0;
    __Vdfg_Regularize_556 = 0;
    __Vdfg_Regularize_557 = 0;
    __Vdfg_Regularize_558 = 0;
    __Vdfg_Regularize_559 = 0;
    __Vdfg_Regularize_560 = 0;
    __Vdfg_Regularize_561 = 0;
    __Vdfg_Regularize_562 = 0;
    __Vdfg_Regularize_563 = 0;
    __Vdfg_Regularize_564 = 0;
    __Vdfg_Regularize_565 = 0;
    __Vdfg_Regularize_566 = 0;
    __Vdfg_Regularize_567 = 0;
    __Vdfg_Regularize_568 = 0;
    __Vdfg_Regularize_569 = 0;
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
    vlSelfRef.in_active = (1U & ((::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__in_mask) 
                                 >> 3U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[12U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[13U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[14U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[15U];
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
    __Vdfg_Regularize_555 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_554 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_557 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_556 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_553 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_559 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_558 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_561 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_560 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_552 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_563 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_562 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_565 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_564 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_551 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_567 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_566 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_569 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_568 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_550 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_557) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_556))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_556) 
                                                  ^ (::IData)(__Vdfg_Regularize_555)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_553) 
                                    ^ ((::IData)(__Vdfg_Regularize_555) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_554)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_557) 
                                             ^ ((::IData)(__Vdfg_Regularize_553) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_554))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_561) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_560))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_560) 
                                                  ^ (::IData)(__Vdfg_Regularize_559)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_552) 
                                    ^ ((::IData)(__Vdfg_Regularize_559) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_558)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_561) 
                                             ^ ((::IData)(__Vdfg_Regularize_552) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_558))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_565) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_564))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_564) 
                                                  ^ (::IData)(__Vdfg_Regularize_563)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_551) 
                                    ^ ((::IData)(__Vdfg_Regularize_563) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_562)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_565) 
                                             ^ ((::IData)(__Vdfg_Regularize_551) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_562))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_569) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_568))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_568) 
                                                  ^ (::IData)(__Vdfg_Regularize_567)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_550) 
                                    ^ ((::IData)(__Vdfg_Regularize_567) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_566)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_569) 
                                             ^ ((::IData)(__Vdfg_Regularize_550) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_566))))));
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

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__4__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_550;
    ::CData/*7:0*/ __Vdfg_Regularize_551;
    ::CData/*7:0*/ __Vdfg_Regularize_552;
    ::CData/*7:0*/ __Vdfg_Regularize_553;
    ::CData/*7:0*/ __Vdfg_Regularize_554;
    ::CData/*7:0*/ __Vdfg_Regularize_555;
    ::CData/*7:0*/ __Vdfg_Regularize_556;
    ::CData/*7:0*/ __Vdfg_Regularize_557;
    ::CData/*7:0*/ __Vdfg_Regularize_558;
    ::CData/*7:0*/ __Vdfg_Regularize_559;
    ::CData/*7:0*/ __Vdfg_Regularize_560;
    ::CData/*7:0*/ __Vdfg_Regularize_561;
    ::CData/*7:0*/ __Vdfg_Regularize_562;
    ::CData/*7:0*/ __Vdfg_Regularize_563;
    ::CData/*7:0*/ __Vdfg_Regularize_564;
    ::CData/*7:0*/ __Vdfg_Regularize_565;
    ::CData/*7:0*/ __Vdfg_Regularize_566;
    ::CData/*7:0*/ __Vdfg_Regularize_567;
    ::CData/*7:0*/ __Vdfg_Regularize_568;
    ::CData/*7:0*/ __Vdfg_Regularize_569;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
    __Vdfg_Regularize_550 = 0;
    __Vdfg_Regularize_551 = 0;
    __Vdfg_Regularize_552 = 0;
    __Vdfg_Regularize_553 = 0;
    __Vdfg_Regularize_554 = 0;
    __Vdfg_Regularize_555 = 0;
    __Vdfg_Regularize_556 = 0;
    __Vdfg_Regularize_557 = 0;
    __Vdfg_Regularize_558 = 0;
    __Vdfg_Regularize_559 = 0;
    __Vdfg_Regularize_560 = 0;
    __Vdfg_Regularize_561 = 0;
    __Vdfg_Regularize_562 = 0;
    __Vdfg_Regularize_563 = 0;
    __Vdfg_Regularize_564 = 0;
    __Vdfg_Regularize_565 = 0;
    __Vdfg_Regularize_566 = 0;
    __Vdfg_Regularize_567 = 0;
    __Vdfg_Regularize_568 = 0;
    __Vdfg_Regularize_569 = 0;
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
    vlSelfRef.in_active = (1U & ((::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__in_mask) 
                                 >> 4U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[16U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[17U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[18U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[19U];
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
    __Vdfg_Regularize_555 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_554 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_557 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_556 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_553 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_559 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_558 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_561 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_560 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_552 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_563 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_562 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_565 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_564 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_551 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_567 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_566 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_569 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_568 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_550 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_557) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_556))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_556) 
                                                  ^ (::IData)(__Vdfg_Regularize_555)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_553) 
                                    ^ ((::IData)(__Vdfg_Regularize_555) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_554)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_557) 
                                             ^ ((::IData)(__Vdfg_Regularize_553) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_554))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_561) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_560))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_560) 
                                                  ^ (::IData)(__Vdfg_Regularize_559)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_552) 
                                    ^ ((::IData)(__Vdfg_Regularize_559) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_558)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_561) 
                                             ^ ((::IData)(__Vdfg_Regularize_552) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_558))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_565) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_564))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_564) 
                                                  ^ (::IData)(__Vdfg_Regularize_563)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_551) 
                                    ^ ((::IData)(__Vdfg_Regularize_563) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_562)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_565) 
                                             ^ ((::IData)(__Vdfg_Regularize_551) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_562))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_569) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_568))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_568) 
                                                  ^ (::IData)(__Vdfg_Regularize_567)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_550) 
                                    ^ ((::IData)(__Vdfg_Regularize_567) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_566)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_569) 
                                             ^ ((::IData)(__Vdfg_Regularize_550) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_566))))));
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

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_550;
    ::CData/*7:0*/ __Vdfg_Regularize_551;
    ::CData/*7:0*/ __Vdfg_Regularize_552;
    ::CData/*7:0*/ __Vdfg_Regularize_553;
    ::CData/*7:0*/ __Vdfg_Regularize_554;
    ::CData/*7:0*/ __Vdfg_Regularize_555;
    ::CData/*7:0*/ __Vdfg_Regularize_556;
    ::CData/*7:0*/ __Vdfg_Regularize_557;
    ::CData/*7:0*/ __Vdfg_Regularize_558;
    ::CData/*7:0*/ __Vdfg_Regularize_559;
    ::CData/*7:0*/ __Vdfg_Regularize_560;
    ::CData/*7:0*/ __Vdfg_Regularize_561;
    ::CData/*7:0*/ __Vdfg_Regularize_562;
    ::CData/*7:0*/ __Vdfg_Regularize_563;
    ::CData/*7:0*/ __Vdfg_Regularize_564;
    ::CData/*7:0*/ __Vdfg_Regularize_565;
    ::CData/*7:0*/ __Vdfg_Regularize_566;
    ::CData/*7:0*/ __Vdfg_Regularize_567;
    ::CData/*7:0*/ __Vdfg_Regularize_568;
    ::CData/*7:0*/ __Vdfg_Regularize_569;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
    __Vdfg_Regularize_550 = 0;
    __Vdfg_Regularize_551 = 0;
    __Vdfg_Regularize_552 = 0;
    __Vdfg_Regularize_553 = 0;
    __Vdfg_Regularize_554 = 0;
    __Vdfg_Regularize_555 = 0;
    __Vdfg_Regularize_556 = 0;
    __Vdfg_Regularize_557 = 0;
    __Vdfg_Regularize_558 = 0;
    __Vdfg_Regularize_559 = 0;
    __Vdfg_Regularize_560 = 0;
    __Vdfg_Regularize_561 = 0;
    __Vdfg_Regularize_562 = 0;
    __Vdfg_Regularize_563 = 0;
    __Vdfg_Regularize_564 = 0;
    __Vdfg_Regularize_565 = 0;
    __Vdfg_Regularize_566 = 0;
    __Vdfg_Regularize_567 = 0;
    __Vdfg_Regularize_568 = 0;
    __Vdfg_Regularize_569 = 0;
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
    vlSelfRef.in_active = (1U & ((::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__in_mask) 
                                 >> 5U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[20U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[21U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[22U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[23U];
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
    __Vdfg_Regularize_555 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_554 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_557 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_556 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_553 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_559 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_558 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_561 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_560 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_552 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_563 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_562 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_565 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_564 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_551 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_567 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_566 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_569 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_568 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_550 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_557) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_556))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_556) 
                                                  ^ (::IData)(__Vdfg_Regularize_555)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_553) 
                                    ^ ((::IData)(__Vdfg_Regularize_555) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_554)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_557) 
                                             ^ ((::IData)(__Vdfg_Regularize_553) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_554))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_561) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_560))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_560) 
                                                  ^ (::IData)(__Vdfg_Regularize_559)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_552) 
                                    ^ ((::IData)(__Vdfg_Regularize_559) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_558)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_561) 
                                             ^ ((::IData)(__Vdfg_Regularize_552) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_558))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_565) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_564))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_564) 
                                                  ^ (::IData)(__Vdfg_Regularize_563)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_551) 
                                    ^ ((::IData)(__Vdfg_Regularize_563) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_562)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_565) 
                                             ^ ((::IData)(__Vdfg_Regularize_551) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_562))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_569) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_568))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_568) 
                                                  ^ (::IData)(__Vdfg_Regularize_567)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_550) 
                                    ^ ((::IData)(__Vdfg_Regularize_567) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_566)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_569) 
                                             ^ ((::IData)(__Vdfg_Regularize_550) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_566))))));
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

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_550;
    ::CData/*7:0*/ __Vdfg_Regularize_551;
    ::CData/*7:0*/ __Vdfg_Regularize_552;
    ::CData/*7:0*/ __Vdfg_Regularize_553;
    ::CData/*7:0*/ __Vdfg_Regularize_554;
    ::CData/*7:0*/ __Vdfg_Regularize_555;
    ::CData/*7:0*/ __Vdfg_Regularize_556;
    ::CData/*7:0*/ __Vdfg_Regularize_557;
    ::CData/*7:0*/ __Vdfg_Regularize_558;
    ::CData/*7:0*/ __Vdfg_Regularize_559;
    ::CData/*7:0*/ __Vdfg_Regularize_560;
    ::CData/*7:0*/ __Vdfg_Regularize_561;
    ::CData/*7:0*/ __Vdfg_Regularize_562;
    ::CData/*7:0*/ __Vdfg_Regularize_563;
    ::CData/*7:0*/ __Vdfg_Regularize_564;
    ::CData/*7:0*/ __Vdfg_Regularize_565;
    ::CData/*7:0*/ __Vdfg_Regularize_566;
    ::CData/*7:0*/ __Vdfg_Regularize_567;
    ::CData/*7:0*/ __Vdfg_Regularize_568;
    ::CData/*7:0*/ __Vdfg_Regularize_569;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
    __Vdfg_Regularize_550 = 0;
    __Vdfg_Regularize_551 = 0;
    __Vdfg_Regularize_552 = 0;
    __Vdfg_Regularize_553 = 0;
    __Vdfg_Regularize_554 = 0;
    __Vdfg_Regularize_555 = 0;
    __Vdfg_Regularize_556 = 0;
    __Vdfg_Regularize_557 = 0;
    __Vdfg_Regularize_558 = 0;
    __Vdfg_Regularize_559 = 0;
    __Vdfg_Regularize_560 = 0;
    __Vdfg_Regularize_561 = 0;
    __Vdfg_Regularize_562 = 0;
    __Vdfg_Regularize_563 = 0;
    __Vdfg_Regularize_564 = 0;
    __Vdfg_Regularize_565 = 0;
    __Vdfg_Regularize_566 = 0;
    __Vdfg_Regularize_567 = 0;
    __Vdfg_Regularize_568 = 0;
    __Vdfg_Regularize_569 = 0;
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
    vlSelfRef.in_active = (1U & ((::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__in_mask) 
                                 >> 6U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[24U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[25U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[26U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[27U];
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
    __Vdfg_Regularize_555 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_554 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_557 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_556 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_553 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_559 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_558 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_561 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_560 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_552 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_563 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_562 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_565 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_564 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_551 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_567 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_566 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_569 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_568 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_550 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_557) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_556))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_556) 
                                                  ^ (::IData)(__Vdfg_Regularize_555)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_553) 
                                    ^ ((::IData)(__Vdfg_Regularize_555) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_554)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_557) 
                                             ^ ((::IData)(__Vdfg_Regularize_553) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_554))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_561) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_560))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_560) 
                                                  ^ (::IData)(__Vdfg_Regularize_559)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_552) 
                                    ^ ((::IData)(__Vdfg_Regularize_559) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_558)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_561) 
                                             ^ ((::IData)(__Vdfg_Regularize_552) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_558))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_565) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_564))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_564) 
                                                  ^ (::IData)(__Vdfg_Regularize_563)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_551) 
                                    ^ ((::IData)(__Vdfg_Regularize_563) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_562)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_565) 
                                             ^ ((::IData)(__Vdfg_Regularize_551) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_562))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_569) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_568))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_568) 
                                                  ^ (::IData)(__Vdfg_Regularize_567)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_550) 
                                    ^ ((::IData)(__Vdfg_Regularize_567) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_566)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_569) 
                                             ^ ((::IData)(__Vdfg_Regularize_550) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_566))))));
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

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_550;
    ::CData/*7:0*/ __Vdfg_Regularize_551;
    ::CData/*7:0*/ __Vdfg_Regularize_552;
    ::CData/*7:0*/ __Vdfg_Regularize_553;
    ::CData/*7:0*/ __Vdfg_Regularize_554;
    ::CData/*7:0*/ __Vdfg_Regularize_555;
    ::CData/*7:0*/ __Vdfg_Regularize_556;
    ::CData/*7:0*/ __Vdfg_Regularize_557;
    ::CData/*7:0*/ __Vdfg_Regularize_558;
    ::CData/*7:0*/ __Vdfg_Regularize_559;
    ::CData/*7:0*/ __Vdfg_Regularize_560;
    ::CData/*7:0*/ __Vdfg_Regularize_561;
    ::CData/*7:0*/ __Vdfg_Regularize_562;
    ::CData/*7:0*/ __Vdfg_Regularize_563;
    ::CData/*7:0*/ __Vdfg_Regularize_564;
    ::CData/*7:0*/ __Vdfg_Regularize_565;
    ::CData/*7:0*/ __Vdfg_Regularize_566;
    ::CData/*7:0*/ __Vdfg_Regularize_567;
    ::CData/*7:0*/ __Vdfg_Regularize_568;
    ::CData/*7:0*/ __Vdfg_Regularize_569;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
    __Vdfg_Regularize_550 = 0;
    __Vdfg_Regularize_551 = 0;
    __Vdfg_Regularize_552 = 0;
    __Vdfg_Regularize_553 = 0;
    __Vdfg_Regularize_554 = 0;
    __Vdfg_Regularize_555 = 0;
    __Vdfg_Regularize_556 = 0;
    __Vdfg_Regularize_557 = 0;
    __Vdfg_Regularize_558 = 0;
    __Vdfg_Regularize_559 = 0;
    __Vdfg_Regularize_560 = 0;
    __Vdfg_Regularize_561 = 0;
    __Vdfg_Regularize_562 = 0;
    __Vdfg_Regularize_563 = 0;
    __Vdfg_Regularize_564 = 0;
    __Vdfg_Regularize_565 = 0;
    __Vdfg_Regularize_566 = 0;
    __Vdfg_Regularize_567 = 0;
    __Vdfg_Regularize_568 = 0;
    __Vdfg_Regularize_569 = 0;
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
    vlSelfRef.in_active = (1U & ((::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__in_mask) 
                                 >> 7U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[28U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[29U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[30U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[31U];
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
    __Vdfg_Regularize_555 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_554 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_557 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_556 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_553 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_559 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_558 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_561 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_560 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_552 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_563 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_562 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_565 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_564 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_551 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_567 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_566 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_569 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_568 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_550 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_557) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_556))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_556) 
                                                  ^ (::IData)(__Vdfg_Regularize_555)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_553) 
                                    ^ ((::IData)(__Vdfg_Regularize_555) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_554)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_557) 
                                             ^ ((::IData)(__Vdfg_Regularize_553) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_554))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_561) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_560))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_560) 
                                                  ^ (::IData)(__Vdfg_Regularize_559)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_552) 
                                    ^ ((::IData)(__Vdfg_Regularize_559) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_558)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_561) 
                                             ^ ((::IData)(__Vdfg_Regularize_552) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_558))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_565) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_564))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_564) 
                                                  ^ (::IData)(__Vdfg_Regularize_563)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_551) 
                                    ^ ((::IData)(__Vdfg_Regularize_563) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_562)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_565) 
                                             ^ ((::IData)(__Vdfg_Regularize_551) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_562))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_569) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_568))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_568) 
                                                  ^ (::IData)(__Vdfg_Regularize_567)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_550) 
                                    ^ ((::IData)(__Vdfg_Regularize_567) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_566)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_569) 
                                             ^ ((::IData)(__Vdfg_Regularize_550) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_566))))));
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

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__8__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__8__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_550;
    ::CData/*7:0*/ __Vdfg_Regularize_551;
    ::CData/*7:0*/ __Vdfg_Regularize_552;
    ::CData/*7:0*/ __Vdfg_Regularize_553;
    ::CData/*7:0*/ __Vdfg_Regularize_554;
    ::CData/*7:0*/ __Vdfg_Regularize_555;
    ::CData/*7:0*/ __Vdfg_Regularize_556;
    ::CData/*7:0*/ __Vdfg_Regularize_557;
    ::CData/*7:0*/ __Vdfg_Regularize_558;
    ::CData/*7:0*/ __Vdfg_Regularize_559;
    ::CData/*7:0*/ __Vdfg_Regularize_560;
    ::CData/*7:0*/ __Vdfg_Regularize_561;
    ::CData/*7:0*/ __Vdfg_Regularize_562;
    ::CData/*7:0*/ __Vdfg_Regularize_563;
    ::CData/*7:0*/ __Vdfg_Regularize_564;
    ::CData/*7:0*/ __Vdfg_Regularize_565;
    ::CData/*7:0*/ __Vdfg_Regularize_566;
    ::CData/*7:0*/ __Vdfg_Regularize_567;
    ::CData/*7:0*/ __Vdfg_Regularize_568;
    ::CData/*7:0*/ __Vdfg_Regularize_569;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
    __Vdfg_Regularize_550 = 0;
    __Vdfg_Regularize_551 = 0;
    __Vdfg_Regularize_552 = 0;
    __Vdfg_Regularize_553 = 0;
    __Vdfg_Regularize_554 = 0;
    __Vdfg_Regularize_555 = 0;
    __Vdfg_Regularize_556 = 0;
    __Vdfg_Regularize_557 = 0;
    __Vdfg_Regularize_558 = 0;
    __Vdfg_Regularize_559 = 0;
    __Vdfg_Regularize_560 = 0;
    __Vdfg_Regularize_561 = 0;
    __Vdfg_Regularize_562 = 0;
    __Vdfg_Regularize_563 = 0;
    __Vdfg_Regularize_564 = 0;
    __Vdfg_Regularize_565 = 0;
    __Vdfg_Regularize_566 = 0;
    __Vdfg_Regularize_567 = 0;
    __Vdfg_Regularize_568 = 0;
    __Vdfg_Regularize_569 = 0;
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
    vlSelfRef.in_active = (1U & ((::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__in_mask) 
                                 >> 8U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[32U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[33U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[34U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[35U];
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
    __Vdfg_Regularize_555 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_554 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_557 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_556 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_553 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_559 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_558 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_561 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_560 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_552 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_563 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_562 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_565 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_564 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_551 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_567 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_566 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_569 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_568 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_550 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_557) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_556))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_556) 
                                                  ^ (::IData)(__Vdfg_Regularize_555)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_553) 
                                    ^ ((::IData)(__Vdfg_Regularize_555) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_554)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_557) 
                                             ^ ((::IData)(__Vdfg_Regularize_553) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_554))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_561) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_560))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_560) 
                                                  ^ (::IData)(__Vdfg_Regularize_559)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_552) 
                                    ^ ((::IData)(__Vdfg_Regularize_559) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_558)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_561) 
                                             ^ ((::IData)(__Vdfg_Regularize_552) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_558))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_565) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_564))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_564) 
                                                  ^ (::IData)(__Vdfg_Regularize_563)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_551) 
                                    ^ ((::IData)(__Vdfg_Regularize_563) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_562)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_565) 
                                             ^ ((::IData)(__Vdfg_Regularize_551) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_562))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_569) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_568))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_568) 
                                                  ^ (::IData)(__Vdfg_Regularize_567)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_550) 
                                    ^ ((::IData)(__Vdfg_Regularize_567) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_566)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_569) 
                                             ^ ((::IData)(__Vdfg_Regularize_550) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_566))))));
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

void Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__9__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_comb__TOP__aes_top__DOT__G_LANE__BRA__9__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*7:0*/ __Vdfg_Regularize_550;
    ::CData/*7:0*/ __Vdfg_Regularize_551;
    ::CData/*7:0*/ __Vdfg_Regularize_552;
    ::CData/*7:0*/ __Vdfg_Regularize_553;
    ::CData/*7:0*/ __Vdfg_Regularize_554;
    ::CData/*7:0*/ __Vdfg_Regularize_555;
    ::CData/*7:0*/ __Vdfg_Regularize_556;
    ::CData/*7:0*/ __Vdfg_Regularize_557;
    ::CData/*7:0*/ __Vdfg_Regularize_558;
    ::CData/*7:0*/ __Vdfg_Regularize_559;
    ::CData/*7:0*/ __Vdfg_Regularize_560;
    ::CData/*7:0*/ __Vdfg_Regularize_561;
    ::CData/*7:0*/ __Vdfg_Regularize_562;
    ::CData/*7:0*/ __Vdfg_Regularize_563;
    ::CData/*7:0*/ __Vdfg_Regularize_564;
    ::CData/*7:0*/ __Vdfg_Regularize_565;
    ::CData/*7:0*/ __Vdfg_Regularize_566;
    ::CData/*7:0*/ __Vdfg_Regularize_567;
    ::CData/*7:0*/ __Vdfg_Regularize_568;
    ::CData/*7:0*/ __Vdfg_Regularize_569;
    ::VlWide<4>/*127:0*/ __Vtemp_2;
    ::CData/*31:0*/ __VExpandSel_Lsb_1;
    // Body
    __Vdfg_Regularize_550 = 0;
    __Vdfg_Regularize_551 = 0;
    __Vdfg_Regularize_552 = 0;
    __Vdfg_Regularize_553 = 0;
    __Vdfg_Regularize_554 = 0;
    __Vdfg_Regularize_555 = 0;
    __Vdfg_Regularize_556 = 0;
    __Vdfg_Regularize_557 = 0;
    __Vdfg_Regularize_558 = 0;
    __Vdfg_Regularize_559 = 0;
    __Vdfg_Regularize_560 = 0;
    __Vdfg_Regularize_561 = 0;
    __Vdfg_Regularize_562 = 0;
    __Vdfg_Regularize_563 = 0;
    __Vdfg_Regularize_564 = 0;
    __Vdfg_Regularize_565 = 0;
    __Vdfg_Regularize_566 = 0;
    __Vdfg_Regularize_567 = 0;
    __Vdfg_Regularize_568 = 0;
    __Vdfg_Regularize_569 = 0;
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
    vlSelfRef.in_active = (1U & ((::IData)(vlSymsp->vlInst.TOP.aes_top__DOT__in_mask) 
                                 >> 9U));
    vlSelfRef.plain[0U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[36U];
    vlSelfRef.plain[1U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[37U];
    vlSelfRef.plain[2U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[38U];
    vlSelfRef.plain[3U] = vlSymsp->vlInst.TOP.aes_top__DOT__in_blocks[39U];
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
    __Vdfg_Regularize_555 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_554 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_557 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_556 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_553 = ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc0__DOT__b));
    __Vdfg_Regularize_559 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_558 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_561 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_560 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_552 = ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc1__DOT__b));
    __Vdfg_Regularize_563 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_562 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_565 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_564 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_551 = ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc2__DOT__b));
    __Vdfg_Regularize_567 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                               << 1U)));
    __Vdfg_Regularize_566 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                               << 1U)));
    __Vdfg_Regularize_569 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               << 1U)));
    __Vdfg_Regularize_568 = (0x000000ffU & ((0x1bU 
                                             & (- (::IData)(
                                                            (1U 
                                                             & ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                                                >> 7U))))) 
                                            ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                               << 1U)));
    __Vdfg_Regularize_550 = ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                             ^ (::IData)(vlSelfRef.u_mc3__DOT__b));
    vlSelfRef.u_mc0__DOT__out = (((((((::IData)(__Vdfg_Regularize_557) 
                                      ^ ((::IData)(vlSelfRef.u_mc0__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_556))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc0__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_556) 
                                                  ^ (::IData)(__Vdfg_Regularize_555)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc0__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_553) 
                                    ^ ((::IData)(__Vdfg_Regularize_555) 
                                       ^ ((::IData)(vlSelfRef.u_mc0__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_554)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_557) 
                                             ^ ((::IData)(__Vdfg_Regularize_553) 
                                                ^ ((::IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_554))))));
    vlSelfRef.u_mc1__DOT__out = (((((((::IData)(__Vdfg_Regularize_561) 
                                      ^ ((::IData)(vlSelfRef.u_mc1__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_560))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc1__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_560) 
                                                  ^ (::IData)(__Vdfg_Regularize_559)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc1__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_552) 
                                    ^ ((::IData)(__Vdfg_Regularize_559) 
                                       ^ ((::IData)(vlSelfRef.u_mc1__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_558)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_561) 
                                             ^ ((::IData)(__Vdfg_Regularize_552) 
                                                ^ ((::IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_558))))));
    vlSelfRef.u_mc2__DOT__out = (((((((::IData)(__Vdfg_Regularize_565) 
                                      ^ ((::IData)(vlSelfRef.u_mc2__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_564))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc2__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_564) 
                                                  ^ (::IData)(__Vdfg_Regularize_563)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc2__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_551) 
                                    ^ ((::IData)(__Vdfg_Regularize_563) 
                                       ^ ((::IData)(vlSelfRef.u_mc2__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_562)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_565) 
                                             ^ ((::IData)(__Vdfg_Regularize_551) 
                                                ^ ((::IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_562))))));
    vlSelfRef.u_mc3__DOT__out = (((((((::IData)(__Vdfg_Regularize_569) 
                                      ^ ((::IData)(vlSelfRef.u_mc3__DOT__b) 
                                         ^ (::IData)(__Vdfg_Regularize_568))) 
                                     << 8U) | ((::IData)(vlSelfRef.u_mc3__DOT__a) 
                                               ^ ((::IData)(__Vdfg_Regularize_568) 
                                                  ^ (::IData)(__Vdfg_Regularize_567)))) 
                                   ^ ((((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                        << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__d)) 
                                      ^ (((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                          << 8U) | (::IData)(vlSelfRef.u_mc3__DOT__c)))) 
                                  << 0x00000010U) | 
                                 ((((::IData)(__Vdfg_Regularize_550) 
                                    ^ ((::IData)(__Vdfg_Regularize_567) 
                                       ^ ((::IData)(vlSelfRef.u_mc3__DOT__d) 
                                          ^ (::IData)(__Vdfg_Regularize_566)))) 
                                   << 8U) | ((::IData)(__Vdfg_Regularize_569) 
                                             ^ ((::IData)(__Vdfg_Regularize_550) 
                                                ^ ((::IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (::IData)(__Vdfg_Regularize_566))))));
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
