// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop_aes_sbox_byte___ctor_var_reset(Vtop_aes_sbox_byte* vlSelf);

void Vtop_aes_sbox_byte__ctor(Vtop_aes_sbox_byte* vlSelf, Vtop__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    Vtop_aes_sbox_byte___ctor_var_reset(vlSelf);
}

Vtop_aes_sbox_byte::Vtop_aes_sbox_byte(Vtop__Syms* symsp, const char* namep) {
    Vtop_aes_sbox_byte__ctor(this, symsp, namep);
}

void Vtop_aes_sbox_byte__dtor(Vtop_aes_sbox_byte* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtop_aes_sbox_byte::~Vtop_aes_sbox_byte() {
    Vtop_aes_sbox_byte__dtor(this);
}
