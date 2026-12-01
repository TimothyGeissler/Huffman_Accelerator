// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__11__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__11__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_303;
    __VdfgRegularize_h6e95ff9d_0_303 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_304;
    __VdfgRegularize_h6e95ff9d_0_304 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_305;
    __VdfgRegularize_h6e95ff9d_0_305 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_306;
    __VdfgRegularize_h6e95ff9d_0_306 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_404;
    __VdfgRegularize_h6e95ff9d_0_404 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_405;
    __VdfgRegularize_h6e95ff9d_0_405 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_406;
    __VdfgRegularize_h6e95ff9d_0_406 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_407;
    __VdfgRegularize_h6e95ff9d_0_407 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_408;
    __VdfgRegularize_h6e95ff9d_0_408 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_409;
    __VdfgRegularize_h6e95ff9d_0_409 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_410;
    __VdfgRegularize_h6e95ff9d_0_410 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_411;
    __VdfgRegularize_h6e95ff9d_0_411 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_412;
    __VdfgRegularize_h6e95ff9d_0_412 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_413;
    __VdfgRegularize_h6e95ff9d_0_413 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_414;
    __VdfgRegularize_h6e95ff9d_0_414 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_415;
    __VdfgRegularize_h6e95ff9d_0_415 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_416;
    __VdfgRegularize_h6e95ff9d_0_416 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_417;
    __VdfgRegularize_h6e95ff9d_0_417 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_418;
    __VdfgRegularize_h6e95ff9d_0_418 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_419;
    __VdfgRegularize_h6e95ff9d_0_419 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_420;
    __VdfgRegularize_h6e95ff9d_0_420 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_421;
    __VdfgRegularize_h6e95ff9d_0_421 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_422;
    __VdfgRegularize_h6e95ff9d_0_422 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_423;
    __VdfgRegularize_h6e95ff9d_0_423 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_423 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_422 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_303 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_421 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_419 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_420 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_418 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_417 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_304 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_416 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_414 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_415 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_413 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_412 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_305 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_411 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_409 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_410 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_408 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_407 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_306 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_406 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_404 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_405 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_423) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_422) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_420)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_422) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_421) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_420)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_303) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_421) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_419)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_423) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_303) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_419))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_418) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_417) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_415)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_417) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_416) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_415)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_304) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_416) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_414)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_418) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_304) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_414))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_413) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_412) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_410)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_412) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_411) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_410)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_305) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_411) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_409)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_413) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_305) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_409))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_408) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_407) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_405)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_407) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_406) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_405)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_306) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_406) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_404)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_408) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_306) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_404))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__11__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__11__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[44U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[45U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[46U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[47U];
    vlSelfRef.in_active = (1U & ((IData)(vlSymsp->TOP.aes_top__DOT__in_mask) 
                                 >> 0x0000000bU));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__11__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__11__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_303;
    __VdfgRegularize_h6e95ff9d_0_303 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_304;
    __VdfgRegularize_h6e95ff9d_0_304 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_305;
    __VdfgRegularize_h6e95ff9d_0_305 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_306;
    __VdfgRegularize_h6e95ff9d_0_306 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_404;
    __VdfgRegularize_h6e95ff9d_0_404 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_405;
    __VdfgRegularize_h6e95ff9d_0_405 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_406;
    __VdfgRegularize_h6e95ff9d_0_406 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_407;
    __VdfgRegularize_h6e95ff9d_0_407 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_408;
    __VdfgRegularize_h6e95ff9d_0_408 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_409;
    __VdfgRegularize_h6e95ff9d_0_409 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_410;
    __VdfgRegularize_h6e95ff9d_0_410 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_411;
    __VdfgRegularize_h6e95ff9d_0_411 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_412;
    __VdfgRegularize_h6e95ff9d_0_412 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_413;
    __VdfgRegularize_h6e95ff9d_0_413 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_414;
    __VdfgRegularize_h6e95ff9d_0_414 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_415;
    __VdfgRegularize_h6e95ff9d_0_415 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_416;
    __VdfgRegularize_h6e95ff9d_0_416 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_417;
    __VdfgRegularize_h6e95ff9d_0_417 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_418;
    __VdfgRegularize_h6e95ff9d_0_418 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_419;
    __VdfgRegularize_h6e95ff9d_0_419 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_420;
    __VdfgRegularize_h6e95ff9d_0_420 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_421;
    __VdfgRegularize_h6e95ff9d_0_421 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_422;
    __VdfgRegularize_h6e95ff9d_0_422 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_423;
    __VdfgRegularize_h6e95ff9d_0_423 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_423 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_422 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_303 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_421 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_419 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_420 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_418 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_417 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_304 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_416 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_414 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_415 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_413 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_412 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_305 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_411 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_409 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_410 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_408 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_407 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_306 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_406 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_404 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_405 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_423) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_422) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_420)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_422) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_421) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_420)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_303) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_421) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_419)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_423) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_303) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_419))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_418) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_417) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_415)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_417) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_416) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_415)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_304) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_416) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_414)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_418) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_304) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_414))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_413) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_412) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_410)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_412) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_411) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_410)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_305) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_411) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_409)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_413) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_305) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_409))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_408) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_407) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_405)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_407) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_406) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_405)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_306) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_406) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_404)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_408) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_306) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_404))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__12__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__12__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_307;
    __VdfgRegularize_h6e95ff9d_0_307 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_308;
    __VdfgRegularize_h6e95ff9d_0_308 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_309;
    __VdfgRegularize_h6e95ff9d_0_309 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_310;
    __VdfgRegularize_h6e95ff9d_0_310 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_384;
    __VdfgRegularize_h6e95ff9d_0_384 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_385;
    __VdfgRegularize_h6e95ff9d_0_385 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_386;
    __VdfgRegularize_h6e95ff9d_0_386 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_387;
    __VdfgRegularize_h6e95ff9d_0_387 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_388;
    __VdfgRegularize_h6e95ff9d_0_388 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_389;
    __VdfgRegularize_h6e95ff9d_0_389 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_390;
    __VdfgRegularize_h6e95ff9d_0_390 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_391;
    __VdfgRegularize_h6e95ff9d_0_391 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_392;
    __VdfgRegularize_h6e95ff9d_0_392 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_393;
    __VdfgRegularize_h6e95ff9d_0_393 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_394;
    __VdfgRegularize_h6e95ff9d_0_394 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_395;
    __VdfgRegularize_h6e95ff9d_0_395 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_396;
    __VdfgRegularize_h6e95ff9d_0_396 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_397;
    __VdfgRegularize_h6e95ff9d_0_397 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_398;
    __VdfgRegularize_h6e95ff9d_0_398 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_399;
    __VdfgRegularize_h6e95ff9d_0_399 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_400;
    __VdfgRegularize_h6e95ff9d_0_400 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_401;
    __VdfgRegularize_h6e95ff9d_0_401 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_402;
    __VdfgRegularize_h6e95ff9d_0_402 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_403;
    __VdfgRegularize_h6e95ff9d_0_403 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_403 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_402 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_307 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_401 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_399 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_400 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_398 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_397 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_308 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_396 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_394 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_395 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_393 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_392 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_309 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_391 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_389 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_390 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_388 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_387 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_310 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_386 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_384 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_385 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_403) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_402) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_400)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_402) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_401) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_400)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_307) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_401) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_399)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_403) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_307) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_399))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_398) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_397) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_395)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_397) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_396) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_395)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_308) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_396) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_394)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_398) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_308) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_394))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_393) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_392) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_390)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_392) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_391) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_390)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_309) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_391) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_389)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_393) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_309) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_389))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_388) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_387) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_385)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_387) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_386) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_385)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_310) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_386) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_384)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_388) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_310) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_384))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__12__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__12__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[48U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[49U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[50U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[51U];
    vlSelfRef.in_active = (1U & ((IData)(vlSymsp->TOP.aes_top__DOT__in_mask) 
                                 >> 0x0000000cU));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__12__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__12__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_307;
    __VdfgRegularize_h6e95ff9d_0_307 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_308;
    __VdfgRegularize_h6e95ff9d_0_308 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_309;
    __VdfgRegularize_h6e95ff9d_0_309 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_310;
    __VdfgRegularize_h6e95ff9d_0_310 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_384;
    __VdfgRegularize_h6e95ff9d_0_384 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_385;
    __VdfgRegularize_h6e95ff9d_0_385 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_386;
    __VdfgRegularize_h6e95ff9d_0_386 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_387;
    __VdfgRegularize_h6e95ff9d_0_387 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_388;
    __VdfgRegularize_h6e95ff9d_0_388 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_389;
    __VdfgRegularize_h6e95ff9d_0_389 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_390;
    __VdfgRegularize_h6e95ff9d_0_390 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_391;
    __VdfgRegularize_h6e95ff9d_0_391 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_392;
    __VdfgRegularize_h6e95ff9d_0_392 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_393;
    __VdfgRegularize_h6e95ff9d_0_393 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_394;
    __VdfgRegularize_h6e95ff9d_0_394 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_395;
    __VdfgRegularize_h6e95ff9d_0_395 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_396;
    __VdfgRegularize_h6e95ff9d_0_396 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_397;
    __VdfgRegularize_h6e95ff9d_0_397 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_398;
    __VdfgRegularize_h6e95ff9d_0_398 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_399;
    __VdfgRegularize_h6e95ff9d_0_399 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_400;
    __VdfgRegularize_h6e95ff9d_0_400 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_401;
    __VdfgRegularize_h6e95ff9d_0_401 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_402;
    __VdfgRegularize_h6e95ff9d_0_402 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_403;
    __VdfgRegularize_h6e95ff9d_0_403 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_403 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_402 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_307 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_401 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_399 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_400 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_398 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_397 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_308 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_396 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_394 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_395 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_393 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_392 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_309 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_391 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_389 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_390 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_388 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_387 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_310 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_386 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_384 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_385 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_403) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_402) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_400)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_402) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_401) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_400)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_307) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_401) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_399)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_403) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_307) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_399))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_398) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_397) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_395)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_397) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_396) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_395)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_308) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_396) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_394)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_398) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_308) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_394))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_393) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_392) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_390)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_392) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_391) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_390)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_309) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_391) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_389)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_393) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_309) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_389))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_388) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_387) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_385)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_387) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_386) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_385)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_310) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_386) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_384)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_388) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_310) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_384))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__13__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__13__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_311;
    __VdfgRegularize_h6e95ff9d_0_311 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_312;
    __VdfgRegularize_h6e95ff9d_0_312 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_313;
    __VdfgRegularize_h6e95ff9d_0_313 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_314;
    __VdfgRegularize_h6e95ff9d_0_314 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_364;
    __VdfgRegularize_h6e95ff9d_0_364 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_365;
    __VdfgRegularize_h6e95ff9d_0_365 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_366;
    __VdfgRegularize_h6e95ff9d_0_366 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_367;
    __VdfgRegularize_h6e95ff9d_0_367 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_368;
    __VdfgRegularize_h6e95ff9d_0_368 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_369;
    __VdfgRegularize_h6e95ff9d_0_369 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_370;
    __VdfgRegularize_h6e95ff9d_0_370 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_371;
    __VdfgRegularize_h6e95ff9d_0_371 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_372;
    __VdfgRegularize_h6e95ff9d_0_372 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_373;
    __VdfgRegularize_h6e95ff9d_0_373 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_374;
    __VdfgRegularize_h6e95ff9d_0_374 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_375;
    __VdfgRegularize_h6e95ff9d_0_375 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_376;
    __VdfgRegularize_h6e95ff9d_0_376 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_377;
    __VdfgRegularize_h6e95ff9d_0_377 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_378;
    __VdfgRegularize_h6e95ff9d_0_378 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_379;
    __VdfgRegularize_h6e95ff9d_0_379 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_380;
    __VdfgRegularize_h6e95ff9d_0_380 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_381;
    __VdfgRegularize_h6e95ff9d_0_381 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_382;
    __VdfgRegularize_h6e95ff9d_0_382 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_383;
    __VdfgRegularize_h6e95ff9d_0_383 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_383 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_382 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_311 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_381 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_379 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_380 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_378 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_377 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_312 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_376 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_374 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_375 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_373 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_372 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_313 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_371 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_369 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_370 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_368 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_367 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_314 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_366 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_364 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_365 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_383) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_382) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_380)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_382) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_381) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_380)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_311) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_381) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_379)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_383) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_311) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_379))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_378) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_377) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_375)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_377) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_376) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_375)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_312) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_376) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_374)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_378) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_312) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_374))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_373) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_372) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_370)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_372) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_371) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_370)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_313) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_371) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_369)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_373) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_313) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_369))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_368) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_367) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_365)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_367) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_366) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_365)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_314) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_366) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_364)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_368) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_314) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_364))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__13__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__13__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[52U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[53U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[54U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[55U];
    vlSelfRef.in_active = (1U & ((IData)(vlSymsp->TOP.aes_top__DOT__in_mask) 
                                 >> 0x0000000dU));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__13__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__13__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_311;
    __VdfgRegularize_h6e95ff9d_0_311 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_312;
    __VdfgRegularize_h6e95ff9d_0_312 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_313;
    __VdfgRegularize_h6e95ff9d_0_313 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_314;
    __VdfgRegularize_h6e95ff9d_0_314 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_364;
    __VdfgRegularize_h6e95ff9d_0_364 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_365;
    __VdfgRegularize_h6e95ff9d_0_365 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_366;
    __VdfgRegularize_h6e95ff9d_0_366 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_367;
    __VdfgRegularize_h6e95ff9d_0_367 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_368;
    __VdfgRegularize_h6e95ff9d_0_368 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_369;
    __VdfgRegularize_h6e95ff9d_0_369 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_370;
    __VdfgRegularize_h6e95ff9d_0_370 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_371;
    __VdfgRegularize_h6e95ff9d_0_371 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_372;
    __VdfgRegularize_h6e95ff9d_0_372 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_373;
    __VdfgRegularize_h6e95ff9d_0_373 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_374;
    __VdfgRegularize_h6e95ff9d_0_374 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_375;
    __VdfgRegularize_h6e95ff9d_0_375 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_376;
    __VdfgRegularize_h6e95ff9d_0_376 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_377;
    __VdfgRegularize_h6e95ff9d_0_377 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_378;
    __VdfgRegularize_h6e95ff9d_0_378 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_379;
    __VdfgRegularize_h6e95ff9d_0_379 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_380;
    __VdfgRegularize_h6e95ff9d_0_380 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_381;
    __VdfgRegularize_h6e95ff9d_0_381 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_382;
    __VdfgRegularize_h6e95ff9d_0_382 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_383;
    __VdfgRegularize_h6e95ff9d_0_383 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_383 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_382 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_311 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_381 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_379 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_380 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_378 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_377 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_312 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_376 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_374 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_375 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_373 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_372 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_313 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_371 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_369 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_370 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_368 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_367 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_314 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_366 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_364 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_365 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_383) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_382) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_380)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_382) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_381) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_380)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_311) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_381) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_379)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_383) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_311) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_379))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_378) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_377) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_375)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_377) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_376) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_375)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_312) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_376) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_374)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_378) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_312) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_374))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_373) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_372) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_370)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_372) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_371) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_370)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_313) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_371) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_369)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_373) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_313) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_369))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_368) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_367) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_365)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_367) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_366) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_365)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_314) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_366) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_364)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_368) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_314) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_364))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__14__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__14__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_315;
    __VdfgRegularize_h6e95ff9d_0_315 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_316;
    __VdfgRegularize_h6e95ff9d_0_316 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_317;
    __VdfgRegularize_h6e95ff9d_0_317 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_318;
    __VdfgRegularize_h6e95ff9d_0_318 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_344;
    __VdfgRegularize_h6e95ff9d_0_344 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_345;
    __VdfgRegularize_h6e95ff9d_0_345 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_346;
    __VdfgRegularize_h6e95ff9d_0_346 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_347;
    __VdfgRegularize_h6e95ff9d_0_347 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_348;
    __VdfgRegularize_h6e95ff9d_0_348 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_349;
    __VdfgRegularize_h6e95ff9d_0_349 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_350;
    __VdfgRegularize_h6e95ff9d_0_350 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_351;
    __VdfgRegularize_h6e95ff9d_0_351 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_352;
    __VdfgRegularize_h6e95ff9d_0_352 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_353;
    __VdfgRegularize_h6e95ff9d_0_353 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_354;
    __VdfgRegularize_h6e95ff9d_0_354 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_355;
    __VdfgRegularize_h6e95ff9d_0_355 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_356;
    __VdfgRegularize_h6e95ff9d_0_356 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_357;
    __VdfgRegularize_h6e95ff9d_0_357 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_358;
    __VdfgRegularize_h6e95ff9d_0_358 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_359;
    __VdfgRegularize_h6e95ff9d_0_359 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_360;
    __VdfgRegularize_h6e95ff9d_0_360 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_361;
    __VdfgRegularize_h6e95ff9d_0_361 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_362;
    __VdfgRegularize_h6e95ff9d_0_362 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_363;
    __VdfgRegularize_h6e95ff9d_0_363 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_363 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_362 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_315 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_361 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_359 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_360 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_358 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_357 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_316 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_356 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_354 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_355 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_353 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_352 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_317 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_351 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_349 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_350 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_348 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_347 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_318 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_346 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_344 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_345 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_363) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_362) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_360)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_362) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_361) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_360)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_315) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_361) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_359)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_363) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_315) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_359))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_358) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_357) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_355)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_357) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_356) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_355)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_316) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_356) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_354)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_358) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_316) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_354))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_353) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_352) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_350)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_352) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_351) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_350)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_317) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_351) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_349)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_353) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_317) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_349))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_348) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_347) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_345)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_347) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_346) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_345)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_318) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_346) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_344)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_348) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_318) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_344))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__14__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__14__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[56U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[57U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[58U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[59U];
    vlSelfRef.in_active = (1U & ((IData)(vlSymsp->TOP.aes_top__DOT__in_mask) 
                                 >> 0x0000000eU));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__14__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__14__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_315;
    __VdfgRegularize_h6e95ff9d_0_315 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_316;
    __VdfgRegularize_h6e95ff9d_0_316 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_317;
    __VdfgRegularize_h6e95ff9d_0_317 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_318;
    __VdfgRegularize_h6e95ff9d_0_318 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_344;
    __VdfgRegularize_h6e95ff9d_0_344 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_345;
    __VdfgRegularize_h6e95ff9d_0_345 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_346;
    __VdfgRegularize_h6e95ff9d_0_346 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_347;
    __VdfgRegularize_h6e95ff9d_0_347 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_348;
    __VdfgRegularize_h6e95ff9d_0_348 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_349;
    __VdfgRegularize_h6e95ff9d_0_349 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_350;
    __VdfgRegularize_h6e95ff9d_0_350 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_351;
    __VdfgRegularize_h6e95ff9d_0_351 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_352;
    __VdfgRegularize_h6e95ff9d_0_352 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_353;
    __VdfgRegularize_h6e95ff9d_0_353 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_354;
    __VdfgRegularize_h6e95ff9d_0_354 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_355;
    __VdfgRegularize_h6e95ff9d_0_355 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_356;
    __VdfgRegularize_h6e95ff9d_0_356 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_357;
    __VdfgRegularize_h6e95ff9d_0_357 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_358;
    __VdfgRegularize_h6e95ff9d_0_358 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_359;
    __VdfgRegularize_h6e95ff9d_0_359 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_360;
    __VdfgRegularize_h6e95ff9d_0_360 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_361;
    __VdfgRegularize_h6e95ff9d_0_361 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_362;
    __VdfgRegularize_h6e95ff9d_0_362 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_363;
    __VdfgRegularize_h6e95ff9d_0_363 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_363 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_362 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_315 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_361 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_359 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_360 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_358 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_357 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_316 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_356 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_354 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_355 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_353 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_352 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_317 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_351 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_349 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_350 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_348 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_347 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_318 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_346 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_344 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_345 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_363) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_362) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_360)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_362) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_361) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_360)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_315) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_361) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_359)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_363) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_315) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_359))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_358) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_357) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_355)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_357) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_356) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_355)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_316) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_356) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_354)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_358) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_316) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_354))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_353) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_352) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_350)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_352) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_351) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_350)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_317) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_351) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_349)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_353) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_317) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_349))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_348) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_347) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_345)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_347) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_346) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_345)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_318) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_346) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_344)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_348) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_318) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_344))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__15__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__15__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_319;
    __VdfgRegularize_h6e95ff9d_0_319 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_320;
    __VdfgRegularize_h6e95ff9d_0_320 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_321;
    __VdfgRegularize_h6e95ff9d_0_321 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_322;
    __VdfgRegularize_h6e95ff9d_0_322 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_324;
    __VdfgRegularize_h6e95ff9d_0_324 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_325;
    __VdfgRegularize_h6e95ff9d_0_325 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_326;
    __VdfgRegularize_h6e95ff9d_0_326 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_327;
    __VdfgRegularize_h6e95ff9d_0_327 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_328;
    __VdfgRegularize_h6e95ff9d_0_328 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_329;
    __VdfgRegularize_h6e95ff9d_0_329 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_330;
    __VdfgRegularize_h6e95ff9d_0_330 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_331;
    __VdfgRegularize_h6e95ff9d_0_331 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_332;
    __VdfgRegularize_h6e95ff9d_0_332 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_333;
    __VdfgRegularize_h6e95ff9d_0_333 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_334;
    __VdfgRegularize_h6e95ff9d_0_334 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_335;
    __VdfgRegularize_h6e95ff9d_0_335 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_336;
    __VdfgRegularize_h6e95ff9d_0_336 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_337;
    __VdfgRegularize_h6e95ff9d_0_337 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_338;
    __VdfgRegularize_h6e95ff9d_0_338 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_339;
    __VdfgRegularize_h6e95ff9d_0_339 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_340;
    __VdfgRegularize_h6e95ff9d_0_340 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_341;
    __VdfgRegularize_h6e95ff9d_0_341 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_342;
    __VdfgRegularize_h6e95ff9d_0_342 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_343;
    __VdfgRegularize_h6e95ff9d_0_343 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_343 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_342 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_319 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_341 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_339 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_340 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_338 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_337 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_320 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_336 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_334 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_335 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_333 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_332 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_321 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_331 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_329 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_330 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_328 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_327 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_322 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_326 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_324 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_325 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_343) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_342) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_340)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_342) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_341) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_340)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_319) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_341) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_339)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_343) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_319) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_339))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_338) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_337) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_335)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_337) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_336) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_335)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_320) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_336) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_334)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_338) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_320) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_334))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_333) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_332) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_330)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_332) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_331) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_330)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_321) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_331) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_329)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_333) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_321) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_329))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_328) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_327) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_325)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_327) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_326) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_325)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_322) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_326) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_324)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_328) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_322) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_324))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__15__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__15__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[60U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[61U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[62U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[63U];
    vlSelfRef.in_active = (1U & ((IData)(vlSymsp->TOP.aes_top__DOT__in_mask) 
                                 >> 0x0000000fU));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__15__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__15__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_319;
    __VdfgRegularize_h6e95ff9d_0_319 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_320;
    __VdfgRegularize_h6e95ff9d_0_320 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_321;
    __VdfgRegularize_h6e95ff9d_0_321 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_322;
    __VdfgRegularize_h6e95ff9d_0_322 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_324;
    __VdfgRegularize_h6e95ff9d_0_324 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_325;
    __VdfgRegularize_h6e95ff9d_0_325 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_326;
    __VdfgRegularize_h6e95ff9d_0_326 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_327;
    __VdfgRegularize_h6e95ff9d_0_327 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_328;
    __VdfgRegularize_h6e95ff9d_0_328 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_329;
    __VdfgRegularize_h6e95ff9d_0_329 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_330;
    __VdfgRegularize_h6e95ff9d_0_330 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_331;
    __VdfgRegularize_h6e95ff9d_0_331 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_332;
    __VdfgRegularize_h6e95ff9d_0_332 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_333;
    __VdfgRegularize_h6e95ff9d_0_333 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_334;
    __VdfgRegularize_h6e95ff9d_0_334 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_335;
    __VdfgRegularize_h6e95ff9d_0_335 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_336;
    __VdfgRegularize_h6e95ff9d_0_336 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_337;
    __VdfgRegularize_h6e95ff9d_0_337 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_338;
    __VdfgRegularize_h6e95ff9d_0_338 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_339;
    __VdfgRegularize_h6e95ff9d_0_339 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_340;
    __VdfgRegularize_h6e95ff9d_0_340 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_341;
    __VdfgRegularize_h6e95ff9d_0_341 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_342;
    __VdfgRegularize_h6e95ff9d_0_342 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_343;
    __VdfgRegularize_h6e95ff9d_0_343 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_343 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_342 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_319 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_341 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_339 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_340 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_338 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_337 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_320 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_336 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_334 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_335 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_333 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_332 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_321 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_331 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_329 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_330 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_328 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_327 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_322 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_326 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_324 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_325 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_343) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_342) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_340)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_342) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_341) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_340)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_319) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_341) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_339)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_343) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_319) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_339))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_338) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_337) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_335)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_337) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_336) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_335)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_320) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_336) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_334)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_338) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_320) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_334))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_333) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_332) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_330)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_332) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_331) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_330)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_321) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_331) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_329)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_333) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_321) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_329))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_328) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_327) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_325)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_327) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_326) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_325)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_322) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_326) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_324)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_328) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_322) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_324))))));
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
