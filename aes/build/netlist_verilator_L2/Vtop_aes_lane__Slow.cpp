// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop_aes_lane___ctor_var_reset(Vtop_aes_lane* vlSelf);

void Vtop_aes_lane__ctor(Vtop_aes_lane* vlSelf, Vtop__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    Vtop_aes_lane___ctor_var_reset(vlSelf);
}

Vtop_aes_lane::Vtop_aes_lane(Vtop__Syms* symsp, const char* namep) {
    Vtop_aes_lane__ctor(this, symsp, namep);
}

void Vtop_aes_lane__dtor(Vtop_aes_lane* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtop_aes_lane::~Vtop_aes_lane() {
    Vtop_aes_lane__dtor(this);
}
