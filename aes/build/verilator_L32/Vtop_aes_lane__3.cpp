// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__16__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__16__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[64U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[65U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[66U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[67U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x00000010U));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__16__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__16__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_579;
    __VdfgRegularize_h6e95ff9d_0_579 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_580;
    __VdfgRegularize_h6e95ff9d_0_580 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_581;
    __VdfgRegularize_h6e95ff9d_0_581 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_582;
    __VdfgRegularize_h6e95ff9d_0_582 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_944;
    __VdfgRegularize_h6e95ff9d_0_944 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_945;
    __VdfgRegularize_h6e95ff9d_0_945 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_946;
    __VdfgRegularize_h6e95ff9d_0_946 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_947;
    __VdfgRegularize_h6e95ff9d_0_947 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_948;
    __VdfgRegularize_h6e95ff9d_0_948 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_949;
    __VdfgRegularize_h6e95ff9d_0_949 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_950;
    __VdfgRegularize_h6e95ff9d_0_950 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_951;
    __VdfgRegularize_h6e95ff9d_0_951 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_952;
    __VdfgRegularize_h6e95ff9d_0_952 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_953;
    __VdfgRegularize_h6e95ff9d_0_953 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_954;
    __VdfgRegularize_h6e95ff9d_0_954 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_955;
    __VdfgRegularize_h6e95ff9d_0_955 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_956;
    __VdfgRegularize_h6e95ff9d_0_956 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_957;
    __VdfgRegularize_h6e95ff9d_0_957 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_958;
    __VdfgRegularize_h6e95ff9d_0_958 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_959;
    __VdfgRegularize_h6e95ff9d_0_959 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_960;
    __VdfgRegularize_h6e95ff9d_0_960 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_961;
    __VdfgRegularize_h6e95ff9d_0_961 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_962;
    __VdfgRegularize_h6e95ff9d_0_962 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_963;
    __VdfgRegularize_h6e95ff9d_0_963 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_963 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_962 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_579 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_961 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_959 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_960 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_958 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_957 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_580 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_956 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_954 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_955 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_953 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_952 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_581 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_951 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_949 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_950 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_948 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_947 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_582 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_946 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_944 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_945 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_963) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_962) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_960)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_962) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_961) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_960)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_579) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_961) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_959)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_963) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_579) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_959))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_958) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_957) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_955)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_957) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_956) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_955)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_580) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_956) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_954)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_958) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_580) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_954))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_953) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_952) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_950)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_952) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_951) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_950)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_581) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_951) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_949)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_953) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_581) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_949))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_948) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_947) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_945)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_947) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_946) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_945)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_582) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_946) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_944)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_948) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_582) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_944))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__17__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__17__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_583;
    __VdfgRegularize_h6e95ff9d_0_583 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_584;
    __VdfgRegularize_h6e95ff9d_0_584 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_585;
    __VdfgRegularize_h6e95ff9d_0_585 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_586;
    __VdfgRegularize_h6e95ff9d_0_586 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_924;
    __VdfgRegularize_h6e95ff9d_0_924 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_925;
    __VdfgRegularize_h6e95ff9d_0_925 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_926;
    __VdfgRegularize_h6e95ff9d_0_926 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_927;
    __VdfgRegularize_h6e95ff9d_0_927 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_928;
    __VdfgRegularize_h6e95ff9d_0_928 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_929;
    __VdfgRegularize_h6e95ff9d_0_929 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_930;
    __VdfgRegularize_h6e95ff9d_0_930 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_931;
    __VdfgRegularize_h6e95ff9d_0_931 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_932;
    __VdfgRegularize_h6e95ff9d_0_932 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_933;
    __VdfgRegularize_h6e95ff9d_0_933 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_934;
    __VdfgRegularize_h6e95ff9d_0_934 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_935;
    __VdfgRegularize_h6e95ff9d_0_935 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_936;
    __VdfgRegularize_h6e95ff9d_0_936 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_937;
    __VdfgRegularize_h6e95ff9d_0_937 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_938;
    __VdfgRegularize_h6e95ff9d_0_938 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_939;
    __VdfgRegularize_h6e95ff9d_0_939 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_940;
    __VdfgRegularize_h6e95ff9d_0_940 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_941;
    __VdfgRegularize_h6e95ff9d_0_941 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_942;
    __VdfgRegularize_h6e95ff9d_0_942 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_943;
    __VdfgRegularize_h6e95ff9d_0_943 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_943 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_942 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_583 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_941 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_939 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_940 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_938 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_937 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_584 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_936 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_934 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_935 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_933 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_932 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_585 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_931 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_929 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_930 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_928 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_927 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_586 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_926 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_924 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_925 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_943) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_942) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_940)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_942) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_941) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_940)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_583) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_941) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_939)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_943) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_583) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_939))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_938) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_937) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_935)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_937) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_936) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_935)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_584) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_936) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_934)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_938) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_584) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_934))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_933) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_932) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_930)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_932) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_931) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_930)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_585) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_931) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_929)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_933) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_585) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_929))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_928) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_927) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_925)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_927) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_926) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_925)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_586) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_926) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_924)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_928) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_586) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_924))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__17__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__17__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[68U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[69U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[70U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[71U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x00000011U));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__17__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__17__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_583;
    __VdfgRegularize_h6e95ff9d_0_583 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_584;
    __VdfgRegularize_h6e95ff9d_0_584 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_585;
    __VdfgRegularize_h6e95ff9d_0_585 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_586;
    __VdfgRegularize_h6e95ff9d_0_586 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_924;
    __VdfgRegularize_h6e95ff9d_0_924 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_925;
    __VdfgRegularize_h6e95ff9d_0_925 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_926;
    __VdfgRegularize_h6e95ff9d_0_926 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_927;
    __VdfgRegularize_h6e95ff9d_0_927 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_928;
    __VdfgRegularize_h6e95ff9d_0_928 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_929;
    __VdfgRegularize_h6e95ff9d_0_929 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_930;
    __VdfgRegularize_h6e95ff9d_0_930 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_931;
    __VdfgRegularize_h6e95ff9d_0_931 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_932;
    __VdfgRegularize_h6e95ff9d_0_932 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_933;
    __VdfgRegularize_h6e95ff9d_0_933 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_934;
    __VdfgRegularize_h6e95ff9d_0_934 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_935;
    __VdfgRegularize_h6e95ff9d_0_935 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_936;
    __VdfgRegularize_h6e95ff9d_0_936 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_937;
    __VdfgRegularize_h6e95ff9d_0_937 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_938;
    __VdfgRegularize_h6e95ff9d_0_938 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_939;
    __VdfgRegularize_h6e95ff9d_0_939 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_940;
    __VdfgRegularize_h6e95ff9d_0_940 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_941;
    __VdfgRegularize_h6e95ff9d_0_941 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_942;
    __VdfgRegularize_h6e95ff9d_0_942 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_943;
    __VdfgRegularize_h6e95ff9d_0_943 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_943 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_942 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_583 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_941 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_939 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_940 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_938 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_937 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_584 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_936 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_934 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_935 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_933 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_932 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_585 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_931 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_929 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_930 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_928 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_927 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_586 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_926 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_924 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_925 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_943) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_942) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_940)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_942) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_941) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_940)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_583) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_941) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_939)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_943) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_583) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_939))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_938) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_937) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_935)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_937) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_936) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_935)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_584) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_936) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_934)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_938) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_584) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_934))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_933) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_932) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_930)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_932) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_931) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_930)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_585) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_931) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_929)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_933) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_585) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_929))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_928) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_927) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_925)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_927) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_926) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_925)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_586) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_926) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_924)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_928) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_586) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_924))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__18__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__18__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_587;
    __VdfgRegularize_h6e95ff9d_0_587 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_588;
    __VdfgRegularize_h6e95ff9d_0_588 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_589;
    __VdfgRegularize_h6e95ff9d_0_589 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_590;
    __VdfgRegularize_h6e95ff9d_0_590 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_904;
    __VdfgRegularize_h6e95ff9d_0_904 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_905;
    __VdfgRegularize_h6e95ff9d_0_905 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_906;
    __VdfgRegularize_h6e95ff9d_0_906 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_907;
    __VdfgRegularize_h6e95ff9d_0_907 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_908;
    __VdfgRegularize_h6e95ff9d_0_908 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_909;
    __VdfgRegularize_h6e95ff9d_0_909 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_910;
    __VdfgRegularize_h6e95ff9d_0_910 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_911;
    __VdfgRegularize_h6e95ff9d_0_911 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_912;
    __VdfgRegularize_h6e95ff9d_0_912 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_913;
    __VdfgRegularize_h6e95ff9d_0_913 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_914;
    __VdfgRegularize_h6e95ff9d_0_914 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_915;
    __VdfgRegularize_h6e95ff9d_0_915 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_916;
    __VdfgRegularize_h6e95ff9d_0_916 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_917;
    __VdfgRegularize_h6e95ff9d_0_917 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_918;
    __VdfgRegularize_h6e95ff9d_0_918 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_919;
    __VdfgRegularize_h6e95ff9d_0_919 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_920;
    __VdfgRegularize_h6e95ff9d_0_920 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_921;
    __VdfgRegularize_h6e95ff9d_0_921 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_922;
    __VdfgRegularize_h6e95ff9d_0_922 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_923;
    __VdfgRegularize_h6e95ff9d_0_923 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_923 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_922 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_587 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_921 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_919 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_920 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_918 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_917 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_588 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_916 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_914 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_915 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_913 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_912 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_589 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_911 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_909 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_910 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_908 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_907 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_590 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_906 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_904 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_905 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_923) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_922) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_920)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_922) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_921) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_920)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_587) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_921) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_919)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_923) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_587) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_919))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_918) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_917) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_915)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_917) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_916) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_915)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_588) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_916) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_914)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_918) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_588) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_914))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_913) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_912) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_910)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_912) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_911) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_910)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_589) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_911) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_909)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_913) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_589) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_909))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_908) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_907) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_905)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_907) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_906) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_905)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_590) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_906) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_904)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_908) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_590) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_904))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__18__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__18__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[72U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[73U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[74U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[75U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x00000012U));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__18__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__18__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_587;
    __VdfgRegularize_h6e95ff9d_0_587 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_588;
    __VdfgRegularize_h6e95ff9d_0_588 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_589;
    __VdfgRegularize_h6e95ff9d_0_589 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_590;
    __VdfgRegularize_h6e95ff9d_0_590 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_904;
    __VdfgRegularize_h6e95ff9d_0_904 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_905;
    __VdfgRegularize_h6e95ff9d_0_905 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_906;
    __VdfgRegularize_h6e95ff9d_0_906 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_907;
    __VdfgRegularize_h6e95ff9d_0_907 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_908;
    __VdfgRegularize_h6e95ff9d_0_908 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_909;
    __VdfgRegularize_h6e95ff9d_0_909 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_910;
    __VdfgRegularize_h6e95ff9d_0_910 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_911;
    __VdfgRegularize_h6e95ff9d_0_911 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_912;
    __VdfgRegularize_h6e95ff9d_0_912 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_913;
    __VdfgRegularize_h6e95ff9d_0_913 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_914;
    __VdfgRegularize_h6e95ff9d_0_914 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_915;
    __VdfgRegularize_h6e95ff9d_0_915 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_916;
    __VdfgRegularize_h6e95ff9d_0_916 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_917;
    __VdfgRegularize_h6e95ff9d_0_917 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_918;
    __VdfgRegularize_h6e95ff9d_0_918 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_919;
    __VdfgRegularize_h6e95ff9d_0_919 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_920;
    __VdfgRegularize_h6e95ff9d_0_920 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_921;
    __VdfgRegularize_h6e95ff9d_0_921 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_922;
    __VdfgRegularize_h6e95ff9d_0_922 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_923;
    __VdfgRegularize_h6e95ff9d_0_923 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_923 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_922 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_587 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_921 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_919 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_920 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_918 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_917 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_588 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_916 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_914 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_915 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_913 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_912 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_589 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_911 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_909 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_910 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_908 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_907 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_590 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_906 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_904 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_905 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_923) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_922) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_920)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_922) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_921) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_920)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_587) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_921) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_919)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_923) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_587) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_919))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_918) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_917) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_915)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_917) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_916) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_915)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_588) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_916) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_914)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_918) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_588) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_914))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_913) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_912) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_910)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_912) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_911) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_910)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_589) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_911) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_909)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_913) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_589) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_909))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_908) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_907) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_905)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_907) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_906) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_905)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_590) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_906) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_904)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_908) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_590) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_904))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__19__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__19__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_591;
    __VdfgRegularize_h6e95ff9d_0_591 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_592;
    __VdfgRegularize_h6e95ff9d_0_592 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_593;
    __VdfgRegularize_h6e95ff9d_0_593 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_594;
    __VdfgRegularize_h6e95ff9d_0_594 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_884;
    __VdfgRegularize_h6e95ff9d_0_884 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_885;
    __VdfgRegularize_h6e95ff9d_0_885 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_886;
    __VdfgRegularize_h6e95ff9d_0_886 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_887;
    __VdfgRegularize_h6e95ff9d_0_887 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_888;
    __VdfgRegularize_h6e95ff9d_0_888 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_889;
    __VdfgRegularize_h6e95ff9d_0_889 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_890;
    __VdfgRegularize_h6e95ff9d_0_890 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_891;
    __VdfgRegularize_h6e95ff9d_0_891 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_892;
    __VdfgRegularize_h6e95ff9d_0_892 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_893;
    __VdfgRegularize_h6e95ff9d_0_893 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_894;
    __VdfgRegularize_h6e95ff9d_0_894 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_895;
    __VdfgRegularize_h6e95ff9d_0_895 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_896;
    __VdfgRegularize_h6e95ff9d_0_896 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_897;
    __VdfgRegularize_h6e95ff9d_0_897 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_898;
    __VdfgRegularize_h6e95ff9d_0_898 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_899;
    __VdfgRegularize_h6e95ff9d_0_899 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_900;
    __VdfgRegularize_h6e95ff9d_0_900 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_901;
    __VdfgRegularize_h6e95ff9d_0_901 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_902;
    __VdfgRegularize_h6e95ff9d_0_902 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_903;
    __VdfgRegularize_h6e95ff9d_0_903 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_903 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_902 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_591 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_901 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_899 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_900 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_898 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_897 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_592 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_896 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_894 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_895 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_893 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_892 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_593 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_891 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_889 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_890 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_888 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_887 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_594 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_886 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_884 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_885 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_903) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_902) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_900)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_902) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_901) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_900)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_591) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_901) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_899)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_903) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_591) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_899))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_898) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_897) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_895)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_897) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_896) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_895)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_592) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_896) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_894)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_898) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_592) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_894))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_893) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_892) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_890)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_892) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_891) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_890)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_593) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_891) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_889)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_893) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_593) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_889))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_888) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_887) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_885)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_887) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_886) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_885)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_594) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_886) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_884)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_888) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_594) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_884))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__19__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__19__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[76U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[77U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[78U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[79U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x00000013U));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__19__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__19__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_591;
    __VdfgRegularize_h6e95ff9d_0_591 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_592;
    __VdfgRegularize_h6e95ff9d_0_592 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_593;
    __VdfgRegularize_h6e95ff9d_0_593 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_594;
    __VdfgRegularize_h6e95ff9d_0_594 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_884;
    __VdfgRegularize_h6e95ff9d_0_884 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_885;
    __VdfgRegularize_h6e95ff9d_0_885 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_886;
    __VdfgRegularize_h6e95ff9d_0_886 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_887;
    __VdfgRegularize_h6e95ff9d_0_887 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_888;
    __VdfgRegularize_h6e95ff9d_0_888 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_889;
    __VdfgRegularize_h6e95ff9d_0_889 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_890;
    __VdfgRegularize_h6e95ff9d_0_890 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_891;
    __VdfgRegularize_h6e95ff9d_0_891 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_892;
    __VdfgRegularize_h6e95ff9d_0_892 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_893;
    __VdfgRegularize_h6e95ff9d_0_893 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_894;
    __VdfgRegularize_h6e95ff9d_0_894 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_895;
    __VdfgRegularize_h6e95ff9d_0_895 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_896;
    __VdfgRegularize_h6e95ff9d_0_896 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_897;
    __VdfgRegularize_h6e95ff9d_0_897 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_898;
    __VdfgRegularize_h6e95ff9d_0_898 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_899;
    __VdfgRegularize_h6e95ff9d_0_899 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_900;
    __VdfgRegularize_h6e95ff9d_0_900 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_901;
    __VdfgRegularize_h6e95ff9d_0_901 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_902;
    __VdfgRegularize_h6e95ff9d_0_902 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_903;
    __VdfgRegularize_h6e95ff9d_0_903 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_903 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_902 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_591 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_901 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_899 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_900 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_898 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_897 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_592 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_896 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_894 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_895 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_893 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_892 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_593 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_891 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_889 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_890 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_888 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_887 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_594 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_886 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_884 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_885 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_903) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_902) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_900)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_902) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_901) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_900)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_591) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_901) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_899)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_903) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_591) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_899))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_898) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_897) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_895)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_897) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_896) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_895)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_592) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_896) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_894)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_898) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_592) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_894))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_893) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_892) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_890)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_892) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_891) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_890)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_593) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_891) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_889)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_893) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_593) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_889))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_888) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_887) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_885)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_887) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_886) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_885)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_594) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_886) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_884)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_888) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_594) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_884))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__20__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__20__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_595;
    __VdfgRegularize_h6e95ff9d_0_595 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_596;
    __VdfgRegularize_h6e95ff9d_0_596 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_597;
    __VdfgRegularize_h6e95ff9d_0_597 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_598;
    __VdfgRegularize_h6e95ff9d_0_598 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_864;
    __VdfgRegularize_h6e95ff9d_0_864 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_865;
    __VdfgRegularize_h6e95ff9d_0_865 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_866;
    __VdfgRegularize_h6e95ff9d_0_866 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_867;
    __VdfgRegularize_h6e95ff9d_0_867 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_868;
    __VdfgRegularize_h6e95ff9d_0_868 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_869;
    __VdfgRegularize_h6e95ff9d_0_869 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_870;
    __VdfgRegularize_h6e95ff9d_0_870 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_871;
    __VdfgRegularize_h6e95ff9d_0_871 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_872;
    __VdfgRegularize_h6e95ff9d_0_872 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_873;
    __VdfgRegularize_h6e95ff9d_0_873 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_874;
    __VdfgRegularize_h6e95ff9d_0_874 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_875;
    __VdfgRegularize_h6e95ff9d_0_875 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_876;
    __VdfgRegularize_h6e95ff9d_0_876 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_877;
    __VdfgRegularize_h6e95ff9d_0_877 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_878;
    __VdfgRegularize_h6e95ff9d_0_878 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_879;
    __VdfgRegularize_h6e95ff9d_0_879 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_880;
    __VdfgRegularize_h6e95ff9d_0_880 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_881;
    __VdfgRegularize_h6e95ff9d_0_881 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_882;
    __VdfgRegularize_h6e95ff9d_0_882 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_883;
    __VdfgRegularize_h6e95ff9d_0_883 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_883 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_882 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_595 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_881 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_879 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_880 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_878 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_877 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_596 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_876 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_874 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_875 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_873 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_872 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_597 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_871 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_869 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_870 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_868 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_867 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_598 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_866 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_864 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_865 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_883) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_882) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_880)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_882) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_881) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_880)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_595) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_881) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_879)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_883) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_595) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_879))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_878) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_877) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_875)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_877) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_876) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_875)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_596) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_876) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_874)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_878) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_596) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_874))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_873) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_872) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_870)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_872) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_871) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_870)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_597) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_871) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_869)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_873) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_597) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_869))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_868) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_867) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_865)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_867) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_866) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_865)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_598) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_866) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_864)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_868) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_598) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_864))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__20__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__20__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[80U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[81U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[82U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[83U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x00000014U));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__20__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__20__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_595;
    __VdfgRegularize_h6e95ff9d_0_595 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_596;
    __VdfgRegularize_h6e95ff9d_0_596 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_597;
    __VdfgRegularize_h6e95ff9d_0_597 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_598;
    __VdfgRegularize_h6e95ff9d_0_598 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_864;
    __VdfgRegularize_h6e95ff9d_0_864 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_865;
    __VdfgRegularize_h6e95ff9d_0_865 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_866;
    __VdfgRegularize_h6e95ff9d_0_866 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_867;
    __VdfgRegularize_h6e95ff9d_0_867 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_868;
    __VdfgRegularize_h6e95ff9d_0_868 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_869;
    __VdfgRegularize_h6e95ff9d_0_869 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_870;
    __VdfgRegularize_h6e95ff9d_0_870 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_871;
    __VdfgRegularize_h6e95ff9d_0_871 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_872;
    __VdfgRegularize_h6e95ff9d_0_872 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_873;
    __VdfgRegularize_h6e95ff9d_0_873 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_874;
    __VdfgRegularize_h6e95ff9d_0_874 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_875;
    __VdfgRegularize_h6e95ff9d_0_875 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_876;
    __VdfgRegularize_h6e95ff9d_0_876 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_877;
    __VdfgRegularize_h6e95ff9d_0_877 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_878;
    __VdfgRegularize_h6e95ff9d_0_878 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_879;
    __VdfgRegularize_h6e95ff9d_0_879 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_880;
    __VdfgRegularize_h6e95ff9d_0_880 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_881;
    __VdfgRegularize_h6e95ff9d_0_881 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_882;
    __VdfgRegularize_h6e95ff9d_0_882 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_883;
    __VdfgRegularize_h6e95ff9d_0_883 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_883 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_882 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_595 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_881 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_879 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_880 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_878 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_877 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_596 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_876 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_874 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_875 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_873 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_872 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_597 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_871 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_869 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_870 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_868 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_867 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_598 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_866 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_864 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_865 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_883) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_882) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_880)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_882) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_881) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_880)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_595) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_881) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_879)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_883) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_595) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_879))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_878) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_877) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_875)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_877) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_876) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_875)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_596) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_876) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_874)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_878) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_596) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_874))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_873) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_872) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_870)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_872) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_871) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_870)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_597) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_871) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_869)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_873) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_597) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_869))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_868) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_867) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_865)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_867) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_866) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_865)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_598) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_866) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_864)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_868) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_598) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_864))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__21__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__21__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_599;
    __VdfgRegularize_h6e95ff9d_0_599 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_600;
    __VdfgRegularize_h6e95ff9d_0_600 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_601;
    __VdfgRegularize_h6e95ff9d_0_601 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_602;
    __VdfgRegularize_h6e95ff9d_0_602 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_844;
    __VdfgRegularize_h6e95ff9d_0_844 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_845;
    __VdfgRegularize_h6e95ff9d_0_845 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_846;
    __VdfgRegularize_h6e95ff9d_0_846 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_847;
    __VdfgRegularize_h6e95ff9d_0_847 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_848;
    __VdfgRegularize_h6e95ff9d_0_848 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_849;
    __VdfgRegularize_h6e95ff9d_0_849 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_850;
    __VdfgRegularize_h6e95ff9d_0_850 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_851;
    __VdfgRegularize_h6e95ff9d_0_851 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_852;
    __VdfgRegularize_h6e95ff9d_0_852 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_853;
    __VdfgRegularize_h6e95ff9d_0_853 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_854;
    __VdfgRegularize_h6e95ff9d_0_854 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_855;
    __VdfgRegularize_h6e95ff9d_0_855 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_856;
    __VdfgRegularize_h6e95ff9d_0_856 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_857;
    __VdfgRegularize_h6e95ff9d_0_857 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_858;
    __VdfgRegularize_h6e95ff9d_0_858 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_859;
    __VdfgRegularize_h6e95ff9d_0_859 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_860;
    __VdfgRegularize_h6e95ff9d_0_860 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_861;
    __VdfgRegularize_h6e95ff9d_0_861 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_862;
    __VdfgRegularize_h6e95ff9d_0_862 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_863;
    __VdfgRegularize_h6e95ff9d_0_863 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_863 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_862 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_599 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_861 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_859 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_860 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_858 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_857 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_600 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_856 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_854 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_855 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_853 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_852 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_601 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_851 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_849 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_850 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_848 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_847 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_602 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_846 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_844 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_845 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_863) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_862) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_860)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_862) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_861) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_860)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_599) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_861) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_859)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_863) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_599) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_859))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_858) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_857) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_855)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_857) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_856) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_855)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_600) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_856) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_854)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_858) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_600) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_854))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_853) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_852) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_850)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_852) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_851) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_850)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_601) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_851) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_849)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_853) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_601) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_849))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_848) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_847) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_845)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_847) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_846) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_845)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_602) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_846) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_844)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_848) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_602) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_844))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__21__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__21__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[84U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[85U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[86U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[87U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x00000015U));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__21__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__21__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_599;
    __VdfgRegularize_h6e95ff9d_0_599 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_600;
    __VdfgRegularize_h6e95ff9d_0_600 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_601;
    __VdfgRegularize_h6e95ff9d_0_601 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_602;
    __VdfgRegularize_h6e95ff9d_0_602 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_844;
    __VdfgRegularize_h6e95ff9d_0_844 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_845;
    __VdfgRegularize_h6e95ff9d_0_845 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_846;
    __VdfgRegularize_h6e95ff9d_0_846 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_847;
    __VdfgRegularize_h6e95ff9d_0_847 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_848;
    __VdfgRegularize_h6e95ff9d_0_848 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_849;
    __VdfgRegularize_h6e95ff9d_0_849 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_850;
    __VdfgRegularize_h6e95ff9d_0_850 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_851;
    __VdfgRegularize_h6e95ff9d_0_851 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_852;
    __VdfgRegularize_h6e95ff9d_0_852 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_853;
    __VdfgRegularize_h6e95ff9d_0_853 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_854;
    __VdfgRegularize_h6e95ff9d_0_854 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_855;
    __VdfgRegularize_h6e95ff9d_0_855 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_856;
    __VdfgRegularize_h6e95ff9d_0_856 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_857;
    __VdfgRegularize_h6e95ff9d_0_857 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_858;
    __VdfgRegularize_h6e95ff9d_0_858 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_859;
    __VdfgRegularize_h6e95ff9d_0_859 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_860;
    __VdfgRegularize_h6e95ff9d_0_860 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_861;
    __VdfgRegularize_h6e95ff9d_0_861 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_862;
    __VdfgRegularize_h6e95ff9d_0_862 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_863;
    __VdfgRegularize_h6e95ff9d_0_863 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_863 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_862 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_599 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_861 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_859 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_860 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_858 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_857 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_600 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_856 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_854 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_855 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_853 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_852 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_601 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_851 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_849 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_850 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_848 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_847 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_602 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_846 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_844 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_845 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_863) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_862) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_860)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_862) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_861) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_860)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_599) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_861) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_859)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_863) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_599) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_859))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_858) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_857) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_855)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_857) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_856) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_855)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_600) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_856) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_854)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_858) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_600) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_854))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_853) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_852) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_850)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_852) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_851) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_850)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_601) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_851) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_849)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_853) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_601) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_849))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_848) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_847) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_845)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_847) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_846) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_845)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_602) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_846) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_844)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_848) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_602) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_844))))));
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
