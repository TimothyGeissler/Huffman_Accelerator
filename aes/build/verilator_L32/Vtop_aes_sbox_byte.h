// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_AES_SBOX_BYTE_H_
#define VERILATED_VTOP_AES_SBOX_BYTE_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop_aes_sbox_byte final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*7:0*/ in_b;
    CData/*7:0*/ out_b;

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtop_aes_sbox_byte();
    ~Vtop_aes_sbox_byte();
    void ctor(Vtop__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vtop_aes_sbox_byte);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
