// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__27__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__27__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[108U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[109U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[110U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[111U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x0000001bU));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__27__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__27__KET____DOT__u_lane__1\n"); );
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__28__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__28__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_627;
    __VdfgRegularize_h6e95ff9d_0_627 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_628;
    __VdfgRegularize_h6e95ff9d_0_628 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_629;
    __VdfgRegularize_h6e95ff9d_0_629 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_630;
    __VdfgRegularize_h6e95ff9d_0_630 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_704;
    __VdfgRegularize_h6e95ff9d_0_704 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_705;
    __VdfgRegularize_h6e95ff9d_0_705 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_706;
    __VdfgRegularize_h6e95ff9d_0_706 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_707;
    __VdfgRegularize_h6e95ff9d_0_707 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_708;
    __VdfgRegularize_h6e95ff9d_0_708 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_709;
    __VdfgRegularize_h6e95ff9d_0_709 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_710;
    __VdfgRegularize_h6e95ff9d_0_710 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_711;
    __VdfgRegularize_h6e95ff9d_0_711 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_712;
    __VdfgRegularize_h6e95ff9d_0_712 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_713;
    __VdfgRegularize_h6e95ff9d_0_713 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_714;
    __VdfgRegularize_h6e95ff9d_0_714 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_715;
    __VdfgRegularize_h6e95ff9d_0_715 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_716;
    __VdfgRegularize_h6e95ff9d_0_716 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_717;
    __VdfgRegularize_h6e95ff9d_0_717 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_718;
    __VdfgRegularize_h6e95ff9d_0_718 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_719;
    __VdfgRegularize_h6e95ff9d_0_719 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_720;
    __VdfgRegularize_h6e95ff9d_0_720 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_721;
    __VdfgRegularize_h6e95ff9d_0_721 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_722;
    __VdfgRegularize_h6e95ff9d_0_722 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_723;
    __VdfgRegularize_h6e95ff9d_0_723 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_723 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_722 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_627 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_721 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_719 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_720 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_718 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_717 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_628 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_716 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_714 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_715 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_713 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_712 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_629 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_711 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_709 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_710 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_708 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_707 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_630 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_706 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_704 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_705 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_723) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_722) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_720)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_722) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_721) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_720)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_627) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_721) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_719)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_723) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_627) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_719))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_718) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_717) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_715)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_717) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_716) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_715)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_628) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_716) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_714)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_718) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_628) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_714))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_713) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_712) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_710)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_712) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_711) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_710)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_629) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_711) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_709)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_713) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_629) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_709))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_708) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_707) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_705)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_707) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_706) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_705)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_630) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_706) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_704)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_708) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_630) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_704))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__28__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__28__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[112U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[113U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[114U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[115U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x0000001cU));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__28__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__28__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_627;
    __VdfgRegularize_h6e95ff9d_0_627 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_628;
    __VdfgRegularize_h6e95ff9d_0_628 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_629;
    __VdfgRegularize_h6e95ff9d_0_629 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_630;
    __VdfgRegularize_h6e95ff9d_0_630 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_704;
    __VdfgRegularize_h6e95ff9d_0_704 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_705;
    __VdfgRegularize_h6e95ff9d_0_705 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_706;
    __VdfgRegularize_h6e95ff9d_0_706 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_707;
    __VdfgRegularize_h6e95ff9d_0_707 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_708;
    __VdfgRegularize_h6e95ff9d_0_708 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_709;
    __VdfgRegularize_h6e95ff9d_0_709 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_710;
    __VdfgRegularize_h6e95ff9d_0_710 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_711;
    __VdfgRegularize_h6e95ff9d_0_711 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_712;
    __VdfgRegularize_h6e95ff9d_0_712 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_713;
    __VdfgRegularize_h6e95ff9d_0_713 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_714;
    __VdfgRegularize_h6e95ff9d_0_714 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_715;
    __VdfgRegularize_h6e95ff9d_0_715 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_716;
    __VdfgRegularize_h6e95ff9d_0_716 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_717;
    __VdfgRegularize_h6e95ff9d_0_717 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_718;
    __VdfgRegularize_h6e95ff9d_0_718 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_719;
    __VdfgRegularize_h6e95ff9d_0_719 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_720;
    __VdfgRegularize_h6e95ff9d_0_720 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_721;
    __VdfgRegularize_h6e95ff9d_0_721 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_722;
    __VdfgRegularize_h6e95ff9d_0_722 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_723;
    __VdfgRegularize_h6e95ff9d_0_723 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_723 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_722 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_627 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_721 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_719 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_720 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_718 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_717 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_628 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_716 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_714 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_715 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_713 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_712 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_629 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_711 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_709 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_710 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_708 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_707 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_630 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_706 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_704 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_705 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_723) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_722) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_720)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_722) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_721) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_720)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_627) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_721) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_719)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_723) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_627) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_719))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_718) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_717) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_715)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_717) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_716) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_715)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_628) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_716) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_714)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_718) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_628) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_714))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_713) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_712) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_710)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_712) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_711) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_710)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_629) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_711) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_709)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_713) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_629) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_709))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_708) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_707) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_705)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_707) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_706) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_705)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_630) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_706) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_704)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_708) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_630) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_704))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__29__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__29__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_631;
    __VdfgRegularize_h6e95ff9d_0_631 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_632;
    __VdfgRegularize_h6e95ff9d_0_632 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_633;
    __VdfgRegularize_h6e95ff9d_0_633 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_634;
    __VdfgRegularize_h6e95ff9d_0_634 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_684;
    __VdfgRegularize_h6e95ff9d_0_684 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_685;
    __VdfgRegularize_h6e95ff9d_0_685 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_686;
    __VdfgRegularize_h6e95ff9d_0_686 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_687;
    __VdfgRegularize_h6e95ff9d_0_687 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_688;
    __VdfgRegularize_h6e95ff9d_0_688 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_689;
    __VdfgRegularize_h6e95ff9d_0_689 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_690;
    __VdfgRegularize_h6e95ff9d_0_690 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_691;
    __VdfgRegularize_h6e95ff9d_0_691 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_692;
    __VdfgRegularize_h6e95ff9d_0_692 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_693;
    __VdfgRegularize_h6e95ff9d_0_693 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_694;
    __VdfgRegularize_h6e95ff9d_0_694 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_695;
    __VdfgRegularize_h6e95ff9d_0_695 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_696;
    __VdfgRegularize_h6e95ff9d_0_696 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_697;
    __VdfgRegularize_h6e95ff9d_0_697 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_698;
    __VdfgRegularize_h6e95ff9d_0_698 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_699;
    __VdfgRegularize_h6e95ff9d_0_699 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_700;
    __VdfgRegularize_h6e95ff9d_0_700 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_701;
    __VdfgRegularize_h6e95ff9d_0_701 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_702;
    __VdfgRegularize_h6e95ff9d_0_702 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_703;
    __VdfgRegularize_h6e95ff9d_0_703 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_703 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_702 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_631 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_701 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_699 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_700 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_698 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_697 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_632 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_696 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_694 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_695 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_693 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_692 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_633 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_691 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_689 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_690 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_688 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_687 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_634 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_686 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_684 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_685 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_703) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_702) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_700)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_702) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_701) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_700)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_631) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_701) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_699)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_703) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_631) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_699))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_698) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_697) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_695)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_697) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_696) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_695)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_632) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_696) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_694)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_698) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_632) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_694))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_693) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_692) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_690)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_692) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_691) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_690)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_633) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_691) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_689)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_693) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_633) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_689))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_688) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_687) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_685)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_687) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_686) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_685)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_634) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_686) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_684)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_688) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_634) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_684))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__29__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__29__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[116U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[117U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[118U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[119U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x0000001dU));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__29__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__29__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_631;
    __VdfgRegularize_h6e95ff9d_0_631 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_632;
    __VdfgRegularize_h6e95ff9d_0_632 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_633;
    __VdfgRegularize_h6e95ff9d_0_633 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_634;
    __VdfgRegularize_h6e95ff9d_0_634 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_684;
    __VdfgRegularize_h6e95ff9d_0_684 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_685;
    __VdfgRegularize_h6e95ff9d_0_685 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_686;
    __VdfgRegularize_h6e95ff9d_0_686 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_687;
    __VdfgRegularize_h6e95ff9d_0_687 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_688;
    __VdfgRegularize_h6e95ff9d_0_688 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_689;
    __VdfgRegularize_h6e95ff9d_0_689 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_690;
    __VdfgRegularize_h6e95ff9d_0_690 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_691;
    __VdfgRegularize_h6e95ff9d_0_691 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_692;
    __VdfgRegularize_h6e95ff9d_0_692 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_693;
    __VdfgRegularize_h6e95ff9d_0_693 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_694;
    __VdfgRegularize_h6e95ff9d_0_694 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_695;
    __VdfgRegularize_h6e95ff9d_0_695 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_696;
    __VdfgRegularize_h6e95ff9d_0_696 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_697;
    __VdfgRegularize_h6e95ff9d_0_697 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_698;
    __VdfgRegularize_h6e95ff9d_0_698 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_699;
    __VdfgRegularize_h6e95ff9d_0_699 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_700;
    __VdfgRegularize_h6e95ff9d_0_700 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_701;
    __VdfgRegularize_h6e95ff9d_0_701 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_702;
    __VdfgRegularize_h6e95ff9d_0_702 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_703;
    __VdfgRegularize_h6e95ff9d_0_703 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_703 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_702 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_631 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_701 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_699 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_700 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_698 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_697 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_632 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_696 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_694 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_695 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_693 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_692 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_633 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_691 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_689 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_690 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_688 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_687 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_634 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_686 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_684 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_685 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_703) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_702) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_700)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_702) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_701) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_700)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_631) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_701) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_699)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_703) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_631) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_699))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_698) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_697) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_695)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_697) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_696) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_695)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_632) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_696) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_694)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_698) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_632) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_694))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_693) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_692) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_690)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_692) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_691) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_690)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_633) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_691) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_689)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_693) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_633) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_689))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_688) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_687) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_685)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_687) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_686) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_685)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_634) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_686) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_684)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_688) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_634) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_684))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__30__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__30__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_635;
    __VdfgRegularize_h6e95ff9d_0_635 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_636;
    __VdfgRegularize_h6e95ff9d_0_636 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_637;
    __VdfgRegularize_h6e95ff9d_0_637 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_638;
    __VdfgRegularize_h6e95ff9d_0_638 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_664;
    __VdfgRegularize_h6e95ff9d_0_664 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_665;
    __VdfgRegularize_h6e95ff9d_0_665 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_666;
    __VdfgRegularize_h6e95ff9d_0_666 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_667;
    __VdfgRegularize_h6e95ff9d_0_667 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_668;
    __VdfgRegularize_h6e95ff9d_0_668 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_669;
    __VdfgRegularize_h6e95ff9d_0_669 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_670;
    __VdfgRegularize_h6e95ff9d_0_670 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_671;
    __VdfgRegularize_h6e95ff9d_0_671 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_672;
    __VdfgRegularize_h6e95ff9d_0_672 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_673;
    __VdfgRegularize_h6e95ff9d_0_673 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_674;
    __VdfgRegularize_h6e95ff9d_0_674 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_675;
    __VdfgRegularize_h6e95ff9d_0_675 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_676;
    __VdfgRegularize_h6e95ff9d_0_676 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_677;
    __VdfgRegularize_h6e95ff9d_0_677 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_678;
    __VdfgRegularize_h6e95ff9d_0_678 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_679;
    __VdfgRegularize_h6e95ff9d_0_679 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_680;
    __VdfgRegularize_h6e95ff9d_0_680 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_681;
    __VdfgRegularize_h6e95ff9d_0_681 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_682;
    __VdfgRegularize_h6e95ff9d_0_682 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_683;
    __VdfgRegularize_h6e95ff9d_0_683 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_683 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_682 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_635 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_681 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_679 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_680 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_678 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_677 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_636 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_676 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_674 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_675 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_673 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_672 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_637 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_671 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_669 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_670 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_668 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_667 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_638 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_666 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_664 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_665 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_683) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_682) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_680)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_682) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_681) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_680)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_635) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_681) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_679)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_683) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_635) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_679))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_678) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_677) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_675)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_677) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_676) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_675)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_636) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_676) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_674)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_678) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_636) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_674))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_673) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_672) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_670)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_672) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_671) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_670)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_637) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_671) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_669)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_673) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_637) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_669))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_668) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_667) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_665)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_667) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_666) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_665)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_638) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_666) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_664)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_668) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_638) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_664))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__30__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__30__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[120U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[121U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[122U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[123U];
    vlSelfRef.in_active = (1U & (vlSymsp->TOP.aes_top__DOT__in_mask 
                                 >> 0x0000001eU));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__30__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__30__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_635;
    __VdfgRegularize_h6e95ff9d_0_635 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_636;
    __VdfgRegularize_h6e95ff9d_0_636 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_637;
    __VdfgRegularize_h6e95ff9d_0_637 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_638;
    __VdfgRegularize_h6e95ff9d_0_638 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_664;
    __VdfgRegularize_h6e95ff9d_0_664 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_665;
    __VdfgRegularize_h6e95ff9d_0_665 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_666;
    __VdfgRegularize_h6e95ff9d_0_666 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_667;
    __VdfgRegularize_h6e95ff9d_0_667 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_668;
    __VdfgRegularize_h6e95ff9d_0_668 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_669;
    __VdfgRegularize_h6e95ff9d_0_669 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_670;
    __VdfgRegularize_h6e95ff9d_0_670 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_671;
    __VdfgRegularize_h6e95ff9d_0_671 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_672;
    __VdfgRegularize_h6e95ff9d_0_672 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_673;
    __VdfgRegularize_h6e95ff9d_0_673 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_674;
    __VdfgRegularize_h6e95ff9d_0_674 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_675;
    __VdfgRegularize_h6e95ff9d_0_675 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_676;
    __VdfgRegularize_h6e95ff9d_0_676 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_677;
    __VdfgRegularize_h6e95ff9d_0_677 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_678;
    __VdfgRegularize_h6e95ff9d_0_678 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_679;
    __VdfgRegularize_h6e95ff9d_0_679 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_680;
    __VdfgRegularize_h6e95ff9d_0_680 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_681;
    __VdfgRegularize_h6e95ff9d_0_681 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_682;
    __VdfgRegularize_h6e95ff9d_0_682 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_683;
    __VdfgRegularize_h6e95ff9d_0_683 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_683 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_682 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_635 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_681 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_679 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_680 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_678 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_677 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_636 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_676 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_674 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_675 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_673 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_672 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_637 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_671 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_669 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_670 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_668 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_667 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_638 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_666 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_664 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_665 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_683) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_682) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_680)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_682) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_681) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_680)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_635) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_681) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_679)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_683) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_635) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_679))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_678) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_677) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_675)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_677) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_676) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_675)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_636) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_676) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_674)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_678) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_636) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_674))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_673) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_672) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_670)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_672) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_671) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_670)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_637) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_671) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_669)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_673) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_637) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_669))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_668) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_667) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_665)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_667) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_666) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_665)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_638) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_666) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_664)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_668) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_638) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_664))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__31__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__31__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_639;
    __VdfgRegularize_h6e95ff9d_0_639 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_640;
    __VdfgRegularize_h6e95ff9d_0_640 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_641;
    __VdfgRegularize_h6e95ff9d_0_641 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_642;
    __VdfgRegularize_h6e95ff9d_0_642 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_644;
    __VdfgRegularize_h6e95ff9d_0_644 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_645;
    __VdfgRegularize_h6e95ff9d_0_645 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_646;
    __VdfgRegularize_h6e95ff9d_0_646 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_647;
    __VdfgRegularize_h6e95ff9d_0_647 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_648;
    __VdfgRegularize_h6e95ff9d_0_648 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_649;
    __VdfgRegularize_h6e95ff9d_0_649 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_650;
    __VdfgRegularize_h6e95ff9d_0_650 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_651;
    __VdfgRegularize_h6e95ff9d_0_651 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_652;
    __VdfgRegularize_h6e95ff9d_0_652 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_653;
    __VdfgRegularize_h6e95ff9d_0_653 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_654;
    __VdfgRegularize_h6e95ff9d_0_654 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_655;
    __VdfgRegularize_h6e95ff9d_0_655 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_656;
    __VdfgRegularize_h6e95ff9d_0_656 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_657;
    __VdfgRegularize_h6e95ff9d_0_657 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_658;
    __VdfgRegularize_h6e95ff9d_0_658 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_659;
    __VdfgRegularize_h6e95ff9d_0_659 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_660;
    __VdfgRegularize_h6e95ff9d_0_660 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_661;
    __VdfgRegularize_h6e95ff9d_0_661 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_662;
    __VdfgRegularize_h6e95ff9d_0_662 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_663;
    __VdfgRegularize_h6e95ff9d_0_663 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_663 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_662 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_639 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_661 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_659 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_660 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_658 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_657 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_640 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_656 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_654 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_655 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_653 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_652 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_641 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_651 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_649 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_650 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_648 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_647 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_642 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_646 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_644 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_645 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_663) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_662) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_660)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_662) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_661) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_660)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_639) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_661) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_659)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_663) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_639) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_659))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_658) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_657) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_655)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_657) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_656) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_655)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_640) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_656) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_654)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_658) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_640) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_654))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_653) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_652) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_650)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_652) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_651) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_650)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_641) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_651) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_649)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_653) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_641) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_649))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_648) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_647) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_645)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_647) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_646) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_645)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_642) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_646) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_644)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_648) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_642) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_644))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__31__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__31__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[124U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[125U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[126U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[127U];
    vlSelfRef.in_active = (vlSymsp->TOP.aes_top__DOT__in_mask 
                           >> 0x0000001fU);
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__31__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__31__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_639;
    __VdfgRegularize_h6e95ff9d_0_639 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_640;
    __VdfgRegularize_h6e95ff9d_0_640 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_641;
    __VdfgRegularize_h6e95ff9d_0_641 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_642;
    __VdfgRegularize_h6e95ff9d_0_642 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_644;
    __VdfgRegularize_h6e95ff9d_0_644 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_645;
    __VdfgRegularize_h6e95ff9d_0_645 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_646;
    __VdfgRegularize_h6e95ff9d_0_646 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_647;
    __VdfgRegularize_h6e95ff9d_0_647 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_648;
    __VdfgRegularize_h6e95ff9d_0_648 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_649;
    __VdfgRegularize_h6e95ff9d_0_649 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_650;
    __VdfgRegularize_h6e95ff9d_0_650 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_651;
    __VdfgRegularize_h6e95ff9d_0_651 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_652;
    __VdfgRegularize_h6e95ff9d_0_652 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_653;
    __VdfgRegularize_h6e95ff9d_0_653 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_654;
    __VdfgRegularize_h6e95ff9d_0_654 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_655;
    __VdfgRegularize_h6e95ff9d_0_655 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_656;
    __VdfgRegularize_h6e95ff9d_0_656 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_657;
    __VdfgRegularize_h6e95ff9d_0_657 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_658;
    __VdfgRegularize_h6e95ff9d_0_658 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_659;
    __VdfgRegularize_h6e95ff9d_0_659 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_660;
    __VdfgRegularize_h6e95ff9d_0_660 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_661;
    __VdfgRegularize_h6e95ff9d_0_661 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_662;
    __VdfgRegularize_h6e95ff9d_0_662 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_663;
    __VdfgRegularize_h6e95ff9d_0_663 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_663 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_662 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_639 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_661 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_659 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_660 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_658 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_657 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_640 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_656 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_654 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_655 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_653 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_652 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_641 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_651 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_649 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_650 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_648 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_647 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_642 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_646 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_644 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_645 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_663) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_662) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_660)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_662) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_661) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_660)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_639) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_661) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_659)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_663) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_639) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_659))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_658) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_657) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_655)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_657) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_656) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_655)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_640) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_656) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_654)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_658) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_640) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_654))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_653) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_652) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_650)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_652) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_651) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_650)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_641) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_651) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_649)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_653) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_641) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_649))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_648) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_647) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_645)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_647) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_646) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_645)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_642) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_646) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_644)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_648) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_642) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_644))))));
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
