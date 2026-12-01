// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf);
void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__0(Vtop_aes_lane* vlSelf);
void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf);
void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__1(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__0(Vtop_aes_lane* vlSelf);
void Vtop___024root___nba_comb__TOP__1(Vtop___024root* vlSelf);
void Vtop___024root___nba_comb__TOP__2(Vtop___024root* vlSelf);
void Vtop___024root___nba_comb__TOP__3(Vtop___024root* vlSelf);
void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__2(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__3(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__4(Vtop_aes_lane* vlSelf);
void Vtop___024root___nba_comb__TOP__5(Vtop___024root* vlSelf);
void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__5(Vtop_aes_lane* vlSelf);
void Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__6(Vtop_aes_lane* vlSelf);

void Vtop___024root___eval_body__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_body__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((8ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane));
    }
    if ((((4ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_sequent__TOP__1(vlSelf);
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__1((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane));
    }
    if ((((0x0000000000000020ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane));
    }
    if ((((0x0000000000000010ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_sequent__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__0((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane));
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__0
            vlSelfRef.aes_top__DOT__dbg_sub0[0U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane.sub_dbg[0U];
            vlSelfRef.aes_top__DOT__dbg_sub0[1U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane.sub_dbg[1U];
            vlSelfRef.aes_top__DOT__dbg_sub0[2U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane.sub_dbg[2U];
            vlSelfRef.aes_top__DOT__dbg_sub0[3U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane.sub_dbg[3U];
            vlSelfRef.aes_top__DOT__dbg_state0[0U] 
                = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane.state[0U];
            vlSelfRef.aes_top__DOT__dbg_state0[1U] 
                = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane.state[1U];
            vlSelfRef.aes_top__DOT__dbg_state0[2U] 
                = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane.state[2U];
            vlSelfRef.aes_top__DOT__dbg_state0[3U] 
                = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane.state[3U];
            vlSelfRef.__VprimaryPorts.dbg_sub0[0U] 
                = vlSelfRef.aes_top__DOT__dbg_sub0[0U];
            vlSelfRef.__VprimaryPorts.dbg_sub0[1U] 
                = vlSelfRef.aes_top__DOT__dbg_sub0[1U];
            vlSelfRef.__VprimaryPorts.dbg_sub0[2U] 
                = vlSelfRef.aes_top__DOT__dbg_sub0[2U];
            vlSelfRef.__VprimaryPorts.dbg_sub0[3U] 
                = vlSelfRef.aes_top__DOT__dbg_sub0[3U];
            vlSelfRef.__VprimaryPorts.dbg_state0[0U] 
                = vlSelfRef.aes_top__DOT__dbg_state0[0U];
            vlSelfRef.__VprimaryPorts.dbg_state0[1U] 
                = vlSelfRef.aes_top__DOT__dbg_state0[1U];
            vlSelfRef.__VprimaryPorts.dbg_state0[2U] 
                = vlSelfRef.aes_top__DOT__dbg_state0[2U];
            vlSelfRef.__VprimaryPorts.dbg_state0[3U] 
                = vlSelfRef.aes_top__DOT__dbg_state0[3U];
        }
    }
    if ((((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_comb__TOP__1(vlSelf);
        Vtop___024root___nba_comb__TOP__2(vlSelf);
        Vtop___024root___nba_comb__TOP__3(vlSelf);
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__2((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__2((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane));
    }
    if ((((6ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _nba_hybrid__TOP__0
            vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc 
                = (((((((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___00_) 
                        << 1U) | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___08_)) 
                      & (- (::IData)((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___01_)))) 
                     << 6U) | (((((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___03_) 
                                  << 1U) | (1U & (~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___06_)))) 
                                & (- (::IData)((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___02_)))) 
                               << 4U)) | ((((2U & (
                                                   (~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___11_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___09_))) 
                                                   << 1U)) 
                                            | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___12_) 
                                               | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___07_))) 
                                           << 2U) | 
                                          ((2U & ((~ 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___04_) 
                                                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___09_))) 
                                                  << 1U)) 
                                           | ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__idx) 
                                                  >> 2U)) 
                                              & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___05_)))));
            vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___09_ 
                = (1U & (~ (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__idx) 
                             >> 3U) & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc))));
            vlSelfRef.aes_top__DOT__u_keys__DOT__rc 
                = vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc;
        }
    }
    if ((((4ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__3((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__3((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane));
    }
    if ((((0x0000000000000024ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__4((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane));
    }
    if ((((0x0000000000000014ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__4((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane));
    }
    if ((((0x0000000000000030ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__4
            vlSelfRef.aes_top__DOT__lane_sub[0U] = vlSelfRef.aes_top__DOT__dbg_sub0[0U];
            vlSelfRef.aes_top__DOT__lane_sub[1U] = vlSelfRef.aes_top__DOT__dbg_sub0[1U];
            vlSelfRef.aes_top__DOT__lane_sub[2U] = vlSelfRef.aes_top__DOT__dbg_sub0[2U];
            vlSelfRef.aes_top__DOT__lane_sub[3U] = vlSelfRef.aes_top__DOT__dbg_sub0[3U];
            vlSelfRef.aes_top__DOT__lane_sub[4U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane.sub_dbg[0U];
            vlSelfRef.aes_top__DOT__lane_sub[5U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane.sub_dbg[1U];
            vlSelfRef.aes_top__DOT__lane_sub[6U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane.sub_dbg[2U];
            vlSelfRef.aes_top__DOT__lane_sub[7U] = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane.sub_dbg[3U];
            vlSelfRef.aes_top__DOT__lane_state[0U] 
                = vlSelfRef.aes_top__DOT__dbg_state0[0U];
            vlSelfRef.aes_top__DOT__lane_state[1U] 
                = vlSelfRef.aes_top__DOT__dbg_state0[1U];
            vlSelfRef.aes_top__DOT__lane_state[2U] 
                = vlSelfRef.aes_top__DOT__dbg_state0[2U];
            vlSelfRef.aes_top__DOT__lane_state[3U] 
                = vlSelfRef.aes_top__DOT__dbg_state0[3U];
            vlSelfRef.aes_top__DOT__lane_state[4U] 
                = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane.state[0U];
            vlSelfRef.aes_top__DOT__lane_state[5U] 
                = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane.state[1U];
            vlSelfRef.aes_top__DOT__lane_state[6U] 
                = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane.state[2U];
            vlSelfRef.aes_top__DOT__lane_state[7U] 
                = vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane.state[3U];
        }
    }
    if ((((0x000000000000000eULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop___024root___nba_comb__TOP__5(vlSelf);
    }
    if ((((0x000000000000000cULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__5((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane));
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__5((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane));
    }
    if ((((0x000000000000002cULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__6((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b1__05d__02eu_lane));
    }
    if ((((0x000000000000001cULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        Vtop_aes_lane___nba_comb__TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane__6((&vlSymsp->vlInst.TOP__aes_top__DOT__G_LANE__05b0__05d__02eu_lane));
    }
    if ((((0x0000000000000034ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
        {
            // Body
            // Inlined CFunc: _nba_comb__TOP__6
            vlSelfRef.aes_top__DOT__out_blocks[0U] 
                = (vlSelfRef.aes_top__DOT__dbg_state0[0U] 
                   & (- (::IData)((1U & (::IData)(vlSelfRef.aes_top__DOT__m_hold)))));
            vlSelfRef.aes_top__DOT__out_blocks[1U] 
                = (vlSelfRef.aes_top__DOT__dbg_state0[1U] 
                   & (- (::IData)((1U & (::IData)(vlSelfRef.aes_top__DOT__m_hold)))));
            vlSelfRef.aes_top__DOT__out_blocks[2U] 
                = (vlSelfRef.aes_top__DOT__dbg_state0[2U] 
                   & (- (::IData)((1U & (::IData)(vlSelfRef.aes_top__DOT__m_hold)))));
            vlSelfRef.aes_top__DOT__out_blocks[3U] 
                = (vlSelfRef.aes_top__DOT__dbg_state0[3U] 
                   & (- (::IData)((1U & (::IData)(vlSelfRef.aes_top__DOT__m_hold)))));
            vlSelfRef.aes_top__DOT__out_blocks[4U] 
                = ((- (::IData)((1U & ((::IData)(vlSelfRef.aes_top__DOT__m_hold) 
                                       >> 1U)))) & vlSelfRef.aes_top__DOT__lane_state[4U]);
            vlSelfRef.aes_top__DOT__out_blocks[5U] 
                = ((- (::IData)((1U & ((::IData)(vlSelfRef.aes_top__DOT__m_hold) 
                                       >> 1U)))) & vlSelfRef.aes_top__DOT__lane_state[5U]);
            vlSelfRef.aes_top__DOT__out_blocks[6U] 
                = ((- (::IData)((1U & ((::IData)(vlSelfRef.aes_top__DOT__m_hold) 
                                       >> 1U)))) & vlSelfRef.aes_top__DOT__lane_state[6U]);
            vlSelfRef.aes_top__DOT__out_blocks[7U] 
                = ((- (::IData)((1U & ((::IData)(vlSelfRef.aes_top__DOT__m_hold) 
                                       >> 1U)))) & vlSelfRef.aes_top__DOT__lane_state[7U]);
            vlSelfRef.__VprimaryPorts.out_blocks[0U] 
                = vlSelfRef.aes_top__DOT__out_blocks[0U];
            vlSelfRef.__VprimaryPorts.out_blocks[1U] 
                = vlSelfRef.aes_top__DOT__out_blocks[1U];
            vlSelfRef.__VprimaryPorts.out_blocks[2U] 
                = vlSelfRef.aes_top__DOT__out_blocks[2U];
            vlSelfRef.__VprimaryPorts.out_blocks[3U] 
                = vlSelfRef.aes_top__DOT__out_blocks[3U];
            vlSelfRef.__VprimaryPorts.out_blocks[4U] 
                = vlSelfRef.aes_top__DOT__out_blocks[4U];
            vlSelfRef.__VprimaryPorts.out_blocks[5U] 
                = vlSelfRef.aes_top__DOT__out_blocks[5U];
            vlSelfRef.__VprimaryPorts.out_blocks[6U] 
                = vlSelfRef.aes_top__DOT__out_blocks[6U];
            vlSelfRef.__VprimaryPorts.out_blocks[7U] 
                = vlSelfRef.aes_top__DOT__out_blocks[7U];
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
                      & 0xfcU)))) {
        Verilated::overWidthError("in_mask");
    }
    if (VL_UNLIKELY(((vlSelfRef.__VprimaryPorts.out_ready 
                      & 0xfeU)))) {
        Verilated::overWidthError("out_ready");
    }
}
#endif  // VL_DEBUG
