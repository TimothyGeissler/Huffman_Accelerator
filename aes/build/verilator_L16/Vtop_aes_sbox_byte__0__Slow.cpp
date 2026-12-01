// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

VL_ATTR_COLD void Vtop_aes_sbox_byte___ctor_var_reset(Vtop_aes_sbox_byte* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtop_aes_sbox_byte___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->in_b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7736343911222876458ull);
    vlSelf->out_b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11426038105255491379ull);
}
