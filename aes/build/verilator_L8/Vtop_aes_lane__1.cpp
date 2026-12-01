// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[20U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[21U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[22U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[23U];
    vlSelfRef.in_active = (1U & ((IData)(vlSymsp->TOP.aes_top__DOT__in_mask) 
                                 >> 5U));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__5__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_151;
    __VdfgRegularize_h6e95ff9d_0_151 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_152;
    __VdfgRegularize_h6e95ff9d_0_152 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_153;
    __VdfgRegularize_h6e95ff9d_0_153 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_154;
    __VdfgRegularize_h6e95ff9d_0_154 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_204;
    __VdfgRegularize_h6e95ff9d_0_204 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_205;
    __VdfgRegularize_h6e95ff9d_0_205 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_206;
    __VdfgRegularize_h6e95ff9d_0_206 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_207;
    __VdfgRegularize_h6e95ff9d_0_207 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_208;
    __VdfgRegularize_h6e95ff9d_0_208 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_209;
    __VdfgRegularize_h6e95ff9d_0_209 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_210;
    __VdfgRegularize_h6e95ff9d_0_210 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_211;
    __VdfgRegularize_h6e95ff9d_0_211 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_212;
    __VdfgRegularize_h6e95ff9d_0_212 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_213;
    __VdfgRegularize_h6e95ff9d_0_213 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_214;
    __VdfgRegularize_h6e95ff9d_0_214 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_215;
    __VdfgRegularize_h6e95ff9d_0_215 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_216;
    __VdfgRegularize_h6e95ff9d_0_216 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_217;
    __VdfgRegularize_h6e95ff9d_0_217 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_218;
    __VdfgRegularize_h6e95ff9d_0_218 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_219;
    __VdfgRegularize_h6e95ff9d_0_219 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_220;
    __VdfgRegularize_h6e95ff9d_0_220 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_221;
    __VdfgRegularize_h6e95ff9d_0_221 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_222;
    __VdfgRegularize_h6e95ff9d_0_222 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_223;
    __VdfgRegularize_h6e95ff9d_0_223 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_223 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_222 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_151 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_221 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_219 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_220 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_218 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_217 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_152 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_216 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_214 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_215 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_213 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_212 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_153 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_211 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_209 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_210 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_208 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_207 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_154 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_206 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_204 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_205 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_223) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_222) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_220)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_222) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_221) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_220)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_151) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_221) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_219)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_223) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_151) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_219))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_218) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_217) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_215)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_217) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_216) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_215)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_152) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_216) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_214)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_218) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_152) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_214))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_213) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_212) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_210)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_212) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_211) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_210)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_153) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_211) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_209)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_213) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_153) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_209))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_208) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_207) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_205)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_207) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_206) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_205)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_154) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_206) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_204)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_208) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_154) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_204))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_155;
    __VdfgRegularize_h6e95ff9d_0_155 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_156;
    __VdfgRegularize_h6e95ff9d_0_156 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_157;
    __VdfgRegularize_h6e95ff9d_0_157 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_158;
    __VdfgRegularize_h6e95ff9d_0_158 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_184;
    __VdfgRegularize_h6e95ff9d_0_184 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_185;
    __VdfgRegularize_h6e95ff9d_0_185 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_186;
    __VdfgRegularize_h6e95ff9d_0_186 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_187;
    __VdfgRegularize_h6e95ff9d_0_187 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_188;
    __VdfgRegularize_h6e95ff9d_0_188 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_189;
    __VdfgRegularize_h6e95ff9d_0_189 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_190;
    __VdfgRegularize_h6e95ff9d_0_190 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_191;
    __VdfgRegularize_h6e95ff9d_0_191 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_192;
    __VdfgRegularize_h6e95ff9d_0_192 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_193;
    __VdfgRegularize_h6e95ff9d_0_193 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_194;
    __VdfgRegularize_h6e95ff9d_0_194 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_195;
    __VdfgRegularize_h6e95ff9d_0_195 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_196;
    __VdfgRegularize_h6e95ff9d_0_196 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_197;
    __VdfgRegularize_h6e95ff9d_0_197 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_198;
    __VdfgRegularize_h6e95ff9d_0_198 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_199;
    __VdfgRegularize_h6e95ff9d_0_199 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_200;
    __VdfgRegularize_h6e95ff9d_0_200 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_201;
    __VdfgRegularize_h6e95ff9d_0_201 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_202;
    __VdfgRegularize_h6e95ff9d_0_202 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_203;
    __VdfgRegularize_h6e95ff9d_0_203 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_203 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_202 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_155 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_201 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_199 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_200 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_198 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_197 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_156 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_196 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_194 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_195 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_193 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_192 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_157 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_191 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_189 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_190 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_188 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_187 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_158 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_186 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_184 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_185 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_203) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_202) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_200)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_202) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_201) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_200)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_155) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_201) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_199)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_203) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_155) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_199))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_198) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_197) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_195)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_197) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_196) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_195)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_156) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_196) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_194)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_198) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_156) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_194))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_193) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_192) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_190)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_192) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_191) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_190)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_157) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_191) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_189)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_193) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_157) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_189))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_188) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_187) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_185)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_187) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_186) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_185)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_158) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_186) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_184)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_188) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_158) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_184))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[24U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[25U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[26U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[27U];
    vlSelfRef.in_active = (1U & ((IData)(vlSymsp->TOP.aes_top__DOT__in_mask) 
                                 >> 6U));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__6__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_155;
    __VdfgRegularize_h6e95ff9d_0_155 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_156;
    __VdfgRegularize_h6e95ff9d_0_156 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_157;
    __VdfgRegularize_h6e95ff9d_0_157 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_158;
    __VdfgRegularize_h6e95ff9d_0_158 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_184;
    __VdfgRegularize_h6e95ff9d_0_184 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_185;
    __VdfgRegularize_h6e95ff9d_0_185 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_186;
    __VdfgRegularize_h6e95ff9d_0_186 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_187;
    __VdfgRegularize_h6e95ff9d_0_187 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_188;
    __VdfgRegularize_h6e95ff9d_0_188 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_189;
    __VdfgRegularize_h6e95ff9d_0_189 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_190;
    __VdfgRegularize_h6e95ff9d_0_190 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_191;
    __VdfgRegularize_h6e95ff9d_0_191 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_192;
    __VdfgRegularize_h6e95ff9d_0_192 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_193;
    __VdfgRegularize_h6e95ff9d_0_193 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_194;
    __VdfgRegularize_h6e95ff9d_0_194 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_195;
    __VdfgRegularize_h6e95ff9d_0_195 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_196;
    __VdfgRegularize_h6e95ff9d_0_196 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_197;
    __VdfgRegularize_h6e95ff9d_0_197 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_198;
    __VdfgRegularize_h6e95ff9d_0_198 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_199;
    __VdfgRegularize_h6e95ff9d_0_199 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_200;
    __VdfgRegularize_h6e95ff9d_0_200 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_201;
    __VdfgRegularize_h6e95ff9d_0_201 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_202;
    __VdfgRegularize_h6e95ff9d_0_202 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_203;
    __VdfgRegularize_h6e95ff9d_0_203 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_203 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_202 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_155 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_201 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_199 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_200 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_198 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_197 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_156 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_196 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_194 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_195 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_193 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_192 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_157 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_191 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_189 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_190 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_188 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_187 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_158 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_186 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_184 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_185 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_203) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_202) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_200)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_202) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_201) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_200)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_155) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_201) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_199)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_203) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_155) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_199))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_198) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_197) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_195)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_197) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_196) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_195)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_156) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_196) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_194)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_198) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_156) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_194))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_193) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_192) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_190)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_192) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_191) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_190)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_157) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_191) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_189)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_193) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_157) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_189))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_188) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_187) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_185)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_187) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_186) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_185)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_158) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_186) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_184)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_188) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_158) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_184))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__0(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_159;
    __VdfgRegularize_h6e95ff9d_0_159 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_160;
    __VdfgRegularize_h6e95ff9d_0_160 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_161;
    __VdfgRegularize_h6e95ff9d_0_161 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_162;
    __VdfgRegularize_h6e95ff9d_0_162 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_164;
    __VdfgRegularize_h6e95ff9d_0_164 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_165;
    __VdfgRegularize_h6e95ff9d_0_165 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_166;
    __VdfgRegularize_h6e95ff9d_0_166 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_167;
    __VdfgRegularize_h6e95ff9d_0_167 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_168;
    __VdfgRegularize_h6e95ff9d_0_168 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_169;
    __VdfgRegularize_h6e95ff9d_0_169 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_170;
    __VdfgRegularize_h6e95ff9d_0_170 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_171;
    __VdfgRegularize_h6e95ff9d_0_171 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_172;
    __VdfgRegularize_h6e95ff9d_0_172 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_173;
    __VdfgRegularize_h6e95ff9d_0_173 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_174;
    __VdfgRegularize_h6e95ff9d_0_174 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_175;
    __VdfgRegularize_h6e95ff9d_0_175 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_176;
    __VdfgRegularize_h6e95ff9d_0_176 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_177;
    __VdfgRegularize_h6e95ff9d_0_177 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_178;
    __VdfgRegularize_h6e95ff9d_0_178 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_179;
    __VdfgRegularize_h6e95ff9d_0_179 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_180;
    __VdfgRegularize_h6e95ff9d_0_180 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_181;
    __VdfgRegularize_h6e95ff9d_0_181 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_182;
    __VdfgRegularize_h6e95ff9d_0_182 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_183;
    __VdfgRegularize_h6e95ff9d_0_183 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_183 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_182 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_159 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_181 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_179 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_180 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_178 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_177 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_160 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_176 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_174 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_175 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_173 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_172 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_161 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_171 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_169 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_170 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_168 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_167 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_162 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_166 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_164 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_165 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_183) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_182) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_180)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_182) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_181) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_180)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_159) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_181) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_179)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_183) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_159) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_179))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_178) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_177) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_175)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_177) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_176) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_175)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_160) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_176) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_174)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_178) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_160) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_174))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_173) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_172) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_170)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_172) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_171) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_170)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_161) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_171) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_169)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_173) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_161) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_169))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_168) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_167) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_165)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_167) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_166) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_165)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_162) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_166) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_164)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_168) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_162) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_164))))));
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

void Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ico_sequent__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.plain[0U] = vlSymsp->TOP.aes_top__DOT__in_blocks[28U];
    vlSelfRef.plain[1U] = vlSymsp->TOP.aes_top__DOT__in_blocks[29U];
    vlSelfRef.plain[2U] = vlSymsp->TOP.aes_top__DOT__in_blocks[30U];
    vlSelfRef.plain[3U] = vlSymsp->TOP.aes_top__DOT__in_blocks[31U];
    vlSelfRef.in_active = (1U & ((IData)(vlSymsp->TOP.aes_top__DOT__in_mask) 
                                 >> 7U));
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

void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__1(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__BRA__7__KET____DOT__u_lane__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_159;
    __VdfgRegularize_h6e95ff9d_0_159 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_160;
    __VdfgRegularize_h6e95ff9d_0_160 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_161;
    __VdfgRegularize_h6e95ff9d_0_161 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_162;
    __VdfgRegularize_h6e95ff9d_0_162 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_164;
    __VdfgRegularize_h6e95ff9d_0_164 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_165;
    __VdfgRegularize_h6e95ff9d_0_165 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_166;
    __VdfgRegularize_h6e95ff9d_0_166 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_167;
    __VdfgRegularize_h6e95ff9d_0_167 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_168;
    __VdfgRegularize_h6e95ff9d_0_168 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_169;
    __VdfgRegularize_h6e95ff9d_0_169 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_170;
    __VdfgRegularize_h6e95ff9d_0_170 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_171;
    __VdfgRegularize_h6e95ff9d_0_171 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_172;
    __VdfgRegularize_h6e95ff9d_0_172 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_173;
    __VdfgRegularize_h6e95ff9d_0_173 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_174;
    __VdfgRegularize_h6e95ff9d_0_174 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_175;
    __VdfgRegularize_h6e95ff9d_0_175 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_176;
    __VdfgRegularize_h6e95ff9d_0_176 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_177;
    __VdfgRegularize_h6e95ff9d_0_177 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_178;
    __VdfgRegularize_h6e95ff9d_0_178 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_179;
    __VdfgRegularize_h6e95ff9d_0_179 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_180;
    __VdfgRegularize_h6e95ff9d_0_180 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_181;
    __VdfgRegularize_h6e95ff9d_0_181 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_182;
    __VdfgRegularize_h6e95ff9d_0_182 = 0;
    CData/*7:0*/ __VdfgRegularize_h6e95ff9d_0_183;
    __VdfgRegularize_h6e95ff9d_0_183 = 0;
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
    __VdfgRegularize_h6e95ff9d_0_183 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_182 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_159 = ((IData)(vlSelfRef.u_mc0__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_181 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_179 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc0__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_180 = ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc0__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_178 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_177 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_160 = ((IData)(vlSelfRef.u_mc1__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_176 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_174 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc1__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_175 = ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc1__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_173 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_172 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_161 = ((IData)(vlSelfRef.u_mc2__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_171 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_169 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc2__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_170 = ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc2__DOT__d));
    __VdfgRegularize_h6e95ff9d_0_168 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__a), 1U)));
    __VdfgRegularize_h6e95ff9d_0_167 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__b), 1U)));
    __VdfgRegularize_h6e95ff9d_0_162 = ((IData)(vlSelfRef.u_mc3__DOT__a) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__b));
    __VdfgRegularize_h6e95ff9d_0_166 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__c), 1U)));
    __VdfgRegularize_h6e95ff9d_0_164 = (0x000000ffU 
                                        & ((0x1bU & 
                                            (- (IData)(
                                                       (1U 
                                                        & ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                                           >> 7U))))) 
                                           ^ VL_SHIFTL_III(8,8,32, (IData)(vlSelfRef.u_mc3__DOT__d), 1U)));
    __VdfgRegularize_h6e95ff9d_0_165 = ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                        ^ (IData)(vlSelfRef.u_mc3__DOT__d));
    vlSelfRef.u_mc0__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_183) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_182) 
                                       ^ ((IData)(vlSelfRef.u_mc0__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_180)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc0__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_182) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_181) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_180)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_159) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_181) 
                                         ^ ((IData)(vlSelfRef.u_mc0__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_179)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_183) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_159) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc0__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_179))))));
    vlSelfRef.u_mc1__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_178) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_177) 
                                       ^ ((IData)(vlSelfRef.u_mc1__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_175)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc1__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_177) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_176) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_175)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_160) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_176) 
                                         ^ ((IData)(vlSelfRef.u_mc1__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_174)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_178) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_160) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc1__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_174))))));
    vlSelfRef.u_mc2__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_173) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_172) 
                                       ^ ((IData)(vlSelfRef.u_mc2__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_170)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc2__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_172) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_171) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_170)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_161) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_171) 
                                         ^ ((IData)(vlSelfRef.u_mc2__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_169)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_173) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_161) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc2__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_169))))));
    vlSelfRef.u_mc3__DOT__out = (((((IData)(__VdfgRegularize_h6e95ff9d_0_168) 
                                    ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_167) 
                                       ^ ((IData)(vlSelfRef.u_mc3__DOT__b) 
                                          ^ (IData)(__VdfgRegularize_h6e95ff9d_0_165)))) 
                                   << 0x00000018U) 
                                  | (((IData)(vlSelfRef.u_mc3__DOT__a) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_167) 
                                         ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_166) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_165)))) 
                                     << 0x00000010U)) 
                                 | ((((IData)(__VdfgRegularize_h6e95ff9d_0_162) 
                                      ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_166) 
                                         ^ ((IData)(vlSelfRef.u_mc3__DOT__d) 
                                            ^ (IData)(__VdfgRegularize_h6e95ff9d_0_164)))) 
                                     << 8U) | ((IData)(__VdfgRegularize_h6e95ff9d_0_168) 
                                               ^ ((IData)(__VdfgRegularize_h6e95ff9d_0_162) 
                                                  ^ 
                                                  ((IData)(vlSelfRef.u_mc3__DOT__c) 
                                                   ^ (IData)(__VdfgRegularize_h6e95ff9d_0_164))))));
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
