// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__12__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__12__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[0U] 
                      >> 0x00000018U);
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__13__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__13__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (0x000000ffU & (vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[0U] 
                                     >> 0x00000010U));
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__14__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__14__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (0x000000ffU & (vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[0U] 
                                     >> 8U));
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__15__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__15__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (0x000000ffU & vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__0__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[0U]);
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__0__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__0__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[3U] 
                      >> 0x00000018U);
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__1__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__1__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (0x000000ffU & (vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[3U] 
                                     >> 0x00000010U));
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__2__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__2__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (0x000000ffU & (vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[3U] 
                                     >> 8U));
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__3__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__3__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (0x000000ffU & vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[3U]);
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__4__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__4__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[2U] 
                      >> 0x00000018U);
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__5__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__5__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (0x000000ffU & (vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[2U] 
                                     >> 0x00000010U));
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__6__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__6__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (0x000000ffU & (vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[2U] 
                                     >> 8U));
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__7__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__7__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (0x000000ffU & vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[2U]);
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}

void Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__8__KET____DOT__u_sbox__0(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtop_aes_sbox_byte___ico_sequent__TOP__aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__SB__BRA__8__KET____DOT__u_sbox__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.in_b = (vlSymsp->TOP.aes_top_corrupt__DOT__dut__DOT__G_LANE__BRA__1__KET____DOT__u_lane__DOT__u_sbox__DOT__in_bytes[1U] 
                      >> 0x00000018U);
    vlSelfRef.out_b = (0x000000ffU & ((0x00000080U 
                                       & (IData)(vlSelfRef.in_b))
                                       ? ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x16U
                                                       : 0xbbU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x54U
                                                       : 0xb0U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0fU
                                                       : 0x2dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x99U
                                                       : 0x41U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x68U
                                                       : 0x42U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe6U
                                                       : 0xbfU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0dU
                                                       : 0x89U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa1U
                                                       : 0x8cU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdfU
                                                       : 0x28U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x55U
                                                       : 0xceU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe9U
                                                       : 0x87U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1eU
                                                       : 0x9bU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x94U
                                                       : 0x8eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd9U
                                                       : 0x69U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x11U
                                                       : 0x98U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf8U
                                                       : 0xe1U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9eU
                                                       : 0x1dU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc1U
                                                       : 0x86U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb9U
                                                       : 0x57U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x35U
                                                       : 0x61U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0eU
                                                       : 0xf6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 3U
                                                       : 0x48U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x66U
                                                       : 0xb5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3eU
                                                       : 0x70U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8aU
                                                       : 0x8bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xbdU
                                                       : 0x4bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1fU
                                                       : 0x74U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xddU
                                                       : 0xe8U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc6U
                                                       : 0xb4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa6U
                                                       : 0x1cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2eU
                                                       : 0x25U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x78U
                                                       : 0xbaU))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 8U
                                                       : 0xaeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7aU
                                                       : 0x65U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeaU
                                                       : 0xf4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x56U
                                                       : 0x6cU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa9U
                                                       : 0x4eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd5U
                                                       : 0x8dU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6dU
                                                       : 0x37U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc8U
                                                       : 0xe7U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x79U
                                                       : 0xe4U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x95U
                                                       : 0x91U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x62U
                                                       : 0xacU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd3U
                                                       : 0xc2U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5cU
                                                       : 0x24U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 6U
                                                       : 0x49U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0aU
                                                       : 0x3aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x32U
                                                       : 0xe0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdbU
                                                       : 0x0bU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5eU
                                                       : 0xdeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x14U
                                                       : 0xb8U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xeeU
                                                       : 0x46U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x88U
                                                       : 0x90U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2aU
                                                       : 0x22U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xdcU
                                                       : 0x4fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x81U
                                                       : 0x60U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x73U
                                                       : 0x19U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5dU
                                                       : 0x64U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3dU
                                                       : 0x7eU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa7U
                                                       : 0xc4U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x17U
                                                       : 0x44U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x97U
                                                       : 0x5fU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xecU
                                                       : 0x13U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x0cU
                                                       : 0xcdU)))))))
                                       : ((0x00000040U 
                                           & (IData)(vlSelfRef.in_b))
                                           ? ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd2U
                                                       : 0xf3U)
                                                      : 
                                                     (0x10U 
                                                      | (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b))))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x21U
                                                       : 0xdaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb6U
                                                       : 0xbcU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf5U
                                                       : 0x38U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9dU
                                                       : 0x92U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x8fU
                                                       : 0x40U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa3U
                                                       : 0x51U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa8U
                                                       : 0x9fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3cU
                                                       : 0x50U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7fU
                                                       : 2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf9U
                                                       : 0x45U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x85U
                                                       : 0x33U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4dU
                                                       : 0x43U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfbU
                                                       : 0xaaU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xefU
                                                       : 0xd0U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcfU
                                                       : 0x58U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x4cU
                                                       : 0x4aU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x39U
                                                       : 0xbeU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xcbU
                                                       : 0x6aU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x5bU
                                                       : 0xb1U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfcU
                                                       : 0x20U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     (0xedU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelfRef.in_b)))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd1U
                                                       : 0x53U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x84U
                                                       : 0x2fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe3U
                                                       : 0x29U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xb3U
                                                       : 0xd6U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3bU
                                                       : 0x52U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa0U
                                                       : 0x5aU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6eU
                                                       : 0x1bU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x1aU
                                                       : 0x2cU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x83U
                                                       : 9U))))))
                                           : ((0x00000020U 
                                               & (IData)(vlSelfRef.in_b))
                                               ? ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x75U
                                                       : 0xb2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x27U
                                                       : 0xebU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xe2U
                                                       : 0x80U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x12U
                                                       : 7U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x9aU
                                                       : 5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x96U
                                                       : 0x18U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc3U
                                                       : 0x23U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc7U
                                                       : 4U))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x15U
                                                       : 0x31U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd8U
                                                       : 0x71U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf1U
                                                       : 0xe5U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa5U
                                                       : 0x34U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xccU
                                                       : 0xf7U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x3fU
                                                       : 0x36U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x26U
                                                       : 0x93U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xfdU
                                                       : 0xb7U)))))
                                               : ((0x00000010U 
                                                   & (IData)(vlSelfRef.in_b))
                                                   ? 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc0U
                                                       : 0x72U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xa4U
                                                       : 0x9cU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xafU
                                                       : 0xa2U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd4U
                                                       : 0xadU)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xf0U
                                                       : 0x47U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x59U
                                                       : 0xfaU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7dU
                                                       : 0xc9U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x82U
                                                       : 0xcaU))))
                                                   : 
                                                  ((8U 
                                                    & (IData)(vlSelfRef.in_b))
                                                    ? 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x76U
                                                       : 0xabU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xd7U
                                                       : 0xfeU))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x2bU
                                                       : 0x67U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 1U
                                                       : 0x30U)))
                                                    : 
                                                   ((4U 
                                                     & (IData)(vlSelfRef.in_b))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0xc5U
                                                       : 0x6fU)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x6bU
                                                       : 0xf2U))
                                                     : 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.in_b))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7bU
                                                       : 0x77U)
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.in_b))
                                                       ? 0x7cU
                                                       : 0x63U)))))))));
}
