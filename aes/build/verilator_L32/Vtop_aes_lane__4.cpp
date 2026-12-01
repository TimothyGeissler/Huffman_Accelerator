// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__22__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__22__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_603;
    __VdfgRegularize_h6e95ff9d_0_603 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_604;
    __VdfgRegularize_h6e95ff9d_0_604 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_605;
    __VdfgRegularize_h6e95ff9d_0_605 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_606;
    __VdfgRegularize_h6e95ff9d_0_606 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_824;
    __VdfgRegularize_h6e95ff9d_0_824 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_825;
    __VdfgRegularize_h6e95ff9d_0_825 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_826;
    __VdfgRegularize_h6e95ff9d_0_826 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_827;
    __VdfgRegularize_h6e95ff9d_0_827 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_828;
    __VdfgRegularize_h6e95ff9d_0_828 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_829;
    __VdfgRegularize_h6e95ff9d_0_829 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_830;
    __VdfgRegularize_h6e95ff9d_0_830 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_831;
    __VdfgRegularize_h6e95ff9d_0_831 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_832;
    __VdfgRegularize_h6e95ff9d_0_832 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_833;
    __VdfgRegularize_h6e95ff9d_0_833 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_834;
    __VdfgRegularize_h6e95ff9d_0_834 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_835;
    __VdfgRegularize_h6e95ff9d_0_835 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_836;
    __VdfgRegularize_h6e95ff9d_0_836 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_837;
    __VdfgRegularize_h6e95ff9d_0_837 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_838;
    __VdfgRegularize_h6e95ff9d_0_838 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_839;
    __VdfgRegularize_h6e95ff9d_0_839 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_840;
    __VdfgRegularize_h6e95ff9d_0_840 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_841;
    __VdfgRegularize_h6e95ff9d_0_841 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_842;
    __VdfgRegularize_h6e95ff9d_0_842 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_843;
    __VdfgRegularize_h6e95ff9d_0_843 = 0;
    // Body
    vlSelfRef.byte_idx = (0x0000000fU & (IData)(vlSymsp->TOP.aes_top__DOT__d_phase));
    vlSelfRef.last = (9U == (IData)(vlSymsp->TOP.aes_top__DOT__d_round));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sbox__DOT__in_bytes[0U] = vlSelfRef.st[0U];
    vlSelfRef.u_sbox__DOT__in_bytes[1U] = vlSelfRef.st[1U];
    vlSelfRef.u_sbox__DOT__in_bytes[2U] = vlSelfRef.st[2U];
    vlSelfRef.u_sbox__DOT__in_bytes[3U] = vlSelfRef.st[3U];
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
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                  >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o7)))))) 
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
    vlSelfRef.u_mc0__DOT__col = ((((IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb2) 
                                     << 8U) | (IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb6) 
                                     << 8U) | (IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb10) 
                                     << 8U) | (IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb14) 
                                     << 8U) | (IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    __VdfgRegularize_h6e95ff9d_0_843 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_842 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_603 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_841 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_839 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_840 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_838 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_837 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_604 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_836 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_834 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_835 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_833 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_832 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_605 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_831 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_829 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_830 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_828 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_827 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_606 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_826 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_824 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_825 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_843) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_842) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_840)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_842) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_841) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_840)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_603) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_841) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_839)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_843) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_603) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_839))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_838) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_837) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_835)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_837) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_836) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_835)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_604) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_836) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_834)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_838) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_604) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_834))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_833) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_832) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_830)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_832) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_831) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_830)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_605) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_831) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_829)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_833) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_605) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_829))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_828) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_827) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_825)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_827) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_826) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_825)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_606) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_826) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_824)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_828) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_606) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_824))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (IData)((((QData)((IData)(vlSelfRef.mo0)) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (IData)(((((QData)((IData)(vlSelfRef.mo0)) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.mo1))) 
                                   >> 0x00000020U));
}

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__22__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__22__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[88U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[89U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[90U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[91U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x00000016U));
    vlSelfRef.sub_en = vlSymsp->TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->TOP.aes_top__DOT__data_accept;
    vlSelfRef.u_sbox__DOT__out_bytes[0U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__8__KET____DOT__u_sbox->out_b) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__9__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__10__KET____DOT__u_sbox->out_b) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__11__KET____DOT__u_sbox->out_b))))) 
                                                     << 0x00000020U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__12__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__13__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__14__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__15__KET____DOT__u_sbox->out_b)))))));
    vlSelfRef.u_sbox__DOT__out_bytes[1U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__8__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__9__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__10__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__11__KET____DOT__u_sbox->out_b))))) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__12__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000018U) 
                                                                         | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__13__KET____DOT__u_sbox->out_b) 
                                                                            << 0x00000010U)) 
                                                                        | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__14__KET____DOT__u_sbox->out_b) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__15__KET____DOT__u_sbox->out_b)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sbox__DOT__out_bytes[2U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__0__KET____DOT__u_sbox->out_b) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__1__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__2__KET____DOT__u_sbox->out_b) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__3__KET____DOT__u_sbox->out_b))))) 
                                                     << 0x00000020U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__4__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__5__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__6__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__7__KET____DOT__u_sbox->out_b)))))));
    vlSelfRef.u_sbox__DOT__out_bytes[3U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__0__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__1__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__2__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__3__KET____DOT__u_sbox->out_b))))) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__4__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000018U) 
                                                                         | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__5__KET____DOT__u_sbox->out_b) 
                                                                            << 0x00000010U)) 
                                                                        | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__6__KET____DOT__u_sbox->out_b) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__7__KET____DOT__u_sbox->out_b)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[0U]
                                                   : vlSelfRef.mixed[0U]));
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[1U]
                                                   : vlSelfRef.mixed[1U]));
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[2U]
                                                   : vlSelfRef.mixed[2U]));
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[3U]
                                                   : vlSelfRef.mixed[3U]));
    vlSelfRef.subbed[0U] = vlSelfRef.u_sbox__DOT__out_bytes[0U];
    vlSelfRef.subbed[1U] = vlSelfRef.u_sbox__DOT__out_bytes[1U];
    vlSelfRef.subbed[2U] = vlSelfRef.u_sbox__DOT__out_bytes[2U];
    vlSelfRef.subbed[3U] = vlSelfRef.u_sbox__DOT__out_bytes[3U];
}

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__22__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__22__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_603;
    __VdfgRegularize_h6e95ff9d_0_603 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_604;
    __VdfgRegularize_h6e95ff9d_0_604 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_605;
    __VdfgRegularize_h6e95ff9d_0_605 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_606;
    __VdfgRegularize_h6e95ff9d_0_606 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_824;
    __VdfgRegularize_h6e95ff9d_0_824 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_825;
    __VdfgRegularize_h6e95ff9d_0_825 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_826;
    __VdfgRegularize_h6e95ff9d_0_826 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_827;
    __VdfgRegularize_h6e95ff9d_0_827 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_828;
    __VdfgRegularize_h6e95ff9d_0_828 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_829;
    __VdfgRegularize_h6e95ff9d_0_829 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_830;
    __VdfgRegularize_h6e95ff9d_0_830 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_831;
    __VdfgRegularize_h6e95ff9d_0_831 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_832;
    __VdfgRegularize_h6e95ff9d_0_832 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_833;
    __VdfgRegularize_h6e95ff9d_0_833 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_834;
    __VdfgRegularize_h6e95ff9d_0_834 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_835;
    __VdfgRegularize_h6e95ff9d_0_835 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_836;
    __VdfgRegularize_h6e95ff9d_0_836 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_837;
    __VdfgRegularize_h6e95ff9d_0_837 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_838;
    __VdfgRegularize_h6e95ff9d_0_838 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_839;
    __VdfgRegularize_h6e95ff9d_0_839 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_840;
    __VdfgRegularize_h6e95ff9d_0_840 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_841;
    __VdfgRegularize_h6e95ff9d_0_841 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_842;
    __VdfgRegularize_h6e95ff9d_0_842 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_843;
    __VdfgRegularize_h6e95ff9d_0_843 = 0;
    // Body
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
        if ((1U & (~ (IData)(vlSelfRef.sub_en)))) {
            if (vlSelfRef.commit) {
                vlSelfRef.st[0U] = vlSelfRef.nstate[0U];
                vlSelfRef.st[1U] = vlSelfRef.nstate[1U];
                vlSelfRef.st[2U] = vlSelfRef.nstate[2U];
                vlSelfRef.st[3U] = vlSelfRef.nstate[3U];
            }
        }
        if (vlSelfRef.sub_en) {
            VL_ASSIGNSEL_WI(128, 8, (0x0000007fU & 
                                     ((IData)(0x78U) 
                                      - VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U))), vlSelfRef.sub, 
                            (0x000000ffU & (((0U == 
                                              (0x0000001fU 
                                               & ((IData)(0x78U) 
                                                  - 
                                                  VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U))))
                                              ? 0U : 
                                             (vlSelfRef.subbed
                                              [(((IData)(7U) 
                                                 + 
                                                 (0x0000007fU 
                                                  & ((IData)(0x78U) 
                                                     - 
                                                     VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((IData)(0x78U) 
                                                      - 
                                                      VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))))) 
                                            | (vlSelfRef.subbed
                                               [(3U 
                                                 & (((IData)(0x78U) 
                                                     - 
                                                     VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)) 
                                                    >> 5U))] 
                                               >> (0x0000001fU 
                                                   & ((IData)(0x78U) 
                                                      - 
                                                      VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))))));
        }
    }
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sbox__DOT__in_bytes[0U] = vlSelfRef.st[0U];
    vlSelfRef.u_sbox__DOT__in_bytes[1U] = vlSelfRef.st[1U];
    vlSelfRef.u_sbox__DOT__in_bytes[2U] = vlSelfRef.st[2U];
    vlSelfRef.u_sbox__DOT__in_bytes[3U] = vlSelfRef.st[3U];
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
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                  >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o7)))))) 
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
    vlSelfRef.u_mc0__DOT__col = ((((IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb2) 
                                     << 8U) | (IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb6) 
                                     << 8U) | (IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb10) 
                                     << 8U) | (IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb14) 
                                     << 8U) | (IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    __VdfgRegularize_h6e95ff9d_0_843 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_842 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_603 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_841 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_839 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_840 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_838 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_837 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_604 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_836 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_834 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_835 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_833 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_832 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_605 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_831 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_829 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_830 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_828 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_827 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_606 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_826 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_824 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_825 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_843) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_842) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_840)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_842) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_841) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_840)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_603) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_841) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_839)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_843) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_603) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_839))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_838) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_837) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_835)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_837) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_836) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_835)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_604) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_836) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_834)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_838) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_604) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_834))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_833) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_832) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_830)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_832) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_831) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_830)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_605) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_831) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_829)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_833) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_605) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_829))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_828) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_827) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_825)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_827) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_826) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_825)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_606) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_826) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_824)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_828) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_606) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_824))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (IData)((((QData)((IData)(vlSelfRef.mo0)) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (IData)(((((QData)((IData)(vlSelfRef.mo0)) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.mo1))) 
                                   >> 0x00000020U));
}

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__23__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__23__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_607;
    __VdfgRegularize_h6e95ff9d_0_607 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_608;
    __VdfgRegularize_h6e95ff9d_0_608 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_609;
    __VdfgRegularize_h6e95ff9d_0_609 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_610;
    __VdfgRegularize_h6e95ff9d_0_610 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_804;
    __VdfgRegularize_h6e95ff9d_0_804 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_805;
    __VdfgRegularize_h6e95ff9d_0_805 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_806;
    __VdfgRegularize_h6e95ff9d_0_806 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_807;
    __VdfgRegularize_h6e95ff9d_0_807 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_808;
    __VdfgRegularize_h6e95ff9d_0_808 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_809;
    __VdfgRegularize_h6e95ff9d_0_809 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_810;
    __VdfgRegularize_h6e95ff9d_0_810 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_811;
    __VdfgRegularize_h6e95ff9d_0_811 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_812;
    __VdfgRegularize_h6e95ff9d_0_812 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_813;
    __VdfgRegularize_h6e95ff9d_0_813 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_814;
    __VdfgRegularize_h6e95ff9d_0_814 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_815;
    __VdfgRegularize_h6e95ff9d_0_815 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_816;
    __VdfgRegularize_h6e95ff9d_0_816 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_817;
    __VdfgRegularize_h6e95ff9d_0_817 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_818;
    __VdfgRegularize_h6e95ff9d_0_818 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_819;
    __VdfgRegularize_h6e95ff9d_0_819 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_820;
    __VdfgRegularize_h6e95ff9d_0_820 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_821;
    __VdfgRegularize_h6e95ff9d_0_821 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_822;
    __VdfgRegularize_h6e95ff9d_0_822 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_823;
    __VdfgRegularize_h6e95ff9d_0_823 = 0;
    // Body
    vlSelfRef.byte_idx = (0x0000000fU & (IData)(vlSymsp->TOP.aes_top__DOT__d_phase));
    vlSelfRef.last = (9U == (IData)(vlSymsp->TOP.aes_top__DOT__d_round));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sbox__DOT__in_bytes[0U] = vlSelfRef.st[0U];
    vlSelfRef.u_sbox__DOT__in_bytes[1U] = vlSelfRef.st[1U];
    vlSelfRef.u_sbox__DOT__in_bytes[2U] = vlSelfRef.st[2U];
    vlSelfRef.u_sbox__DOT__in_bytes[3U] = vlSelfRef.st[3U];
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
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                  >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o7)))))) 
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
    vlSelfRef.u_mc0__DOT__col = ((((IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb2) 
                                     << 8U) | (IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb6) 
                                     << 8U) | (IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb10) 
                                     << 8U) | (IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb14) 
                                     << 8U) | (IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    __VdfgRegularize_h6e95ff9d_0_823 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_822 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_607 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_821 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_819 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_820 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_818 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_817 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_608 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_816 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_814 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_815 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_813 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_812 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_609 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_811 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_809 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_810 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_808 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_807 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_610 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_806 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_804 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_805 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_823) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_822) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_820)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_822) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_821) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_820)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_607) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_821) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_819)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_823) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_607) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_819))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_818) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_817) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_815)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_817) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_816) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_815)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_608) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_816) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_814)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_818) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_608) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_814))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_813) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_812) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_810)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_812) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_811) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_810)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_609) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_811) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_809)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_813) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_609) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_809))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_808) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_807) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_805)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_807) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_806) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_805)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_610) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_806) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_804)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_808) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_610) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_804))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (IData)((((QData)((IData)(vlSelfRef.mo0)) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (IData)(((((QData)((IData)(vlSelfRef.mo0)) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.mo1))) 
                                   >> 0x00000020U));
}

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__23__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__23__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[92U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[93U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[94U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[95U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x00000017U));
    vlSelfRef.sub_en = vlSymsp->TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->TOP.aes_top__DOT__data_accept;
    vlSelfRef.u_sbox__DOT__out_bytes[0U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__8__KET____DOT__u_sbox->out_b) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__9__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__10__KET____DOT__u_sbox->out_b) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__11__KET____DOT__u_sbox->out_b))))) 
                                                     << 0x00000020U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__12__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__13__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__14__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__15__KET____DOT__u_sbox->out_b)))))));
    vlSelfRef.u_sbox__DOT__out_bytes[1U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__8__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__9__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__10__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__11__KET____DOT__u_sbox->out_b))))) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__12__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000018U) 
                                                                         | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__13__KET____DOT__u_sbox->out_b) 
                                                                            << 0x00000010U)) 
                                                                        | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__14__KET____DOT__u_sbox->out_b) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__15__KET____DOT__u_sbox->out_b)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sbox__DOT__out_bytes[2U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__0__KET____DOT__u_sbox->out_b) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__1__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__2__KET____DOT__u_sbox->out_b) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__3__KET____DOT__u_sbox->out_b))))) 
                                                     << 0x00000020U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__4__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__5__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__6__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__7__KET____DOT__u_sbox->out_b)))))));
    vlSelfRef.u_sbox__DOT__out_bytes[3U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__0__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__1__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__2__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__3__KET____DOT__u_sbox->out_b))))) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__4__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000018U) 
                                                                         | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__5__KET____DOT__u_sbox->out_b) 
                                                                            << 0x00000010U)) 
                                                                        | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__6__KET____DOT__u_sbox->out_b) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__7__KET____DOT__u_sbox->out_b)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[0U]
                                                   : vlSelfRef.mixed[0U]));
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[1U]
                                                   : vlSelfRef.mixed[1U]));
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[2U]
                                                   : vlSelfRef.mixed[2U]));
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[3U]
                                                   : vlSelfRef.mixed[3U]));
    vlSelfRef.subbed[0U] = vlSelfRef.u_sbox__DOT__out_bytes[0U];
    vlSelfRef.subbed[1U] = vlSelfRef.u_sbox__DOT__out_bytes[1U];
    vlSelfRef.subbed[2U] = vlSelfRef.u_sbox__DOT__out_bytes[2U];
    vlSelfRef.subbed[3U] = vlSelfRef.u_sbox__DOT__out_bytes[3U];
}

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__23__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__23__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_607;
    __VdfgRegularize_h6e95ff9d_0_607 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_608;
    __VdfgRegularize_h6e95ff9d_0_608 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_609;
    __VdfgRegularize_h6e95ff9d_0_609 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_610;
    __VdfgRegularize_h6e95ff9d_0_610 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_804;
    __VdfgRegularize_h6e95ff9d_0_804 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_805;
    __VdfgRegularize_h6e95ff9d_0_805 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_806;
    __VdfgRegularize_h6e95ff9d_0_806 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_807;
    __VdfgRegularize_h6e95ff9d_0_807 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_808;
    __VdfgRegularize_h6e95ff9d_0_808 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_809;
    __VdfgRegularize_h6e95ff9d_0_809 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_810;
    __VdfgRegularize_h6e95ff9d_0_810 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_811;
    __VdfgRegularize_h6e95ff9d_0_811 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_812;
    __VdfgRegularize_h6e95ff9d_0_812 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_813;
    __VdfgRegularize_h6e95ff9d_0_813 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_814;
    __VdfgRegularize_h6e95ff9d_0_814 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_815;
    __VdfgRegularize_h6e95ff9d_0_815 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_816;
    __VdfgRegularize_h6e95ff9d_0_816 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_817;
    __VdfgRegularize_h6e95ff9d_0_817 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_818;
    __VdfgRegularize_h6e95ff9d_0_818 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_819;
    __VdfgRegularize_h6e95ff9d_0_819 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_820;
    __VdfgRegularize_h6e95ff9d_0_820 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_821;
    __VdfgRegularize_h6e95ff9d_0_821 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_822;
    __VdfgRegularize_h6e95ff9d_0_822 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_823;
    __VdfgRegularize_h6e95ff9d_0_823 = 0;
    // Body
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
        if ((1U & (~ (IData)(vlSelfRef.sub_en)))) {
            if (vlSelfRef.commit) {
                vlSelfRef.st[0U] = vlSelfRef.nstate[0U];
                vlSelfRef.st[1U] = vlSelfRef.nstate[1U];
                vlSelfRef.st[2U] = vlSelfRef.nstate[2U];
                vlSelfRef.st[3U] = vlSelfRef.nstate[3U];
            }
        }
        if (vlSelfRef.sub_en) {
            VL_ASSIGNSEL_WI(128, 8, (0x0000007fU & 
                                     ((IData)(0x78U) 
                                      - VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U))), vlSelfRef.sub, 
                            (0x000000ffU & (((0U == 
                                              (0x0000001fU 
                                               & ((IData)(0x78U) 
                                                  - 
                                                  VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U))))
                                              ? 0U : 
                                             (vlSelfRef.subbed
                                              [(((IData)(7U) 
                                                 + 
                                                 (0x0000007fU 
                                                  & ((IData)(0x78U) 
                                                     - 
                                                     VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((IData)(0x78U) 
                                                      - 
                                                      VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))))) 
                                            | (vlSelfRef.subbed
                                               [(3U 
                                                 & (((IData)(0x78U) 
                                                     - 
                                                     VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)) 
                                                    >> 5U))] 
                                               >> (0x0000001fU 
                                                   & ((IData)(0x78U) 
                                                      - 
                                                      VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))))));
        }
    }
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sbox__DOT__in_bytes[0U] = vlSelfRef.st[0U];
    vlSelfRef.u_sbox__DOT__in_bytes[1U] = vlSelfRef.st[1U];
    vlSelfRef.u_sbox__DOT__in_bytes[2U] = vlSelfRef.st[2U];
    vlSelfRef.u_sbox__DOT__in_bytes[3U] = vlSelfRef.st[3U];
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
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                  >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o7)))))) 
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
    vlSelfRef.u_mc0__DOT__col = ((((IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb2) 
                                     << 8U) | (IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb6) 
                                     << 8U) | (IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb10) 
                                     << 8U) | (IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb14) 
                                     << 8U) | (IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    __VdfgRegularize_h6e95ff9d_0_823 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_822 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_607 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_821 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_819 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_820 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_818 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_817 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_608 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_816 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_814 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_815 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_813 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_812 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_609 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_811 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_809 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_810 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_808 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_807 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_610 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_806 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_804 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_805 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_823) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_822) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_820)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_822) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_821) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_820)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_607) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_821) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_819)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_823) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_607) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_819))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_818) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_817) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_815)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_817) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_816) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_815)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_608) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_816) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_814)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_818) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_608) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_814))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_813) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_812) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_810)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_812) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_811) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_810)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_609) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_811) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_809)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_813) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_609) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_809))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_808) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_807) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_805)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_807) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_806) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_805)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_610) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_806) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_804)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_808) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_610) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_804))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (IData)((((QData)((IData)(vlSelfRef.mo0)) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (IData)(((((QData)((IData)(vlSelfRef.mo0)) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.mo1))) 
                                   >> 0x00000020U));
}

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__24__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__24__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_611;
    __VdfgRegularize_h6e95ff9d_0_611 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_612;
    __VdfgRegularize_h6e95ff9d_0_612 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_613;
    __VdfgRegularize_h6e95ff9d_0_613 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_614;
    __VdfgRegularize_h6e95ff9d_0_614 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_784;
    __VdfgRegularize_h6e95ff9d_0_784 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_785;
    __VdfgRegularize_h6e95ff9d_0_785 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_786;
    __VdfgRegularize_h6e95ff9d_0_786 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_787;
    __VdfgRegularize_h6e95ff9d_0_787 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_788;
    __VdfgRegularize_h6e95ff9d_0_788 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_789;
    __VdfgRegularize_h6e95ff9d_0_789 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_790;
    __VdfgRegularize_h6e95ff9d_0_790 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_791;
    __VdfgRegularize_h6e95ff9d_0_791 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_792;
    __VdfgRegularize_h6e95ff9d_0_792 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_793;
    __VdfgRegularize_h6e95ff9d_0_793 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_794;
    __VdfgRegularize_h6e95ff9d_0_794 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_795;
    __VdfgRegularize_h6e95ff9d_0_795 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_796;
    __VdfgRegularize_h6e95ff9d_0_796 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_797;
    __VdfgRegularize_h6e95ff9d_0_797 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_798;
    __VdfgRegularize_h6e95ff9d_0_798 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_799;
    __VdfgRegularize_h6e95ff9d_0_799 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_800;
    __VdfgRegularize_h6e95ff9d_0_800 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_801;
    __VdfgRegularize_h6e95ff9d_0_801 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_802;
    __VdfgRegularize_h6e95ff9d_0_802 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_803;
    __VdfgRegularize_h6e95ff9d_0_803 = 0;
    // Body
    vlSelfRef.byte_idx = (0x0000000fU & (IData)(vlSymsp->TOP.aes_top__DOT__d_phase));
    vlSelfRef.last = (9U == (IData)(vlSymsp->TOP.aes_top__DOT__d_round));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sbox__DOT__in_bytes[0U] = vlSelfRef.st[0U];
    vlSelfRef.u_sbox__DOT__in_bytes[1U] = vlSelfRef.st[1U];
    vlSelfRef.u_sbox__DOT__in_bytes[2U] = vlSelfRef.st[2U];
    vlSelfRef.u_sbox__DOT__in_bytes[3U] = vlSelfRef.st[3U];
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
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                  >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o7)))))) 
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
    vlSelfRef.u_mc0__DOT__col = ((((IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb2) 
                                     << 8U) | (IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb6) 
                                     << 8U) | (IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb10) 
                                     << 8U) | (IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb14) 
                                     << 8U) | (IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    __VdfgRegularize_h6e95ff9d_0_803 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_802 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_611 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_801 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_799 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_800 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_798 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_797 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_612 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_796 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_794 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_795 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_793 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_792 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_613 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_791 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_789 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_790 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_788 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_787 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_614 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_786 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_784 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_785 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_803) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_802) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_800)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_802) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_801) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_800)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_611) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_801) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_799)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_803) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_611) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_799))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_798) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_797) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_795)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_797) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_796) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_795)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_612) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_796) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_794)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_798) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_612) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_794))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_793) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_792) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_790)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_792) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_791) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_790)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_613) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_791) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_789)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_793) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_613) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_789))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_788) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_787) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_785)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_787) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_786) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_785)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_614) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_786) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_784)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_788) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_614) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_784))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (IData)((((QData)((IData)(vlSelfRef.mo0)) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (IData)(((((QData)((IData)(vlSelfRef.mo0)) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.mo1))) 
                                   >> 0x00000020U));
}

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__24__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__24__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[96U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[97U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[98U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[99U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x00000018U));
    vlSelfRef.sub_en = vlSymsp->TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->TOP.aes_top__DOT__data_accept;
    vlSelfRef.u_sbox__DOT__out_bytes[0U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__8__KET____DOT__u_sbox->out_b) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__9__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__10__KET____DOT__u_sbox->out_b) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__11__KET____DOT__u_sbox->out_b))))) 
                                                     << 0x00000020U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__12__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__13__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__14__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__15__KET____DOT__u_sbox->out_b)))))));
    vlSelfRef.u_sbox__DOT__out_bytes[1U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__8__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__9__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__10__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__11__KET____DOT__u_sbox->out_b))))) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__12__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000018U) 
                                                                         | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__13__KET____DOT__u_sbox->out_b) 
                                                                            << 0x00000010U)) 
                                                                        | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__14__KET____DOT__u_sbox->out_b) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__15__KET____DOT__u_sbox->out_b)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sbox__DOT__out_bytes[2U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__0__KET____DOT__u_sbox->out_b) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__1__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__2__KET____DOT__u_sbox->out_b) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__3__KET____DOT__u_sbox->out_b))))) 
                                                     << 0x00000020U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__4__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__5__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__6__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__7__KET____DOT__u_sbox->out_b)))))));
    vlSelfRef.u_sbox__DOT__out_bytes[3U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__0__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__1__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__2__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__3__KET____DOT__u_sbox->out_b))))) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__4__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000018U) 
                                                                         | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__5__KET____DOT__u_sbox->out_b) 
                                                                            << 0x00000010U)) 
                                                                        | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__6__KET____DOT__u_sbox->out_b) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__7__KET____DOT__u_sbox->out_b)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[0U]
                                                   : vlSelfRef.mixed[0U]));
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[1U]
                                                   : vlSelfRef.mixed[1U]));
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[2U]
                                                   : vlSelfRef.mixed[2U]));
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[3U]
                                                   : vlSelfRef.mixed[3U]));
    vlSelfRef.subbed[0U] = vlSelfRef.u_sbox__DOT__out_bytes[0U];
    vlSelfRef.subbed[1U] = vlSelfRef.u_sbox__DOT__out_bytes[1U];
    vlSelfRef.subbed[2U] = vlSelfRef.u_sbox__DOT__out_bytes[2U];
    vlSelfRef.subbed[3U] = vlSelfRef.u_sbox__DOT__out_bytes[3U];
}

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__24__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__24__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_611;
    __VdfgRegularize_h6e95ff9d_0_611 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_612;
    __VdfgRegularize_h6e95ff9d_0_612 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_613;
    __VdfgRegularize_h6e95ff9d_0_613 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_614;
    __VdfgRegularize_h6e95ff9d_0_614 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_784;
    __VdfgRegularize_h6e95ff9d_0_784 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_785;
    __VdfgRegularize_h6e95ff9d_0_785 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_786;
    __VdfgRegularize_h6e95ff9d_0_786 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_787;
    __VdfgRegularize_h6e95ff9d_0_787 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_788;
    __VdfgRegularize_h6e95ff9d_0_788 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_789;
    __VdfgRegularize_h6e95ff9d_0_789 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_790;
    __VdfgRegularize_h6e95ff9d_0_790 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_791;
    __VdfgRegularize_h6e95ff9d_0_791 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_792;
    __VdfgRegularize_h6e95ff9d_0_792 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_793;
    __VdfgRegularize_h6e95ff9d_0_793 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_794;
    __VdfgRegularize_h6e95ff9d_0_794 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_795;
    __VdfgRegularize_h6e95ff9d_0_795 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_796;
    __VdfgRegularize_h6e95ff9d_0_796 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_797;
    __VdfgRegularize_h6e95ff9d_0_797 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_798;
    __VdfgRegularize_h6e95ff9d_0_798 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_799;
    __VdfgRegularize_h6e95ff9d_0_799 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_800;
    __VdfgRegularize_h6e95ff9d_0_800 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_801;
    __VdfgRegularize_h6e95ff9d_0_801 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_802;
    __VdfgRegularize_h6e95ff9d_0_802 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_803;
    __VdfgRegularize_h6e95ff9d_0_803 = 0;
    // Body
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
        if ((1U & (~ (IData)(vlSelfRef.sub_en)))) {
            if (vlSelfRef.commit) {
                vlSelfRef.st[0U] = vlSelfRef.nstate[0U];
                vlSelfRef.st[1U] = vlSelfRef.nstate[1U];
                vlSelfRef.st[2U] = vlSelfRef.nstate[2U];
                vlSelfRef.st[3U] = vlSelfRef.nstate[3U];
            }
        }
        if (vlSelfRef.sub_en) {
            VL_ASSIGNSEL_WI(128, 8, (0x0000007fU & 
                                     ((IData)(0x78U) 
                                      - VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U))), vlSelfRef.sub, 
                            (0x000000ffU & (((0U == 
                                              (0x0000001fU 
                                               & ((IData)(0x78U) 
                                                  - 
                                                  VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U))))
                                              ? 0U : 
                                             (vlSelfRef.subbed
                                              [(((IData)(7U) 
                                                 + 
                                                 (0x0000007fU 
                                                  & ((IData)(0x78U) 
                                                     - 
                                                     VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((IData)(0x78U) 
                                                      - 
                                                      VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))))) 
                                            | (vlSelfRef.subbed
                                               [(3U 
                                                 & (((IData)(0x78U) 
                                                     - 
                                                     VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)) 
                                                    >> 5U))] 
                                               >> (0x0000001fU 
                                                   & ((IData)(0x78U) 
                                                      - 
                                                      VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))))));
        }
    }
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sbox__DOT__in_bytes[0U] = vlSelfRef.st[0U];
    vlSelfRef.u_sbox__DOT__in_bytes[1U] = vlSelfRef.st[1U];
    vlSelfRef.u_sbox__DOT__in_bytes[2U] = vlSelfRef.st[2U];
    vlSelfRef.u_sbox__DOT__in_bytes[3U] = vlSelfRef.st[3U];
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
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                  >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o7)))))) 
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
    vlSelfRef.u_mc0__DOT__col = ((((IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb2) 
                                     << 8U) | (IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb6) 
                                     << 8U) | (IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb10) 
                                     << 8U) | (IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb14) 
                                     << 8U) | (IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    __VdfgRegularize_h6e95ff9d_0_803 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_802 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_611 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_801 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_799 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_800 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_798 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_797 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_612 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_796 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_794 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_795 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_793 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_792 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_613 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_791 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_789 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_790 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_788 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_787 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_614 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_786 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_784 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_785 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_803) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_802) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_800)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_802) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_801) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_800)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_611) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_801) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_799)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_803) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_611) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_799))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_798) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_797) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_795)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_797) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_796) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_795)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_612) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_796) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_794)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_798) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_612) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_794))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_793) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_792) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_790)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_792) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_791) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_790)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_613) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_791) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_789)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_793) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_613) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_789))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_788) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_787) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_785)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_787) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_786) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_785)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_614) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_786) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_784)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_788) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_614) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_784))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (IData)((((QData)((IData)(vlSelfRef.mo0)) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (IData)(((((QData)((IData)(vlSelfRef.mo0)) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.mo1))) 
                                   >> 0x00000020U));
}

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__25__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__25__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_615;
    __VdfgRegularize_h6e95ff9d_0_615 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_616;
    __VdfgRegularize_h6e95ff9d_0_616 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_617;
    __VdfgRegularize_h6e95ff9d_0_617 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_618;
    __VdfgRegularize_h6e95ff9d_0_618 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_764;
    __VdfgRegularize_h6e95ff9d_0_764 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_765;
    __VdfgRegularize_h6e95ff9d_0_765 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_766;
    __VdfgRegularize_h6e95ff9d_0_766 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_767;
    __VdfgRegularize_h6e95ff9d_0_767 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_768;
    __VdfgRegularize_h6e95ff9d_0_768 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_769;
    __VdfgRegularize_h6e95ff9d_0_769 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_770;
    __VdfgRegularize_h6e95ff9d_0_770 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_771;
    __VdfgRegularize_h6e95ff9d_0_771 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_772;
    __VdfgRegularize_h6e95ff9d_0_772 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_773;
    __VdfgRegularize_h6e95ff9d_0_773 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_774;
    __VdfgRegularize_h6e95ff9d_0_774 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_775;
    __VdfgRegularize_h6e95ff9d_0_775 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_776;
    __VdfgRegularize_h6e95ff9d_0_776 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_777;
    __VdfgRegularize_h6e95ff9d_0_777 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_778;
    __VdfgRegularize_h6e95ff9d_0_778 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_779;
    __VdfgRegularize_h6e95ff9d_0_779 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_780;
    __VdfgRegularize_h6e95ff9d_0_780 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_781;
    __VdfgRegularize_h6e95ff9d_0_781 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_782;
    __VdfgRegularize_h6e95ff9d_0_782 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_783;
    __VdfgRegularize_h6e95ff9d_0_783 = 0;
    // Body
    vlSelfRef.byte_idx = (0x0000000fU & (IData)(vlSymsp->TOP.aes_top__DOT__d_phase));
    vlSelfRef.last = (9U == (IData)(vlSymsp->TOP.aes_top__DOT__d_round));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sbox__DOT__in_bytes[0U] = vlSelfRef.st[0U];
    vlSelfRef.u_sbox__DOT__in_bytes[1U] = vlSelfRef.st[1U];
    vlSelfRef.u_sbox__DOT__in_bytes[2U] = vlSelfRef.st[2U];
    vlSelfRef.u_sbox__DOT__in_bytes[3U] = vlSelfRef.st[3U];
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
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                  >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o7)))))) 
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
    vlSelfRef.u_mc0__DOT__col = ((((IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb2) 
                                     << 8U) | (IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb6) 
                                     << 8U) | (IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb10) 
                                     << 8U) | (IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb14) 
                                     << 8U) | (IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    __VdfgRegularize_h6e95ff9d_0_783 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_782 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_615 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_781 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_779 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_780 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_778 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_777 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_616 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_776 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_774 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_775 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_773 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_772 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_617 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_771 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_769 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_770 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_768 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_767 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_618 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_766 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_764 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_765 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_783) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_782) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_780)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_782) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_781) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_780)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_615) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_781) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_779)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_783) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_615) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_779))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_778) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_777) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_775)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_777) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_776) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_775)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_616) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_776) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_774)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_778) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_616) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_774))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_773) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_772) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_770)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_772) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_771) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_770)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_617) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_771) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_769)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_773) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_617) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_769))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_768) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_767) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_765)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_767) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_766) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_765)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_618) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_766) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_764)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_768) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_618) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_764))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (IData)((((QData)((IData)(vlSelfRef.mo0)) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (IData)(((((QData)((IData)(vlSelfRef.mo0)) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.mo1))) 
                                   >> 0x00000020U));
}

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__25__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__25__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[100U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[101U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[102U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[103U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x00000019U));
    vlSelfRef.sub_en = vlSymsp->TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->TOP.aes_top__DOT__data_accept;
    vlSelfRef.u_sbox__DOT__out_bytes[0U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__8__KET____DOT__u_sbox->out_b) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__9__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__10__KET____DOT__u_sbox->out_b) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__11__KET____DOT__u_sbox->out_b))))) 
                                                     << 0x00000020U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__12__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__13__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__14__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__15__KET____DOT__u_sbox->out_b)))))));
    vlSelfRef.u_sbox__DOT__out_bytes[1U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__8__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__9__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__10__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__11__KET____DOT__u_sbox->out_b))))) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__12__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000018U) 
                                                                         | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__13__KET____DOT__u_sbox->out_b) 
                                                                            << 0x00000010U)) 
                                                                        | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__14__KET____DOT__u_sbox->out_b) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__15__KET____DOT__u_sbox->out_b)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sbox__DOT__out_bytes[2U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__0__KET____DOT__u_sbox->out_b) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__1__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__2__KET____DOT__u_sbox->out_b) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__3__KET____DOT__u_sbox->out_b))))) 
                                                     << 0x00000020U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__4__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__5__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__6__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__7__KET____DOT__u_sbox->out_b)))))));
    vlSelfRef.u_sbox__DOT__out_bytes[3U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__0__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__1__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__2__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__3__KET____DOT__u_sbox->out_b))))) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__4__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000018U) 
                                                                         | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__5__KET____DOT__u_sbox->out_b) 
                                                                            << 0x00000010U)) 
                                                                        | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__6__KET____DOT__u_sbox->out_b) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__7__KET____DOT__u_sbox->out_b)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[0U]
                                                   : vlSelfRef.mixed[0U]));
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[1U]
                                                   : vlSelfRef.mixed[1U]));
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[2U]
                                                   : vlSelfRef.mixed[2U]));
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[3U]
                                                   : vlSelfRef.mixed[3U]));
    vlSelfRef.subbed[0U] = vlSelfRef.u_sbox__DOT__out_bytes[0U];
    vlSelfRef.subbed[1U] = vlSelfRef.u_sbox__DOT__out_bytes[1U];
    vlSelfRef.subbed[2U] = vlSelfRef.u_sbox__DOT__out_bytes[2U];
    vlSelfRef.subbed[3U] = vlSelfRef.u_sbox__DOT__out_bytes[3U];
}

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__25__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__25__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_615;
    __VdfgRegularize_h6e95ff9d_0_615 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_616;
    __VdfgRegularize_h6e95ff9d_0_616 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_617;
    __VdfgRegularize_h6e95ff9d_0_617 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_618;
    __VdfgRegularize_h6e95ff9d_0_618 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_764;
    __VdfgRegularize_h6e95ff9d_0_764 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_765;
    __VdfgRegularize_h6e95ff9d_0_765 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_766;
    __VdfgRegularize_h6e95ff9d_0_766 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_767;
    __VdfgRegularize_h6e95ff9d_0_767 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_768;
    __VdfgRegularize_h6e95ff9d_0_768 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_769;
    __VdfgRegularize_h6e95ff9d_0_769 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_770;
    __VdfgRegularize_h6e95ff9d_0_770 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_771;
    __VdfgRegularize_h6e95ff9d_0_771 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_772;
    __VdfgRegularize_h6e95ff9d_0_772 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_773;
    __VdfgRegularize_h6e95ff9d_0_773 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_774;
    __VdfgRegularize_h6e95ff9d_0_774 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_775;
    __VdfgRegularize_h6e95ff9d_0_775 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_776;
    __VdfgRegularize_h6e95ff9d_0_776 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_777;
    __VdfgRegularize_h6e95ff9d_0_777 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_778;
    __VdfgRegularize_h6e95ff9d_0_778 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_779;
    __VdfgRegularize_h6e95ff9d_0_779 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_780;
    __VdfgRegularize_h6e95ff9d_0_780 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_781;
    __VdfgRegularize_h6e95ff9d_0_781 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_782;
    __VdfgRegularize_h6e95ff9d_0_782 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_783;
    __VdfgRegularize_h6e95ff9d_0_783 = 0;
    // Body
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
        if ((1U & (~ (IData)(vlSelfRef.sub_en)))) {
            if (vlSelfRef.commit) {
                vlSelfRef.st[0U] = vlSelfRef.nstate[0U];
                vlSelfRef.st[1U] = vlSelfRef.nstate[1U];
                vlSelfRef.st[2U] = vlSelfRef.nstate[2U];
                vlSelfRef.st[3U] = vlSelfRef.nstate[3U];
            }
        }
        if (vlSelfRef.sub_en) {
            VL_ASSIGNSEL_WI(128, 8, (0x0000007fU & 
                                     ((IData)(0x78U) 
                                      - VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U))), vlSelfRef.sub, 
                            (0x000000ffU & (((0U == 
                                              (0x0000001fU 
                                               & ((IData)(0x78U) 
                                                  - 
                                                  VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U))))
                                              ? 0U : 
                                             (vlSelfRef.subbed
                                              [(((IData)(7U) 
                                                 + 
                                                 (0x0000007fU 
                                                  & ((IData)(0x78U) 
                                                     - 
                                                     VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((IData)(0x78U) 
                                                      - 
                                                      VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))))) 
                                            | (vlSelfRef.subbed
                                               [(3U 
                                                 & (((IData)(0x78U) 
                                                     - 
                                                     VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)) 
                                                    >> 5U))] 
                                               >> (0x0000001fU 
                                                   & ((IData)(0x78U) 
                                                      - 
                                                      VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))))));
        }
    }
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sbox__DOT__in_bytes[0U] = vlSelfRef.st[0U];
    vlSelfRef.u_sbox__DOT__in_bytes[1U] = vlSelfRef.st[1U];
    vlSelfRef.u_sbox__DOT__in_bytes[2U] = vlSelfRef.st[2U];
    vlSelfRef.u_sbox__DOT__in_bytes[3U] = vlSelfRef.st[3U];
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
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                  >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o7)))))) 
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
    vlSelfRef.u_mc0__DOT__col = ((((IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb2) 
                                     << 8U) | (IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb6) 
                                     << 8U) | (IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb10) 
                                     << 8U) | (IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb14) 
                                     << 8U) | (IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    __VdfgRegularize_h6e95ff9d_0_783 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_782 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_615 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_781 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_779 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_780 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_778 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_777 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_616 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_776 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_774 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_775 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_773 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_772 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_617 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_771 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_769 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_770 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_768 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_767 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_618 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_766 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_764 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_765 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_783) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_782) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_780)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_782) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_781) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_780)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_615) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_781) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_779)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_783) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_615) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_779))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_778) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_777) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_775)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_777) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_776) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_775)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_616) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_776) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_774)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_778) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_616) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_774))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_773) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_772) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_770)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_772) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_771) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_770)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_617) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_771) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_769)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_773) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_617) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_769))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_768) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_767) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_765)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_767) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_766) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_765)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_618) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_766) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_764)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_768) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_618) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_764))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (IData)((((QData)((IData)(vlSelfRef.mo0)) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (IData)(((((QData)((IData)(vlSelfRef.mo0)) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.mo1))) 
                                   >> 0x00000020U));
}

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__26__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__26__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_619;
    __VdfgRegularize_h6e95ff9d_0_619 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_620;
    __VdfgRegularize_h6e95ff9d_0_620 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_621;
    __VdfgRegularize_h6e95ff9d_0_621 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_622;
    __VdfgRegularize_h6e95ff9d_0_622 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_744;
    __VdfgRegularize_h6e95ff9d_0_744 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_745;
    __VdfgRegularize_h6e95ff9d_0_745 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_746;
    __VdfgRegularize_h6e95ff9d_0_746 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_747;
    __VdfgRegularize_h6e95ff9d_0_747 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_748;
    __VdfgRegularize_h6e95ff9d_0_748 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_749;
    __VdfgRegularize_h6e95ff9d_0_749 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_750;
    __VdfgRegularize_h6e95ff9d_0_750 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_751;
    __VdfgRegularize_h6e95ff9d_0_751 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_752;
    __VdfgRegularize_h6e95ff9d_0_752 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_753;
    __VdfgRegularize_h6e95ff9d_0_753 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_754;
    __VdfgRegularize_h6e95ff9d_0_754 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_755;
    __VdfgRegularize_h6e95ff9d_0_755 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_756;
    __VdfgRegularize_h6e95ff9d_0_756 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_757;
    __VdfgRegularize_h6e95ff9d_0_757 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_758;
    __VdfgRegularize_h6e95ff9d_0_758 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_759;
    __VdfgRegularize_h6e95ff9d_0_759 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_760;
    __VdfgRegularize_h6e95ff9d_0_760 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_761;
    __VdfgRegularize_h6e95ff9d_0_761 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_762;
    __VdfgRegularize_h6e95ff9d_0_762 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_763;
    __VdfgRegularize_h6e95ff9d_0_763 = 0;
    // Body
    vlSelfRef.byte_idx = (0x0000000fU & (IData)(vlSymsp->TOP.aes_top__DOT__d_phase));
    vlSelfRef.last = (9U == (IData)(vlSymsp->TOP.aes_top__DOT__d_round));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sbox__DOT__in_bytes[0U] = vlSelfRef.st[0U];
    vlSelfRef.u_sbox__DOT__in_bytes[1U] = vlSelfRef.st[1U];
    vlSelfRef.u_sbox__DOT__in_bytes[2U] = vlSelfRef.st[2U];
    vlSelfRef.u_sbox__DOT__in_bytes[3U] = vlSelfRef.st[3U];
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
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                  >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o7)))))) 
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
    vlSelfRef.u_mc0__DOT__col = ((((IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb2) 
                                     << 8U) | (IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb6) 
                                     << 8U) | (IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb10) 
                                     << 8U) | (IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb14) 
                                     << 8U) | (IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    __VdfgRegularize_h6e95ff9d_0_763 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_762 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_619 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_761 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_759 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_760 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_758 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_757 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_620 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_756 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_754 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_755 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_753 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_752 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_621 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_751 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_749 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_750 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_748 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_747 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_622 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_746 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_744 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_745 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_763) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_762) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_760)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_762) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_761) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_760)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_619) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_761) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_759)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_763) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_619) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_759))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_758) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_757) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_755)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_757) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_756) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_755)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_620) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_756) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_754)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_758) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_620) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_754))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_753) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_752) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_750)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_752) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_751) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_750)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_621) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_751) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_749)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_753) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_621) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_749))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_748) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_747) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_745)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_747) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_746) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_745)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_622) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_746) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_744)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_748) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_622) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_744))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (IData)((((QData)((IData)(vlSelfRef.mo0)) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (IData)(((((QData)((IData)(vlSelfRef.mo0)) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.mo1))) 
                                   >> 0x00000020U));
}

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__26__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__26__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[104U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[105U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[106U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[107U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x0000001aU));
    vlSelfRef.sub_en = vlSymsp->TOP.aes_top__DOT__run_sub;
    vlSelfRef.commit = vlSymsp->TOP.aes_top__DOT__run_commit;
    vlSelfRef.clk = vlSymsp->TOP.aes_top__DOT__clk;
    vlSelfRef.key0[0U] = vlSymsp->TOP.aes_top__DOT__key0[0U];
    vlSelfRef.key0[1U] = vlSymsp->TOP.aes_top__DOT__key0[1U];
    vlSelfRef.key0[2U] = vlSymsp->TOP.aes_top__DOT__key0[2U];
    vlSelfRef.key0[3U] = vlSymsp->TOP.aes_top__DOT__key0[3U];
    vlSelfRef.keyr[0U] = vlSymsp->TOP.aes_top__DOT__key_cur[0U];
    vlSelfRef.keyr[1U] = vlSymsp->TOP.aes_top__DOT__key_cur[1U];
    vlSelfRef.keyr[2U] = vlSymsp->TOP.aes_top__DOT__key_cur[2U];
    vlSelfRef.keyr[3U] = vlSymsp->TOP.aes_top__DOT__key_cur[3U];
    vlSelfRef.accept = vlSymsp->TOP.aes_top__DOT__data_accept;
    vlSelfRef.u_sbox__DOT__out_bytes[0U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__8__KET____DOT__u_sbox->out_b) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__9__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__10__KET____DOT__u_sbox->out_b) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__11__KET____DOT__u_sbox->out_b))))) 
                                                     << 0x00000020U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__12__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__13__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__14__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__15__KET____DOT__u_sbox->out_b)))))));
    vlSelfRef.u_sbox__DOT__out_bytes[1U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__8__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__9__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__10__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__11__KET____DOT__u_sbox->out_b))))) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__12__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000018U) 
                                                                         | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__13__KET____DOT__u_sbox->out_b) 
                                                                            << 0x00000010U)) 
                                                                        | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__14__KET____DOT__u_sbox->out_b) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__15__KET____DOT__u_sbox->out_b)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.u_sbox__DOT__out_bytes[2U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__0__KET____DOT__u_sbox->out_b) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__1__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__2__KET____DOT__u_sbox->out_b) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__3__KET____DOT__u_sbox->out_b))))) 
                                                     << 0x00000020U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__4__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__5__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__6__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__7__KET____DOT__u_sbox->out_b)))))));
    vlSelfRef.u_sbox__DOT__out_bytes[3U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__0__KET____DOT__u_sbox->out_b) 
                                                                         << 0x00000018U) 
                                                                        | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__1__KET____DOT__u_sbox->out_b) 
                                                                           << 0x00000010U)) 
                                                                       | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__2__KET____DOT__u_sbox->out_b) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__3__KET____DOT__u_sbox->out_b))))) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__4__KET____DOT__u_sbox->out_b) 
                                                                          << 0x00000018U) 
                                                                         | ((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__5__KET____DOT__u_sbox->out_b) 
                                                                            << 0x00000010U)) 
                                                                        | (((IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__6__KET____DOT__u_sbox->out_b) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelf->__PVT__u_sbox__DOT__SB__BRA__7__KET____DOT__u_sbox->out_b)))))) 
                                                    >> 0x00000020U));
    vlSelfRef.nstate[0U] = (vlSelfRef.keyr[0U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[0U]
                                                   : vlSelfRef.mixed[0U]));
    vlSelfRef.nstate[1U] = (vlSelfRef.keyr[1U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[1U]
                                                   : vlSelfRef.mixed[1U]));
    vlSelfRef.nstate[2U] = (vlSelfRef.keyr[2U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[2U]
                                                   : vlSelfRef.mixed[2U]));
    vlSelfRef.nstate[3U] = (vlSelfRef.keyr[3U] ^ ((IData)(vlSelfRef.last)
                                                   ? vlSelfRef.shifted[3U]
                                                   : vlSelfRef.mixed[3U]));
    vlSelfRef.subbed[0U] = vlSelfRef.u_sbox__DOT__out_bytes[0U];
    vlSelfRef.subbed[1U] = vlSelfRef.u_sbox__DOT__out_bytes[1U];
    vlSelfRef.subbed[2U] = vlSelfRef.u_sbox__DOT__out_bytes[2U];
    vlSelfRef.subbed[3U] = vlSelfRef.u_sbox__DOT__out_bytes[3U];
}

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__26__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__26__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_619;
    __VdfgRegularize_h6e95ff9d_0_619 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_620;
    __VdfgRegularize_h6e95ff9d_0_620 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_621;
    __VdfgRegularize_h6e95ff9d_0_621 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_622;
    __VdfgRegularize_h6e95ff9d_0_622 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_744;
    __VdfgRegularize_h6e95ff9d_0_744 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_745;
    __VdfgRegularize_h6e95ff9d_0_745 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_746;
    __VdfgRegularize_h6e95ff9d_0_746 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_747;
    __VdfgRegularize_h6e95ff9d_0_747 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_748;
    __VdfgRegularize_h6e95ff9d_0_748 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_749;
    __VdfgRegularize_h6e95ff9d_0_749 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_750;
    __VdfgRegularize_h6e95ff9d_0_750 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_751;
    __VdfgRegularize_h6e95ff9d_0_751 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_752;
    __VdfgRegularize_h6e95ff9d_0_752 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_753;
    __VdfgRegularize_h6e95ff9d_0_753 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_754;
    __VdfgRegularize_h6e95ff9d_0_754 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_755;
    __VdfgRegularize_h6e95ff9d_0_755 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_756;
    __VdfgRegularize_h6e95ff9d_0_756 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_757;
    __VdfgRegularize_h6e95ff9d_0_757 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_758;
    __VdfgRegularize_h6e95ff9d_0_758 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_759;
    __VdfgRegularize_h6e95ff9d_0_759 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_760;
    __VdfgRegularize_h6e95ff9d_0_760 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_761;
    __VdfgRegularize_h6e95ff9d_0_761 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_762;
    __VdfgRegularize_h6e95ff9d_0_762 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_763;
    __VdfgRegularize_h6e95ff9d_0_763 = 0;
    // Body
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
        if ((1U & (~ (IData)(vlSelfRef.sub_en)))) {
            if (vlSelfRef.commit) {
                vlSelfRef.st[0U] = vlSelfRef.nstate[0U];
                vlSelfRef.st[1U] = vlSelfRef.nstate[1U];
                vlSelfRef.st[2U] = vlSelfRef.nstate[2U];
                vlSelfRef.st[3U] = vlSelfRef.nstate[3U];
            }
        }
        if (vlSelfRef.sub_en) {
            VL_ASSIGNSEL_WI(128, 8, (0x0000007fU & 
                                     ((IData)(0x78U) 
                                      - VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U))), vlSelfRef.sub, 
                            (0x000000ffU & (((0U == 
                                              (0x0000001fU 
                                               & ((IData)(0x78U) 
                                                  - 
                                                  VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U))))
                                              ? 0U : 
                                             (vlSelfRef.subbed
                                              [(((IData)(7U) 
                                                 + 
                                                 (0x0000007fU 
                                                  & ((IData)(0x78U) 
                                                     - 
                                                     VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))) 
                                                >> 5U)] 
                                              << ((IData)(0x00000020U) 
                                                  - 
                                                  (0x0000001fU 
                                                   & ((IData)(0x78U) 
                                                      - 
                                                      VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))))) 
                                            | (vlSelfRef.subbed
                                               [(3U 
                                                 & (((IData)(0x78U) 
                                                     - 
                                                     VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)) 
                                                    >> 5U))] 
                                               >> (0x0000001fU 
                                                   & ((IData)(0x78U) 
                                                      - 
                                                      VL_SHIFTL_III(7,32,32, (IData)(vlSelfRef.byte_idx), 3U)))))));
        }
    }
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sbox__DOT__in_bytes[0U] = vlSelfRef.st[0U];
    vlSelfRef.u_sbox__DOT__in_bytes[1U] = vlSelfRef.st[1U];
    vlSelfRef.u_sbox__DOT__in_bytes[2U] = vlSelfRef.st[2U];
    vlSelfRef.u_sbox__DOT__in_bytes[3U] = vlSelfRef.st[3U];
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
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                  >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o7)))))) 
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
    vlSelfRef.u_mc0__DOT__col = ((((IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb2) 
                                     << 8U) | (IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb6) 
                                     << 8U) | (IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb10) 
                                     << 8U) | (IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb14) 
                                     << 8U) | (IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    __VdfgRegularize_h6e95ff9d_0_763 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_762 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_619 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_761 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_759 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_760 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_758 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_757 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_620 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_756 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_754 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_755 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_753 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_752 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_621 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_751 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_749 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_750 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_748 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_747 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_622 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_746 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_744 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_745 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_763) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_762) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_760)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_762) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_761) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_760)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_619) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_761) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_759)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_763) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_619) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_759))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_758) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_757) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_755)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_757) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_756) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_755)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_620) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_756) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_754)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_758) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_620) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_754))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_753) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_752) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_750)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_752) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_751) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_750)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_621) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_751) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_749)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_753) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_621) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_749))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_748) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_747) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_745)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_747) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_746) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_745)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_622) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_746) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_744)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_748) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_622) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_744))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (IData)((((QData)((IData)(vlSelfRef.mo0)) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (IData)(((((QData)((IData)(vlSelfRef.mo0)) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.mo1))) 
                                   >> 0x00000020U));
}

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__27__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__27__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_623;
    __VdfgRegularize_h6e95ff9d_0_623 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_624;
    __VdfgRegularize_h6e95ff9d_0_624 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_625;
    __VdfgRegularize_h6e95ff9d_0_625 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_626;
    __VdfgRegularize_h6e95ff9d_0_626 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_724;
    __VdfgRegularize_h6e95ff9d_0_724 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_725;
    __VdfgRegularize_h6e95ff9d_0_725 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_726;
    __VdfgRegularize_h6e95ff9d_0_726 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_727;
    __VdfgRegularize_h6e95ff9d_0_727 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_728;
    __VdfgRegularize_h6e95ff9d_0_728 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_729;
    __VdfgRegularize_h6e95ff9d_0_729 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_730;
    __VdfgRegularize_h6e95ff9d_0_730 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_731;
    __VdfgRegularize_h6e95ff9d_0_731 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_732;
    __VdfgRegularize_h6e95ff9d_0_732 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_733;
    __VdfgRegularize_h6e95ff9d_0_733 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_734;
    __VdfgRegularize_h6e95ff9d_0_734 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_735;
    __VdfgRegularize_h6e95ff9d_0_735 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_736;
    __VdfgRegularize_h6e95ff9d_0_736 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_737;
    __VdfgRegularize_h6e95ff9d_0_737 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_738;
    __VdfgRegularize_h6e95ff9d_0_738 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_739;
    __VdfgRegularize_h6e95ff9d_0_739 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_740;
    __VdfgRegularize_h6e95ff9d_0_740 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_741;
    __VdfgRegularize_h6e95ff9d_0_741 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_742;
    __VdfgRegularize_h6e95ff9d_0_742 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_743;
    __VdfgRegularize_h6e95ff9d_0_743 = 0;
    // Body
    vlSelfRef.byte_idx = (0x0000000fU & (IData)(vlSymsp->TOP.aes_top__DOT__d_phase));
    vlSelfRef.last = (9U == (IData)(vlSymsp->TOP.aes_top__DOT__d_round));
    vlSelfRef.sub_dbg[0U] = vlSelfRef.sub[0U];
    vlSelfRef.sub_dbg[1U] = vlSelfRef.sub[1U];
    vlSelfRef.sub_dbg[2U] = vlSelfRef.sub[2U];
    vlSelfRef.sub_dbg[3U] = vlSelfRef.sub[3U];
    vlSelfRef.state[0U] = vlSelfRef.st[0U];
    vlSelfRef.state[1U] = vlSelfRef.st[1U];
    vlSelfRef.state[2U] = vlSelfRef.st[2U];
    vlSelfRef.state[3U] = vlSelfRef.st[3U];
    vlSelfRef.u_sbox__DOT__in_bytes[0U] = vlSelfRef.st[0U];
    vlSelfRef.u_sbox__DOT__in_bytes[1U] = vlSelfRef.st[1U];
    vlSelfRef.u_sbox__DOT__in_bytes[2U] = vlSelfRef.st[2U];
    vlSelfRef.u_sbox__DOT__in_bytes[3U] = vlSelfRef.st[3U];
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
    vlSelfRef.u_sr__DOT__out_bytes[0U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o15)))))));
    vlSelfRef.u_sr__DOT__out_bytes[1U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o8) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o9) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o10) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o11))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o12) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o13) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o14) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o15)))))) 
                                                  >> 0x00000020U));
    vlSelfRef.u_sr__DOT__out_bytes[2U] = (IData)((((QData)((IData)(
                                                                   ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                      << 0x00000018U) 
                                                                     | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                        << 0x00000010U)) 
                                                                    | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                        << 8U) 
                                                                       | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                   << 0x00000020U) 
                                                  | (QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o7)))))));
    vlSelfRef.u_sr__DOT__out_bytes[3U] = (IData)(((
                                                   ((QData)((IData)(
                                                                    ((((IData)(vlSelfRef.u_sr__DOT__o0) 
                                                                       << 0x00000018U) 
                                                                      | ((IData)(vlSelfRef.u_sr__DOT__o1) 
                                                                         << 0x00000010U)) 
                                                                     | (((IData)(vlSelfRef.u_sr__DOT__o2) 
                                                                         << 8U) 
                                                                        | (IData)(vlSelfRef.u_sr__DOT__o3))))) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     ((((IData)(vlSelfRef.u_sr__DOT__o4) 
                                                                        << 0x00000018U) 
                                                                       | ((IData)(vlSelfRef.u_sr__DOT__o5) 
                                                                          << 0x00000010U)) 
                                                                      | (((IData)(vlSelfRef.u_sr__DOT__o6) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.u_sr__DOT__o7)))))) 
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
    vlSelfRef.u_mc0__DOT__col = ((((IData)(vlSelfRef.sb0) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb1) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb2) 
                                     << 8U) | (IData)(vlSelfRef.sb3)));
    vlSelfRef.u_mc1__DOT__col = ((((IData)(vlSelfRef.sb4) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb5) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb6) 
                                     << 8U) | (IData)(vlSelfRef.sb7)));
    vlSelfRef.u_mc2__DOT__col = ((((IData)(vlSelfRef.sb8) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb9) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb10) 
                                     << 8U) | (IData)(vlSelfRef.sb11)));
    vlSelfRef.u_mc3__DOT__col = ((((IData)(vlSelfRef.sb12) 
                                   << 0x00000018U) 
                                  | ((IData)(vlSelfRef.sb13) 
                                     << 0x00000010U)) 
                                 | (((IData)(vlSelfRef.sb14) 
                                     << 8U) | (IData)(vlSelfRef.sb15)));
    vlSelfRef.u_mc0__DOT__a = (vlSelfRef.u_mc0__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc0__DOT__b = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc0__DOT__c = (0x000000ffU & (vlSelfRef.u_mc0__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc0__DOT__d = (0x000000ffU & vlSelfRef.u_mc0__DOT__col);
    vlSelfRef.u_mc1__DOT__a = (vlSelfRef.u_mc1__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc1__DOT__b = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc1__DOT__c = (0x000000ffU & (vlSelfRef.u_mc1__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc1__DOT__d = (0x000000ffU & vlSelfRef.u_mc1__DOT__col);
    vlSelfRef.u_mc2__DOT__a = (vlSelfRef.u_mc2__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc2__DOT__b = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc2__DOT__c = (0x000000ffU & (vlSelfRef.u_mc2__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc2__DOT__d = (0x000000ffU & vlSelfRef.u_mc2__DOT__col);
    vlSelfRef.u_mc3__DOT__a = (vlSelfRef.u_mc3__DOT__col 
                               >> 0x00000018U);
    vlSelfRef.u_mc3__DOT__b = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 0x00000010U));
    vlSelfRef.u_mc3__DOT__c = (0x000000ffU & (vlSelfRef.u_mc3__DOT__col 
                                              >> 8U));
    vlSelfRef.u_mc3__DOT__d = (0x000000ffU & vlSelfRef.u_mc3__DOT__col);
    __VdfgRegularize_h6e95ff9d_0_743 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_742 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_623 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_741 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_739 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_740 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_738 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_737 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_624 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_736 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_734 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_735 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_733 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_732 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_625 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_731 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_729 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_730 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_728 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_727 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_626 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_726 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_724 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_725 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_743) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_742) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_740)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_742) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_741) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_740)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_623) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_741) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_739)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_743) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_623) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_739))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_738) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_737) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_735)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_737) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_736) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_735)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_624) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_736) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_734)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_738) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_624) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_734))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_733) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_732) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_730)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_732) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_731) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_730)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_625) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_731) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_729)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_733) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_625) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_729))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_728) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_727) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_725)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_727) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_726) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_725)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_626) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_726) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_724)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_728) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_626) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_724))))));
    vlSelfRef.mo0 = vlSelfRef.u_mc0__DOT__out;
    vlSelfRef.mo1 = vlSelfRef.u_mc1__DOT__out;
    vlSelfRef.mo2 = vlSelfRef.u_mc2__DOT__out;
    vlSelfRef.mo3 = vlSelfRef.u_mc3__DOT__out;
    vlSelfRef.mixed[0U] = vlSelfRef.mo3;
    vlSelfRef.mixed[1U] = vlSelfRef.mo2;
    vlSelfRef.mixed[2U] = (IData)((((QData)((IData)(vlSelfRef.mo0)) 
                                    << 0x00000020U) 
                                   | (QData)((IData)(vlSelfRef.mo1))));
    vlSelfRef.mixed[3U] = (IData)(((((QData)((IData)(vlSelfRef.mo0)) 
                                     << 0x00000020U) 
                                    | (QData)((IData)(vlSelfRef.mo1))) 
                                   >> 0x00000020U));
}
