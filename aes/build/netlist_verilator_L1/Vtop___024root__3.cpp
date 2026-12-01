// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop___024root___ico_comb__TOP__3(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_comb__TOP__3\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0336_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0210_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 4U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0213_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0210_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0212_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0175_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0586_) 
                    | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0174_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0509_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0174_) 
           | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0508_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0273_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0569_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0272_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0335_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0334_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 3U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0465_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0334_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 3U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0560_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0449_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0503_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0180_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0179_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0558_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0561_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0449_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0558_)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0038_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0200_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0037_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0476_ 
        = ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0037_)) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0389_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0449_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0037_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0062_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0061_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0428_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0395_) 
           | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0417_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0275_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0271_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 4U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0099_ 
        = ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0098_)) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0506_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0369_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0505_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0370_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0369_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 4U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0488_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0369_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0244_)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0104_ 
        = ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0046_)) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0047_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0046_)) 
                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 4U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0130_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0129_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 4U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0534_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0533_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0235_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0080_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0116_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0086_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0085_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 4U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0267_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0585_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0106_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0117_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0090_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0106_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0535_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0253_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0364_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0255_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0253_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 4U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0458_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0559_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0252_)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0338_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0329_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0191_)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0299_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0191_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0297_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0192_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0191_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0559_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0497_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0594_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0496_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0427_ 
        = ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0426_)) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0355_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0353_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0354_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0494_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0492_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 5U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0504_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0055_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0123_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0125_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0123_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 4U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0548_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0379_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0546_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0380_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0379_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 4U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0239_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0055_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0238_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0345_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0344_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 4U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0464_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0227_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0463_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0229_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0227_) 
                    | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0228_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0450_ 
        = ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0324_)) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0460_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0306_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0305_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 4U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0348_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0305_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0347_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0147_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0143_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0145_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0466_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0143_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 4U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0480_ 
        = ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0479_)) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0449_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out 
        = vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__u_sbox__DOT__out_b;
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0032_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0029_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0031_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0319_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0318_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 6U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0016_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0015_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 6U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0095_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0094_) 
           | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0586_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0408_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0407_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0036_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0035_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 4U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0540_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0057_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0084_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0377_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0376_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0571_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0296_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0037_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0295_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0367_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0314_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0366_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0396_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0392_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0394_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0060_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0057_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0058_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0446_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0139_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0445_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0520_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0369_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0519_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0538_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0519_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0537_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0198_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0196_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0197_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0190_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0188_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0577_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0518_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0577_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0517_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0580_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0577_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0579_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0266_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0103_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0264_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0001_ 
        = ((8U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0591_)
            : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0000_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0246_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0080_) 
           | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0000_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0343_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0565_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0151_)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0152_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0151_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 4U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0082_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0081_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0405_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0079_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0404_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0399_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0025_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0398_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0553_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0025_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0479_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0026_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0023_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0025_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0425_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0057_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0424_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0053_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0051_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0052_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0107_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0106_) 
           | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0007_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0008_ 
        = ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0007_)) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0232_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0031_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0231_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0421_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0041_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0197_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0140_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0138_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0139_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0436_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0286_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0435_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0288_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0257_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0286_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0528_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0526_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0527_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0183_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0182_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0161_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0160_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0217_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0215_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0216_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0358_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0138_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0357_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0320_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0254_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0309_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0331_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0326_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0329_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0315_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0314_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0587_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0590_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0587_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0589_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0208_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0074_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0207_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0510_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0509_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 4U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0274_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0273_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0337_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0335_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0336_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0308_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0560_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0252_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0169_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0168_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0560_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0181_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0079_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0180_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0572_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0561_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0571_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0042_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0038_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0041_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0477_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0475_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0476_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0390_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0124_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0389_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0453_ 
        = ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0389_)) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0404_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0277_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0275_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0576_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0132_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0099_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0131_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0411_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0099_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0410_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0100_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0096_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0099_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0371_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0254_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0370_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0383_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0104_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0576_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0105_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0103_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0104_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0438_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0047_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0142_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0050_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0047_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0049_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0236_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0235_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0087_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0084_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0086_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0268_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0227_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0267_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0118_ 
        = ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0117_)) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0543_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0535_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 5U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0260_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0255_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0259_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0461_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0458_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0459_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0339_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0338_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 6U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0300_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0294_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0299_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0195_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0192_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0194_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0429_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0427_) 
                    | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 7U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0356_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0355_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0495_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0491_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0494_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0507_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0504_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0506_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0126_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0121_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0125_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0549_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0548_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0381_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0558_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0380_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0444_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0207_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0380_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0372_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0075_) 
           | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0229_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0230_ 
        = ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0229_)) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0226_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0451_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0098_) 
           | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0450_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0307_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0304_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0306_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0349_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0348_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0148_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0147_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0467_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0465_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0466_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0483_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0480_) 
                    | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0481_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0730_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0716_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
              >> 2U));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0734_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0716_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
              >> 3U));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0738_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0716_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
              >> 4U));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0742_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0716_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
              >> 5U));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0746_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0716_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
              >> 6U));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0750_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0716_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
              >> 7U));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0720_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0716_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0726_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0716_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
              >> 1U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0378_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0377_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0368_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0365_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0367_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0077_ 
        = ((0x00000010U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0072_)
            : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0076_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0078_ 
        = (1U & (~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0077_)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0063_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0060_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0062_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0521_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0520_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 4U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0539_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0538_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0199_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0198_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 5U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0248_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0246_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0247_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0346_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0343_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0345_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0156_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0152_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0155_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0325_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0152_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0324_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0083_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0079_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0082_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0409_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0405_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0408_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0402_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0399_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0401_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0027_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0026_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0054_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0053_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0108_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0107_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 4U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0440_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0137_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0008_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0011_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0008_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0010_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0422_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0420_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0421_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0289_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0288_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 4U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0529_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0528_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 5U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0162_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0161_) 
                    | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 5U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0218_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0217_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 5U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0439_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0320_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0428_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0332_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0331_) 
                    | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 6U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0321_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0315_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0319_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0209_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0208_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 5U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0513_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0510_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0512_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0310_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0308_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0172_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0169_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0171_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0221_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0169_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0220_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0184_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0181_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 5U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0573_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0572_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 4U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0043_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0036_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0042_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0478_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0474_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0477_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0391_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0082_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0390_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0454_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0453_) 
                    | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 5U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0278_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0274_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0277_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0133_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0130_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0132_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0414_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0411_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0413_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0109_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0095_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0100_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0386_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0383_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0384_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0111_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0105_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 5U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0065_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0050_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 6U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0433_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0236_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0432_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0237_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0236_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0561_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0269_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0266_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0268_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0120_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0118_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0119_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0284_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0118_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0283_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0544_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0534_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0543_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0261_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0260_) 
                    | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 6U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0462_ 
        = ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0461_)) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0457_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0340_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0337_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0339_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0301_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0300_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 6U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0430_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0425_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0429_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0359_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0356_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 6U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0498_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0495_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0497_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0552_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0549_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0551_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0447_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0444_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0446_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0373_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0371_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0372_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0234_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0230_) 
                    | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0232_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0452_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0070_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0451_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0350_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0349_) 
                    | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 6U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0149_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0140_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0148_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0468_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0464_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0467_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0793_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0730_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0784_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0819_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0730_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0810_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0731_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0730_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0717_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0763_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0730_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0754_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0796_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0734_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0784_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0822_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0734_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0810_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0735_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0734_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0717_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0766_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0734_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0754_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0799_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0738_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0784_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0825_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0738_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0810_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0739_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0738_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0717_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0769_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0738_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0754_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0802_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0742_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0784_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0828_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0742_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0810_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0743_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0742_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0717_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0772_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0742_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0754_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0805_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0746_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0784_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0831_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0746_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0810_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0747_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0746_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0717_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0775_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0746_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0754_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0808_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0750_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0784_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0834_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0750_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0810_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0751_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0750_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0717_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0778_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0750_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0754_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0787_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0784_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0720_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0813_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0720_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0810_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0721_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0720_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0717_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0757_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0720_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0754_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0790_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0784_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0726_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0816_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0726_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0810_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0727_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0726_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0717_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0760_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0726_) 
           & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0754_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0382_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0378_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0381_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0064_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0063_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 6U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0522_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0518_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0521_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0541_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0539_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0540_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0201_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0195_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0199_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0088_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0083_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0087_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0554_ 
        = ((0x00000010U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0553_)
            : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0117_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0555_ 
        = (1U & (~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0554_)));
    if ((0x00000010U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))) {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0002_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0590_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0484_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0483_;
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0002_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0001_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0484_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0419_;
    }
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0033_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0027_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0032_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0441_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0438_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0440_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0017_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0011_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0016_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0423_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0422_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 7U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0530_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0529_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 7U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0163_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0156_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0162_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0333_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0325_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0332_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0003_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0002_)) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 6U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0214_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0209_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0213_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0311_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0307_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0310_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0223_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0218_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0221_))));
    if ((0x00000010U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))) {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0250_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0248_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0176_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0172_;
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0250_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0249_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0176_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0175_;
    }
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0490_ 
        = ((0x00000020U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0489_)
            : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0488_));
    if ((0x00000010U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))) {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0499_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0498_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0224_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0214_;
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0499_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0490_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0224_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0223_;
    }
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0185_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0183_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0184_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0581_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0573_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0580_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0397_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0391_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0396_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0279_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0278_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 6U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0110_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0109_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 5U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0112_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0108_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0111_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0066_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0054_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0065_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0437_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0433_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0436_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0240_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0237_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0239_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0270_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0269_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 6U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0127_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0120_) 
                    | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0126_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0290_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0284_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0289_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0262_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0261_) 
                    | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 5U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0302_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0296_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0301_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0360_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0358_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0359_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0448_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0447_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 5U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0455_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0452_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0454_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0351_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0346_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0350_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0150_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0149_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 5U))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0794_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0793_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0879_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0793_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0820_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0819_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0896_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0819_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0843_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0731_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0732_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0731_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0860_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0763_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0764_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0763_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0797_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0796_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0881_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0796_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0823_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0822_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0898_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0822_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0845_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0735_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0736_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0735_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0862_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0766_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0767_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0766_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0800_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0799_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0883_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0799_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0826_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0825_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0900_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0825_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0847_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0739_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0740_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0739_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0864_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0769_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0770_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0769_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0803_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0802_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0885_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0802_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0829_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0828_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0902_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0828_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0849_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0743_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0744_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0743_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0866_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0772_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0773_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0772_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0806_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0805_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0887_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0805_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0832_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0831_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0904_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0831_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0851_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0747_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0748_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0747_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0868_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0775_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0776_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0775_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0809_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0808_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0889_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0808_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0835_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0834_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0906_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0834_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0853_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0751_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0752_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0751_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0870_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0778_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0779_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0778_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0788_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0787_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0875_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0787_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0814_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0813_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0892_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0813_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0839_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0721_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0724_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
           | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0721_));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0856_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0757_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0758_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0757_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0791_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0790_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0877_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0790_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0817_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0816_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0894_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0816_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0841_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0727_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0728_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0727_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0858_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0760_))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0761_ 
        = (1U & ((~ (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0760_)) 
                 | (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0723_)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0523_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0522_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 5U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0542_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0541_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 5U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0202_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0201_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 4U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0251_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0250_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 6U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0018_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0017_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 7U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0431_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0423_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0430_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0342_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0333_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0340_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0515_ 
        = ((0x00000020U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0513_)
            : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0507_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0516_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0515_) 
           | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 7U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0312_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0311_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 6U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0177_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0176_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 5U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0186_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0185_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 6U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0280_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0279_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 5U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0114_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0110_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0112_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0067_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0064_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0066_));
    if ((0x00000040U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))) {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0375_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0373_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0387_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0386_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0044_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0033_;
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0375_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0368_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0387_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0382_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0044_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0043_;
    }
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0291_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0290_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 6U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0500_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0499_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 6U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0456_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0448_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0455_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0361_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0351_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0360_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0164_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0150_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0163_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0582_ 
        = ((0x00000040U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0581_)
            : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0439_));
    if ((0x00000080U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))) {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0415_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0409_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0403_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0397_;
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0415_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0414_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0403_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0402_;
    }
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0416_ 
        = ((0x00000040U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0415_)
            : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0403_));
    if ((0x00000020U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))) {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0469_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0462_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0485_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0484_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0089_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0088_;
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0469_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0468_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0485_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0478_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0089_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0078_;
    }
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0115_ 
        = ((0x00000040U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0114_)
            : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0089_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0442_ 
        = ((0x00000080U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0437_)
            : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0441_));
    if ((0x00000040U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))) {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0443_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0431_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0470_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0456_;
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0443_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0442_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0470_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0469_;
    }
    if ((0x00000020U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))) {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0556_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0552_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0241_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0234_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0134_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0127_;
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0556_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0555_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0241_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0240_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0134_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0133_;
    }
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0165_ 
        = ((0x00000040U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0134_)
            : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0164_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0486_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0485_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 6U)));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0000_[0U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0781_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0750_)
                          : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0781_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0746_)
                           : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0781_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0742_)
                            : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0781_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0738_)
                             : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0781_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0734_)
                                        : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0781_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0730_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0781_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0726_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0781_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0720_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0777_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0779_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0774_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0776_))))) 
                                   << 6U) | (((2U & 
                                               ((~ 
                                                 ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0771_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0773_))) 
                                                << 1U)) 
                                              | (1U 
                                                 & (~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0768_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0770_))))) 
                                             << 4U)) 
                                 | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0765_) 
                                                 & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0767_))) 
                                             << 1U)) 
                                      | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0762_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0764_))))) 
                                     << 2U) | ((2U 
                                                & ((~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0759_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0761_))) 
                                                   << 1U)) 
                                               | (1U 
                                                  & (~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0756_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0758_))))))) 
                                << 0x00000010U)) | 
           (((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0749_) 
                            & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0752_))) 
                        << 1U)) | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0745_) 
                                            & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0748_))))) 
                << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0741_) 
                                      & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0744_))) 
                                  << 1U)) | (1U & (~ 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0737_) 
                                                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0740_))))) 
                          << 4U)) | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0733_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0736_))) 
                                              << 1U)) 
                                       | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0729_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0732_))))) 
                                      << 2U) | ((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0725_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0728_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0719_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0724_))))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0715_)
                                   ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                      >> 7U) : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                                                >> 7U)) 
                                 << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0715_)
                                                   ? 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                   >> 6U)
                                                   : 
                                                  (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                                                   >> 6U)))) 
                         << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0715_)
                                             ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                >> 5U)
                                             : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                                                >> 5U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0715_)
                                              ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                 >> 4U)
                                              : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                                                 >> 4U)))) 
                                   << 4U)) | ((((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0715_)
                                                      ? 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                      >> 3U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                                                      >> 3U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0715_)
                                                       ? 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                       >> 2U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                                                       >> 2U)))) 
                                               << 2U) 
                                              | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0715_)
                                                       ? 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                       >> 1U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0715_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out)
                                                        : vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[0U])))))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0000_[1U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0836_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0750_)
                          : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0836_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0746_)
                           : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0836_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0742_)
                            : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0836_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0738_)
                             : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0836_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0734_)
                                        : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0836_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0730_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0836_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0726_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0836_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0720_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0833_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0835_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0830_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0832_))))) 
                                   << 6U) | (((2U & 
                                               ((~ 
                                                 ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0827_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0829_))) 
                                                << 1U)) 
                                              | (1U 
                                                 & (~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0824_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0826_))))) 
                                             << 4U)) 
                                 | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0821_) 
                                                 & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0823_))) 
                                             << 1U)) 
                                      | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0818_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0820_))))) 
                                     << 2U) | ((2U 
                                                & ((~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0815_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0817_))) 
                                                   << 1U)) 
                                               | (1U 
                                                  & (~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0812_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0814_))))))) 
                                << 0x00000010U)) | 
           (((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0807_) 
                            & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0809_))) 
                        << 1U)) | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0804_) 
                                            & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0806_))))) 
                << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0801_) 
                                      & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0803_))) 
                                  << 1U)) | (1U & (~ 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0798_) 
                                                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0800_))))) 
                          << 4U)) | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0795_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0797_))) 
                                              << 1U)) 
                                       | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0792_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0794_))))) 
                                      << 2U) | ((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0789_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0791_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0786_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0788_))))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0783_)
                                   ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                      >> 7U) : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                                                >> 7U)) 
                                 << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0783_)
                                                   ? 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                   >> 6U)
                                                   : 
                                                  (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                                                   >> 6U)))) 
                         << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0783_)
                                             ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                >> 5U)
                                             : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                                                >> 5U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0783_)
                                              ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                 >> 4U)
                                              : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                                                 >> 4U)))) 
                                   << 4U)) | ((((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0783_)
                                                      ? 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                      >> 3U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                                                      >> 3U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0783_)
                                                       ? 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                       >> 2U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                                                       >> 2U)))) 
                                               << 2U) 
                                              | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0783_)
                                                       ? 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                       >> 1U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0783_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out)
                                                        : vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[1U])))))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0000_[2U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0871_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0750_)
                          : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0871_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0746_)
                           : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0871_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0742_)
                            : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0871_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0738_)
                             : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0871_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0734_)
                                        : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0871_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0730_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0871_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0726_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0871_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0720_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0869_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0870_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0867_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0868_))))) 
                                   << 6U) | (((2U & 
                                               ((~ 
                                                 ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0865_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0866_))) 
                                                << 1U)) 
                                              | (1U 
                                                 & (~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0863_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0864_))))) 
                                             << 4U)) 
                                 | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0861_) 
                                                 & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0862_))) 
                                             << 1U)) 
                                      | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0859_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0860_))))) 
                                     << 2U) | ((2U 
                                                & ((~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0857_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0858_))) 
                                                   << 1U)) 
                                               | (1U 
                                                  & (~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0855_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0856_))))))) 
                                << 0x00000010U)) | 
           (((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0852_) 
                            & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0853_))) 
                        << 1U)) | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0850_) 
                                            & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0851_))))) 
                << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0848_) 
                                      & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0849_))) 
                                  << 1U)) | (1U & (~ 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0846_) 
                                                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0847_))))) 
                          << 4U)) | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0844_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0845_))) 
                                              << 1U)) 
                                       | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0842_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0843_))))) 
                                      << 2U) | ((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0840_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0841_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0838_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0839_))))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0722_)
                                   ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                      >> 7U) : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                                                >> 7U)) 
                                 << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0722_)
                                                   ? 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                   >> 6U)
                                                   : 
                                                  (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                                                   >> 6U)))) 
                         << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0722_)
                                             ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                >> 5U)
                                             : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                                                >> 5U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0722_)
                                              ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                 >> 4U)
                                              : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                                                 >> 4U)))) 
                                   << 4U)) | ((((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0722_)
                                                      ? 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                      >> 3U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                                                      >> 3U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0722_)
                                                       ? 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                       >> 2U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                                                       >> 2U)))) 
                                               << 2U) 
                                              | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0722_)
                                                       ? 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                       >> 1U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0722_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out)
                                                        : vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[2U])))))));
    vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0000_[3U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0712_)
                          ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                             >> 7U) : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                       >> 0x0000001fU)) 
                        << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0712_)
                                          ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                             >> 6U)
                                          : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                             >> 0x0000001eU)))) 
                << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0712_)
                                    ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                       >> 5U) : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                 >> 0x0000001dU)) 
                                  << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0712_)
                                                    ? 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                    >> 4U)
                                                    : 
                                                   (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                    >> 0x0000001cU)))) 
                          << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0712_)
                                                ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                   >> 3U)
                                                : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                   >> 0x0000001bU)) 
                                              << 1U)) 
                                       | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0712_)
                                                 ? 
                                                ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                 >> 2U)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                 >> 0x0000001aU)))) 
                                      << 2U) | ((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0712_)
                                                      ? 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                      >> 1U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                      >> 0x00000019U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0712_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                       >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0905_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0906_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0903_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0904_))))) 
                                   << 6U) | (((2U & 
                                               ((~ 
                                                 ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0901_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0902_))) 
                                                << 1U)) 
                                              | (1U 
                                                 & (~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0899_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0900_))))) 
                                             << 4U)) 
                                 | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0897_) 
                                                 & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0898_))) 
                                             << 1U)) 
                                      | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0895_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0896_))))) 
                                     << 2U) | ((2U 
                                                & ((~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0893_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0894_))) 
                                                   << 1U)) 
                                               | (1U 
                                                  & (~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0891_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0892_))))))) 
                                << 0x00000010U)) | 
           (((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0888_) 
                            & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0889_))) 
                        << 1U)) | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0886_) 
                                            & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0887_))))) 
                << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0884_) 
                                      & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0885_))) 
                                  << 1U)) | (1U & (~ 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0882_) 
                                                    & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0883_))))) 
                          << 4U)) | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0880_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0881_))) 
                                              << 1U)) 
                                       | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0878_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0879_))))) 
                                      << 2U) | ((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0876_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0877_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0874_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0875_))))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0872_)
                                   ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                      >> 7U) : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                >> 7U)) 
                                 << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0872_)
                                                   ? 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                   >> 6U)
                                                   : 
                                                  (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                   >> 6U)))) 
                         << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0872_)
                                             ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                >> 5U)
                                             : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                >> 5U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0872_)
                                              ? ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                 >> 4U)
                                              : (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                 >> 4U)))) 
                                   << 4U)) | ((((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0872_)
                                                      ? 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                      >> 3U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                      >> 3U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0872_)
                                                       ? 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                       >> 2U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                       >> 2U)))) 
                                               << 2U) 
                                              | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0872_)
                                                       ? 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out) 
                                                       >> 1U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT___0872_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sel_out)
                                                        : vlSelfRef.aes_top__DOT__G_LANE__05b0__05d__02eu_lane__DOT__sub[3U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0531_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0523_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0530_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0545_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0542_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0544_));
    if ((0x00000080U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))) {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0068_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0067_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0557_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0545_;
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0068_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0044_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0557_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0556_;
    }
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0203_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0190_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0202_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0263_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0251_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0262_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0019_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0018_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0003_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0322_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0312_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0321_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0225_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0224_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 6U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0187_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0177_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0186_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0583_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0582_) 
                    | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 7U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0281_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0270_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0280_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0242_ 
        = (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0241_) 
                 | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                    >> 6U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0303_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0291_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0302_))));
    if ((0x00000020U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))) {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0388_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0375_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0362_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0361_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0323_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0322_;
    } else {
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0388_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0387_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0362_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0342_;
        vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0323_ 
            = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0303_;
    }
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0501_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0486_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 7U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0532_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0516_) 
           & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0531_));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0204_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0203_) 
                    | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 6U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0243_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0225_) 
           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 7U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0020_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0583_) 
                    | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 5U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0282_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0263_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0281_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0069_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0068_) 
                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 5U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0472_ 
        = ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0470_) 
           | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
              >> 7U));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0502_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0500_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0501_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0205_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0204_) 
                    | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b) 
                       >> 7U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0245_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0242_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0243_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0021_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0019_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0020_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0206_ 
        = (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0187_) 
                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0205_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__out_b 
        = (((((((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0021_) 
                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0069_)) 
               << 3U) | (((0x00000040U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0532_)
                           : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0557_)) 
                         << 2U)) | ((((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0472_) 
                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0502_)) 
                                     << 1U) | ((0x00000020U 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0416_)
                                                : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0443_)))) 
            << 4U) | (((((0x00000080U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0362_)
                          : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0388_)) 
                        << 3U) | (((0x00000080U & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0282_)
                                    : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0323_)) 
                                  << 2U)) | ((2U & 
                                              ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0206_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0245_))) 
                                               << 1U)) 
                                             | ((0x00000080U 
                                                 & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__in_b))
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0115_)
                                                 : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT___0165_)))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b = vlSelfRef.aes_top__DOT__u_keys__DOT__u_ksbox__DOT__out_b;
    vlSelfRef.aes_top__DOT__u_keys__DOT___00005_ = 
        ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00016_)
                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00017_)
                        : ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                           >> 7U)) << 1U)) | (1U & 
                                              ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00016_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00245_)
                                                : ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                   >> 6U)))) 
              << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00016_)
                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00244_)
                                  : ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                     >> 5U)) << 1U)) 
                         | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00016_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00243_)
                                   : ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                      >> 4U)))) << 4U)) 
            | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00016_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00242_)
                          : ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                             >> 3U)) << 1U)) | (1U 
                                                & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00016_)
                                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00241_)
                                                    : 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                    >> 2U)))) 
                << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00016_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00240_)
                                   : ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                      >> 1U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00016_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00239_)
                                    : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b)))))) 
           << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00166_)
                                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00230_)
                                           : ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                              >> 7U)) 
                                         << 1U)) | 
                                  (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00166_)
                                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00221_)
                                          : ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                             >> 6U)))) 
                                 << 6U) | (((2U & (
                                                   ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00166_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00212_)
                                                     : 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                     >> 5U)) 
                                                   << 1U)) 
                                            | (1U & 
                                               ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00166_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00203_)
                                                 : 
                                                ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                 >> 4U)))) 
                                           << 4U)) 
                               | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00166_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00194_)
                                             : ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                >> 3U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00166_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00185_)
                                              : ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                 >> 2U)))) 
                                   << 2U) | ((2U & 
                                              (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00166_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00176_)
                                                 : 
                                                ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                 >> 1U)) 
                                               << 1U)) 
                                             | (1U 
                                                & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00166_)
                                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00167_)
                                                    : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b)))))) 
                              << 0x00000010U)) | ((
                                                   (((((2U 
                                                        & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00092_)
                                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00156_)
                                                             : 
                                                            ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                             >> 7U)) 
                                                           << 1U)) 
                                                       | (1U 
                                                          & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00092_)
                                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00147_)
                                                              : 
                                                             ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                              >> 6U)))) 
                                                      << 6U) 
                                                     | (((2U 
                                                          & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00092_)
                                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00138_)
                                                               : 
                                                              ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                               >> 5U)) 
                                                             << 1U)) 
                                                         | (1U 
                                                            & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00092_)
                                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00129_)
                                                                : 
                                                               ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                                >> 4U)))) 
                                                        << 4U)) 
                                                    | ((((2U 
                                                          & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00092_)
                                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00120_)
                                                               : 
                                                              ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                               >> 3U)) 
                                                             << 1U)) 
                                                         | (1U 
                                                            & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00092_)
                                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00111_)
                                                                : 
                                                               ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                                >> 2U)))) 
                                                        << 2U) 
                                                       | ((2U 
                                                           & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00092_)
                                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00102_)
                                                                : 
                                                               ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                                >> 1U)) 
                                                              << 1U)) 
                                                          | (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00092_)
                                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00093_)
                                                                 : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b)))))) 
                                                   << 8U) 
                                                  | (((((2U 
                                                         & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00018_)
                                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00082_)
                                                              : 
                                                             ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                              >> 7U)) 
                                                            << 1U)) 
                                                        | (1U 
                                                           & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00018_)
                                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00073_)
                                                               : 
                                                              ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                               >> 6U)))) 
                                                       << 6U) 
                                                      | (((2U 
                                                           & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00018_)
                                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00064_)
                                                                : 
                                                               ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                                >> 5U)) 
                                                              << 1U)) 
                                                          | (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00018_)
                                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00055_)
                                                                 : 
                                                                ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                                 >> 4U)))) 
                                                         << 4U)) 
                                                     | ((((2U 
                                                           & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00018_)
                                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00046_)
                                                                : 
                                                               ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                                >> 3U)) 
                                                              << 1U)) 
                                                          | (1U 
                                                             & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00018_)
                                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00037_)
                                                                 : 
                                                                ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                                 >> 2U)))) 
                                                         << 2U) 
                                                        | ((2U 
                                                            & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00018_)
                                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00028_)
                                                                 : 
                                                                ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b) 
                                                                 >> 1U)) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00018_)
                                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00019_)
                                                                  : (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__sub_b))))))));
}

void Vtop___024root___ico_hybrid__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_hybrid__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc 
        = (((((((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___00_) 
                << 1U) | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___08_)) 
              & (- (::IData)((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___01_)))) 
             << 6U) | (((((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___03_) 
                          << 1U) | (1U & (~ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___06_)))) 
                        & (- (::IData)((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___02_)))) 
                       << 4U)) | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___11_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___09_))) 
                                           << 1U)) 
                                    | ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___12_) 
                                       | (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___07_))) 
                                   << 2U) | ((2U & 
                                              ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___04_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___09_))) 
                                               << 1U)) 
                                             | ((~ 
                                                 ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__idx) 
                                                  >> 2U)) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___05_)))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT___09_ 
        = (1U & (~ (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__idx) 
                     >> 3U) & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc))));
    vlSelfRef.aes_top__DOT__u_keys__DOT__rc = vlSelfRef.aes_top__DOT__u_keys__DOT__u_rcon__DOT__rc;
    vlSelfRef.aes_top__DOT__u_keys__DOT__g = ((0xff000000U 
                                               & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT__rc) 
                                                   << 0x00000018U) 
                                                  ^ 
                                                  (0xff000000U 
                                                   & vlSelfRef.aes_top__DOT__u_keys__DOT__ks))) 
                                              | (0x00ffffffU 
                                                 & vlSelfRef.aes_top__DOT__u_keys__DOT__ks));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03416_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00468_) 
                  ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__g 
                     >> 0x0000001fU))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03411_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02565_) 
                  ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__g 
                     >> 0x0000001aU))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03412_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02639_) 
                  ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__g 
                     >> 0x0000001bU))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03414_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02863_) 
                  ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__g 
                     >> 0x0000001dU))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03415_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02962_) 
                  ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__g 
                     >> 0x0000001eU))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03409_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02363_) 
                  ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__g 
                     >> 0x00000018U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03410_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02464_) 
                  ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__g 
                     >> 0x00000019U))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03413_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02764_) 
                  ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__g 
                     >> 0x0000001cU))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03508_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03036_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03416_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03503_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02540_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03411_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03504_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03412_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02664_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03506_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02838_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03414_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03507_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02937_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03415_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03500_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02337_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03409_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03501_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02438_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03410_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03505_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02738_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03413_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03473_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03011_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03508_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03467_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02515_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03503_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03468_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02614_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03504_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03471_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02813_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03506_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03472_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02912_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03507_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03465_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02312_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03500_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03466_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02413_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03501_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03470_ = 
        (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___02713_) 
                  ^ (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03505_))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03438_ = 
        ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03473_) 
         ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
            >> 0x0000001fU));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03432_ = 
        (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03467_) 
               ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                  >> 0x0000001aU)));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03433_ = 
        (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03468_) 
               ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                  >> 0x0000001bU)));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03435_ = 
        (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03471_) 
               ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                  >> 0x0000001dU)));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03437_ = 
        (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03472_) 
               ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                  >> 0x0000001eU)));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03430_ = 
        (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03465_) 
               ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                  >> 0x00000018U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03431_ = 
        (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03466_) 
               ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                  >> 0x00000019U)));
    vlSelfRef.aes_top__DOT__u_keys__DOT___03434_ = 
        (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03470_) 
               ^ (vlSelfRef.aes_top__DOT__u_keys__DOT__d 
                  >> 0x0000001cU)));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[4U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03438_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03437_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03435_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03434_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03433_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03432_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03431_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03430_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03429_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03428_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03427_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03426_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03424_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03423_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03422_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03421_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03420_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03419_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03418_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03417_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03408_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03407_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03509_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03502_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03491_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03480_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03469_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03458_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03447_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03436_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03425_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03406_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[4U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[5U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03473_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03472_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03471_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03470_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03468_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03467_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03466_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03465_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03464_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03463_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03462_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03461_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03460_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03459_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03457_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03456_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03455_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03454_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03453_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03452_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03451_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03450_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03449_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03448_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03446_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03445_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03444_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03443_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03442_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03441_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03440_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03439_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[5U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[6U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03508_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03507_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03506_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03505_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03504_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03503_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03501_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03500_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03499_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03498_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03497_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03496_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03495_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03494_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03493_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03492_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03490_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03489_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03488_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03487_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03486_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03485_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03484_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03483_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03482_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03481_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03479_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03478_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03477_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03476_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03475_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03474_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[6U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[7U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03416_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03415_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03414_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03413_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03412_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03411_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03410_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03409_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                             ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                >> 0x00000017U)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                              ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                 >> 0x00000016U)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                  ? 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                  >> 0x00000015U)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                     >> 0x00000014U)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                               ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                  >> 0x00000013U)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                   >> 0x00000012U)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                     ? 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                     >> 0x00000011U)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                      ? 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                      >> 0x00000010U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                          ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                             >> 0x0000000fU) : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                >> 0x0000000fU)) 
                        << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                          ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                             >> 0x0000000eU)
                                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                             >> 0x0000000eU)))) 
                << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                    ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                       >> 0x0000000dU)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                       >> 0x0000000dU)) 
                                  << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                    ? 
                                                   (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                    >> 0x0000000cU)
                                                    : 
                                                   (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                    >> 0x0000000cU)))) 
                          << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                   >> 0x0000000bU)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                   >> 0x0000000bU)) 
                                              << 1U)) 
                                       | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                 ? 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                 >> 0x0000000aU)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                 >> 0x0000000aU)))) 
                                      << 2U) | ((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                      ? 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                      >> 9U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                      >> 9U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                       ? 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                       >> 8U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                       >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                   ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                      >> 7U) : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                >> 7U)) 
                                 << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                   ? 
                                                  (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                   >> 6U)
                                                   : 
                                                  (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                   >> 6U)))) 
                         << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                             ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                >> 5U)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                >> 5U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                              ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                 >> 4U)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                 >> 4U)))) 
                                   << 4U)) | ((((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                      ? 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                      >> 3U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                      >> 3U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                       ? 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                       >> 2U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                       >> 2U)))) 
                                               << 2U) 
                                              | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                       ? 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                       >> 1U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00470_)
                                                        ? vlSelfRef.aes_top__DOT__u_keys__DOT__ap
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[7U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[8U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03438_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03437_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03435_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03434_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03433_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03432_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03431_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03430_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03429_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03428_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03427_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03426_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03424_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03423_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03422_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03421_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03420_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03419_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03418_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03417_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03408_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03407_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03509_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03502_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03491_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03480_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03469_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03458_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03447_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03436_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03425_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03406_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[8U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[9U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03473_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03472_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03471_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03470_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03468_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03467_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03466_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03465_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03464_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03463_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03462_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03461_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03460_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03459_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03457_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03456_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03455_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03454_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03453_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03452_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03451_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03450_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03449_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03448_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03446_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03445_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03444_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03443_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03442_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03441_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03440_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03439_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[9U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[10U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03508_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03507_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03506_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03505_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03504_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03503_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03501_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03500_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03499_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03498_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03497_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03496_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03495_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03494_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03493_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03492_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03490_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03489_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03488_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03487_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03486_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03485_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03484_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03483_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03482_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03481_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03479_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03478_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03477_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03476_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03475_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03474_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[10U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[11U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03416_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03415_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03414_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03413_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03412_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03411_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03410_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03409_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                             ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                >> 0x00000017U)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                              ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                 >> 0x00000016U)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                  ? 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                  >> 0x00000015U)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                     >> 0x00000014U)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                               ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                  >> 0x00000013U)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                   >> 0x00000012U)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                     ? 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                     >> 0x00000011U)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                      ? 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                      >> 0x00000010U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                          ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                             >> 0x0000000fU) : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                >> 0x0000000fU)) 
                        << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                          ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                             >> 0x0000000eU)
                                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                             >> 0x0000000eU)))) 
                << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                    ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                       >> 0x0000000dU)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                       >> 0x0000000dU)) 
                                  << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                    ? 
                                                   (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                    >> 0x0000000cU)
                                                    : 
                                                   (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                    >> 0x0000000cU)))) 
                          << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                   >> 0x0000000bU)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                   >> 0x0000000bU)) 
                                              << 1U)) 
                                       | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                 ? 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                 >> 0x0000000aU)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                 >> 0x0000000aU)))) 
                                      << 2U) | ((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                      ? 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                      >> 9U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                      >> 9U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                       ? 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                       >> 8U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                       >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                   ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                      >> 7U) : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                >> 7U)) 
                                 << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                   ? 
                                                  (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                   >> 6U)
                                                   : 
                                                  (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                   >> 6U)))) 
                         << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                             ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                >> 5U)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                >> 5U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                              ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                 >> 4U)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                 >> 4U)))) 
                                   << 4U)) | ((((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                      ? 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                      >> 3U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                      >> 3U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                       ? 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                       >> 2U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                       >> 2U)))) 
                                               << 2U) 
                                              | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                       ? 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                       >> 1U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03037_)
                                                        ? vlSelfRef.aes_top__DOT__u_keys__DOT__ap
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[11U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[12U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03438_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03437_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03435_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03434_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03433_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03432_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03431_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03430_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03429_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03428_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03427_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03426_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03424_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03423_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03422_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03421_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03420_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03419_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03418_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03417_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03408_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03407_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03509_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03502_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03491_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03480_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03469_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03458_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03447_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03436_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03425_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03406_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[12U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[13U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03473_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03472_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03471_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03470_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03468_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03467_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03466_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03465_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03464_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03463_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03462_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03461_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03460_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03459_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03457_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03456_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03455_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03454_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03453_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03452_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03451_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03450_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03449_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03448_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03446_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03445_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03444_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03443_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03442_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03441_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03440_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03439_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[13U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[14U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03508_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03507_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03506_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03505_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03504_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03503_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03501_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03500_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03499_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03498_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03497_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03496_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03495_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03494_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03493_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03492_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03490_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03489_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03488_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03487_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03486_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03485_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03484_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03483_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03482_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03481_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03479_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03478_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03477_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03476_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03475_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03474_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[14U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[15U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03416_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[15U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03415_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[15U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03414_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[15U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03413_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[15U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03412_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[15U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03411_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[15U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03410_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[15U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03038_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03409_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[15U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03108_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03110_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03105_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03107_))))) 
                                   << 6U) | (((2U & 
                                               ((~ 
                                                 ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03102_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03104_))) 
                                                << 1U)) 
                                              | (1U 
                                                 & (~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03099_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03101_))))) 
                                             << 4U)) 
                                 | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03096_) 
                                                 & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03098_))) 
                                             << 1U)) 
                                      | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03093_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03095_))))) 
                                     << 2U) | ((2U 
                                                & ((~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03090_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03092_))) 
                                                   << 1U)) 
                                               | (1U 
                                                  & (~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03087_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03089_))))))) 
                                << 0x00000010U)) | 
           (((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03084_) 
                            & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03086_))) 
                        << 1U)) | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03081_) 
                                            & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03083_))))) 
                << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03078_) 
                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03080_))) 
                                  << 1U)) | (1U & (~ 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03075_) 
                                                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03077_))))) 
                          << 4U)) | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03072_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03074_))) 
                                              << 1U)) 
                                       | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03069_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03071_))))) 
                                      << 2U) | ((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03066_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03068_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03063_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03065_))))))) 
             << 8U) | (((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03060_) 
                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03062_))) 
                                 << 1U)) | (1U & (~ 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03057_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03059_))))) 
                         << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03054_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03056_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03051_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03053_))))) 
                                   << 4U)) | ((((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03048_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03050_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03045_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03047_))))) 
                                               << 2U) 
                                              | ((2U 
                                                  & ((~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03042_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03044_))) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (~ 
                                                       ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03039_) 
                                                        & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03041_)))))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[16U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03438_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03437_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03435_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03434_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03433_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03432_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03431_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03430_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03429_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03428_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03427_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03426_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03424_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03423_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03422_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03421_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03420_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03419_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03418_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03417_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03408_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03407_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03509_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03502_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03491_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03480_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03469_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03458_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03447_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03436_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03425_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03406_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[16U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[17U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03473_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03472_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03471_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03470_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03468_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03467_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03466_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03465_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03464_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03463_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03462_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03461_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03460_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03459_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03457_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03456_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03455_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03454_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03453_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03452_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03451_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03450_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03449_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03448_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03446_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03445_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03444_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03443_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03442_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03441_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03440_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03439_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[17U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[18U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03508_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03507_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03506_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03505_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03504_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03503_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03501_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03500_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03499_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03498_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03497_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03496_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03495_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03494_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03493_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03492_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03490_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03489_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03488_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03487_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03486_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03485_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03484_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03483_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03482_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03481_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03479_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03478_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03477_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03476_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03475_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03474_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[18U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[19U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03416_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[19U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03415_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[19U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03414_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[19U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03413_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[19U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03412_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[19U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03411_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[19U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03410_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[19U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03111_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03409_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[19U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03181_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03183_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03178_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03180_))))) 
                                   << 6U) | (((2U & 
                                               ((~ 
                                                 ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03175_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03177_))) 
                                                << 1U)) 
                                              | (1U 
                                                 & (~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03172_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03174_))))) 
                                             << 4U)) 
                                 | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03169_) 
                                                 & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03171_))) 
                                             << 1U)) 
                                      | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03166_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03168_))))) 
                                     << 2U) | ((2U 
                                                & ((~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03163_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03165_))) 
                                                   << 1U)) 
                                               | (1U 
                                                  & (~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03160_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03162_))))))) 
                                << 0x00000010U)) | 
           (((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03157_) 
                            & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03159_))) 
                        << 1U)) | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03154_) 
                                            & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03156_))))) 
                << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03151_) 
                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03153_))) 
                                  << 1U)) | (1U & (~ 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03148_) 
                                                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03150_))))) 
                          << 4U)) | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03145_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03147_))) 
                                              << 1U)) 
                                       | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03142_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03144_))))) 
                                      << 2U) | ((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03139_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03141_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03136_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03138_))))))) 
             << 8U) | (((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03133_) 
                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03135_))) 
                                 << 1U)) | (1U & (~ 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03130_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03132_))))) 
                         << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03127_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03129_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03124_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03126_))))) 
                                   << 4U)) | ((((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03121_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03123_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03118_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03120_))))) 
                                               << 2U) 
                                              | ((2U 
                                                  & ((~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03115_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03117_))) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (~ 
                                                       ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03112_) 
                                                        & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03114_)))))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[20U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03438_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03437_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03435_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03434_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03433_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03432_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03431_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03430_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03429_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03428_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03427_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03426_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03424_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03423_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03422_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03421_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03420_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03419_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03418_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03417_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03408_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03407_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03509_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03502_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03491_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03480_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03469_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03458_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03447_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03436_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03425_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03406_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[20U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[21U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03473_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03472_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03471_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03470_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03468_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03467_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03466_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03465_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03464_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03463_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03462_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03461_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03460_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03459_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03457_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03456_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03455_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03454_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03453_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03452_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03451_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03450_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03449_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03448_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03446_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03445_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03444_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03443_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03442_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03441_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03440_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03439_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[21U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[22U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03508_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03507_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03506_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03505_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03504_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03503_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03501_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03500_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03499_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03498_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03497_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03496_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03495_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03494_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03493_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03492_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03490_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03489_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03488_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03487_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03486_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03485_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03484_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03483_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03482_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03481_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03479_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03478_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03477_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03476_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03475_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03474_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[22U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[23U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03416_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[23U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03415_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[23U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03414_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[23U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03413_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[23U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03412_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[23U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03411_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[23U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03410_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[23U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03185_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03409_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[23U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03255_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03257_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03252_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03254_))))) 
                                   << 6U) | (((2U & 
                                               ((~ 
                                                 ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03249_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03251_))) 
                                                << 1U)) 
                                              | (1U 
                                                 & (~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03246_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03248_))))) 
                                             << 4U)) 
                                 | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03243_) 
                                                 & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03245_))) 
                                             << 1U)) 
                                      | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03240_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03242_))))) 
                                     << 2U) | ((2U 
                                                & ((~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03237_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03239_))) 
                                                   << 1U)) 
                                               | (1U 
                                                  & (~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03234_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03236_))))))) 
                                << 0x00000010U)) | 
           (((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03231_) 
                            & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03233_))) 
                        << 1U)) | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03228_) 
                                            & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03230_))))) 
                << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03225_) 
                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03227_))) 
                                  << 1U)) | (1U & (~ 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03222_) 
                                                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03224_))))) 
                          << 4U)) | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03219_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03221_))) 
                                              << 1U)) 
                                       | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03216_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03218_))))) 
                                      << 2U) | ((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03213_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03215_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03210_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03212_))))))) 
             << 8U) | (((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03207_) 
                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03209_))) 
                                 << 1U)) | (1U & (~ 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03204_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03206_))))) 
                         << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03201_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03203_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03198_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03200_))))) 
                                   << 4U)) | ((((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03195_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03197_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03192_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03194_))))) 
                                               << 2U) 
                                              | ((2U 
                                                  & ((~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03189_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03191_))) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (~ 
                                                       ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03186_) 
                                                        & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03188_)))))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[24U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03438_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03437_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03435_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03434_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03433_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03432_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03431_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03430_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03429_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03428_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03427_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03426_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03424_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03423_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03422_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03421_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03420_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03419_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03418_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03417_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03408_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03407_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03509_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03502_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03491_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03480_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03469_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03458_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03447_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03436_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03425_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03406_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[24U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[25U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03473_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03472_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03471_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03470_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03468_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03467_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03466_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03465_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03464_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03463_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03462_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03461_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03460_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03459_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03457_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03456_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03455_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03454_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03453_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03452_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03451_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03450_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03449_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03448_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03446_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03445_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03444_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03443_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03442_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03441_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03440_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03439_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[25U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[26U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03508_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03507_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03506_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03505_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03504_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03503_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03501_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03500_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03499_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03498_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03497_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03496_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03495_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03494_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03493_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03492_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03490_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03489_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03488_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03487_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03486_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03485_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03484_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03483_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03482_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03481_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03479_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03478_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03477_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03476_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03475_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03474_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[26U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[27U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03416_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03415_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03414_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03413_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03412_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03411_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03410_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03409_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                             ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                >> 0x00000017U)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                              ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                 >> 0x00000016U)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                  ? 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                  >> 0x00000015U)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                     >> 0x00000014U)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                               ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                  >> 0x00000013U)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                   >> 0x00000012U)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                     ? 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                     >> 0x00000011U)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                      ? 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                      >> 0x00000010U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                          ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                             >> 0x0000000fU) : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                >> 0x0000000fU)) 
                        << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                          ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                             >> 0x0000000eU)
                                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                             >> 0x0000000eU)))) 
                << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                    ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                       >> 0x0000000dU)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                       >> 0x0000000dU)) 
                                  << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                    ? 
                                                   (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                    >> 0x0000000cU)
                                                    : 
                                                   (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                    >> 0x0000000cU)))) 
                          << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                   >> 0x0000000bU)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                   >> 0x0000000bU)) 
                                              << 1U)) 
                                       | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                 ? 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                 >> 0x0000000aU)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                 >> 0x0000000aU)))) 
                                      << 2U) | ((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                      ? 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                      >> 9U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                      >> 9U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                       ? 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                       >> 8U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                       >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                   ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                      >> 7U) : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                >> 7U)) 
                                 << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                   ? 
                                                  (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                   >> 6U)
                                                   : 
                                                  (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                   >> 6U)))) 
                         << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                             ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                >> 5U)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                >> 5U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                              ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                 >> 4U)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                 >> 4U)))) 
                                   << 4U)) | ((((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                      ? 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                      >> 3U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                      >> 3U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                       ? 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                       >> 2U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                       >> 2U)))) 
                                               << 2U) 
                                              | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                       ? 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                       >> 1U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03258_)
                                                        ? vlSelfRef.aes_top__DOT__u_keys__DOT__ap
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[27U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[28U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03438_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03437_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03435_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03434_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03433_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03432_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03431_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03430_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03429_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03428_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03427_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03426_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03424_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03423_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03422_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03421_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03420_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03419_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03418_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03417_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03408_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03407_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03509_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03502_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03491_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03480_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03469_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03458_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03447_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03436_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03425_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03406_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[28U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[29U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03473_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03472_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03471_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03470_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03468_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03467_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03466_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03465_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03464_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03463_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03462_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03461_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03460_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03459_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03457_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03456_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03455_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03454_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03453_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03452_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03451_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03450_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03449_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03448_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03446_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03445_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03444_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03443_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03442_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03441_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03440_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03439_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[29U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[30U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03508_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03507_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03506_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03505_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03504_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03503_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03501_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03500_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03499_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03498_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03497_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03496_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03495_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03494_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03493_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03492_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03490_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03489_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03488_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03487_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03486_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03485_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03484_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03483_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03482_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03481_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03479_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03478_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03477_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03476_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03475_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03474_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[30U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[31U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03416_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[31U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03415_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[31U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03414_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[31U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03413_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[31U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03412_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[31U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03411_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[31U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03410_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[31U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03259_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03409_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[31U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03306_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03307_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03304_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03305_))))) 
                                   << 6U) | (((2U & 
                                               ((~ 
                                                 ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03302_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03303_))) 
                                                << 1U)) 
                                              | (1U 
                                                 & (~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03300_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03301_))))) 
                                             << 4U)) 
                                 | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03298_) 
                                                 & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03299_))) 
                                             << 1U)) 
                                      | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03296_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03297_))))) 
                                     << 2U) | ((2U 
                                                & ((~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03294_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03295_))) 
                                                   << 1U)) 
                                               | (1U 
                                                  & (~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03292_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03293_))))))) 
                                << 0x00000010U)) | 
           (((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03290_) 
                            & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03291_))) 
                        << 1U)) | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03288_) 
                                            & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03289_))))) 
                << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03286_) 
                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03287_))) 
                                  << 1U)) | (1U & (~ 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03284_) 
                                                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03285_))))) 
                          << 4U)) | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03282_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03283_))) 
                                              << 1U)) 
                                       | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03280_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03281_))))) 
                                      << 2U) | ((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03278_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03279_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03276_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03277_))))))) 
             << 8U) | (((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03274_) 
                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03275_))) 
                                 << 1U)) | (1U & (~ 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03272_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03273_))))) 
                         << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03270_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03271_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03268_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03269_))))) 
                                   << 4U)) | ((((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03266_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03267_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03264_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03265_))))) 
                                               << 2U) 
                                              | ((2U 
                                                  & ((~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03262_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03263_))) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (~ 
                                                       ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03260_) 
                                                        & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03261_)))))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[32U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03438_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03437_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03435_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03434_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03433_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03432_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03431_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03430_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03429_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03428_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03427_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03426_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03424_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03423_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03422_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03421_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03420_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03419_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03418_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03417_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03408_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03407_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03509_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03502_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03491_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03480_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03469_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03458_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03447_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03436_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03425_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03406_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[32U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[33U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03473_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03472_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03471_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03470_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03468_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03467_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03466_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03465_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03464_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03463_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03462_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03461_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03460_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03459_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03457_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03456_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03455_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03454_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03453_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03452_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03451_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03450_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03449_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03448_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03446_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03445_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03444_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03443_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03442_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03441_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03440_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03439_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[33U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[34U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03508_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03507_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03506_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03505_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03504_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03503_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03501_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03500_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03499_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03498_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03497_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03496_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03495_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03494_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03493_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03492_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03490_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03489_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03488_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03487_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03486_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03485_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03484_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03483_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03482_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03481_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03479_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03478_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03477_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03476_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03475_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03474_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[34U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[35U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03416_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[35U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03415_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[35U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03414_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[35U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03413_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[35U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03412_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[35U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03411_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[35U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03410_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[35U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03308_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03409_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[35U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03355_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03356_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03353_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03354_))))) 
                                   << 6U) | (((2U & 
                                               ((~ 
                                                 ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03351_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03352_))) 
                                                << 1U)) 
                                              | (1U 
                                                 & (~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03349_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03350_))))) 
                                             << 4U)) 
                                 | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03347_) 
                                                 & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03348_))) 
                                             << 1U)) 
                                      | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03345_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03346_))))) 
                                     << 2U) | ((2U 
                                                & ((~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03343_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03344_))) 
                                                   << 1U)) 
                                               | (1U 
                                                  & (~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03341_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03342_))))))) 
                                << 0x00000010U)) | 
           (((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03339_) 
                            & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03340_))) 
                        << 1U)) | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03337_) 
                                            & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03338_))))) 
                << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03335_) 
                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03336_))) 
                                  << 1U)) | (1U & (~ 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03333_) 
                                                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03334_))))) 
                          << 4U)) | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03331_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03332_))) 
                                              << 1U)) 
                                       | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03329_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03330_))))) 
                                      << 2U) | ((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03327_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03328_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03325_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03326_))))))) 
             << 8U) | (((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03323_) 
                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03324_))) 
                                 << 1U)) | (1U & (~ 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03321_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03322_))))) 
                         << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03319_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03320_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03317_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03318_))))) 
                                   << 4U)) | ((((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03315_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03316_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03313_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03314_))))) 
                                               << 2U) 
                                              | ((2U 
                                                  & ((~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03311_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03312_))) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (~ 
                                                       ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03309_) 
                                                        & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03310_)))))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[36U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03438_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03437_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03435_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03434_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03433_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03432_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03431_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03430_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03429_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03428_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03427_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03426_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03424_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03423_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03422_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03421_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03420_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03419_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03418_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03417_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03408_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03407_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03509_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03502_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03491_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03480_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03469_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03458_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03447_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03436_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03425_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03406_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[36U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[37U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03473_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03472_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03471_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03470_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03468_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03467_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03466_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03465_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03464_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03463_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03462_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03461_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03460_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03459_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03457_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03456_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03455_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03454_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03453_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03452_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03451_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03450_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03449_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03448_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03446_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03445_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03444_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03443_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03442_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03441_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03440_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03439_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[37U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[38U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03508_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03507_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03506_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03505_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03504_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03503_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03501_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03500_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03499_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03498_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03497_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03496_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03495_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03494_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03493_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03492_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03490_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03489_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03488_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03487_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03486_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03485_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03484_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03483_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03482_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03481_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03479_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03478_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03477_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03476_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03475_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03474_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[38U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[39U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03416_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[39U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03415_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[39U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03414_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[39U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03413_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[39U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03412_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[39U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03411_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[39U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03410_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[39U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00492_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03409_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[39U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03403_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03404_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03401_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03402_))))) 
                                   << 6U) | (((2U & 
                                               ((~ 
                                                 ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03399_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03400_))) 
                                                << 1U)) 
                                              | (1U 
                                                 & (~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03397_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03398_))))) 
                                             << 4U)) 
                                 | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03395_) 
                                                 & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03396_))) 
                                             << 1U)) 
                                      | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03393_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03394_))))) 
                                     << 2U) | ((2U 
                                                & ((~ 
                                                    ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03391_) 
                                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03392_))) 
                                                   << 1U)) 
                                               | (1U 
                                                  & (~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03389_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03390_))))))) 
                                << 0x00000010U)) | 
           (((((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03387_) 
                            & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03388_))) 
                        << 1U)) | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03385_) 
                                            & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03386_))))) 
                << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03383_) 
                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03384_))) 
                                  << 1U)) | (1U & (~ 
                                                   ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03381_) 
                                                    & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03382_))))) 
                          << 4U)) | ((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03379_) 
                                                  & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03380_))) 
                                              << 1U)) 
                                       | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03377_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03378_))))) 
                                      << 2U) | ((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03375_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03376_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03373_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03374_))))))) 
             << 8U) | (((((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03371_) 
                                     & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03372_))) 
                                 << 1U)) | (1U & (~ 
                                                  ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03369_) 
                                                   & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03370_))))) 
                         << 6U) | (((2U & ((~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03367_) 
                                               & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03368_))) 
                                           << 1U)) 
                                    | (1U & (~ ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03365_) 
                                                & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03366_))))) 
                                   << 4U)) | ((((2U 
                                                 & ((~ 
                                                     ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03363_) 
                                                      & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03364_))) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03361_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03362_))))) 
                                               << 2U) 
                                              | ((2U 
                                                  & ((~ 
                                                      ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03359_) 
                                                       & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03360_))) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (~ 
                                                       ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03357_) 
                                                        & (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03358_)))))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[40U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03438_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03437_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03435_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03434_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03433_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03432_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03431_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03430_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03429_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03428_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03427_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03426_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03424_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03423_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03422_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03421_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03420_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03419_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03418_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03417_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03408_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03407_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03509_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03502_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03491_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03480_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03469_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03458_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03447_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03436_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03425_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03406_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[40U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[41U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03473_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03472_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03471_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03470_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03468_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03467_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03466_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03465_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03464_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03463_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03462_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03461_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03460_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03459_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03457_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03456_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03455_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03454_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03453_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03452_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03451_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03450_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03449_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03448_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03446_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03445_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03444_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03443_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03442_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03441_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03440_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03439_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[41U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[42U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03508_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03507_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03506_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03505_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03504_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03503_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03501_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03500_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03499_)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                              ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03498_)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03497_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03496_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                               ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03495_)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03494_)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03493_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03492_)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03490_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                             >> 0x0000000fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03489_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                              >> 0x0000000eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03488_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                               >> 0x0000000dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03487_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                >> 0x0000000cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03486_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                           >> 0x0000000bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03485_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                     >> 0x0000000aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03484_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                 >> 9U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03483_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                  >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                   ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03482_)
                                   : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                      >> 7U)) << 1U)) 
                          | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                    ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03481_)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                       >> 6U)))) << 6U) 
                        | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03479_)
                                     : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                        >> 5U)) << 1U)) 
                            | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                      ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03478_)
                                      : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                         >> 4U)))) 
                           << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03477_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                 >> 3U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03476_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                  >> 2U)))) 
                                       << 2U) | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                       ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03475_)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03474_)
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[42U])))))));
    vlSelfRef.aes_top__DOT__u_keys__DOT___00002_[43U] 
        = ((((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                          ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03416_)
                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                             >> 0x0000001fU)) << 1U)) 
                 | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                           ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03415_)
                           : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                              >> 0x0000001eU)))) << 6U) 
               | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                            ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03414_)
                            : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                               >> 0x0000001dU)) << 1U)) 
                   | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                             ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03413_)
                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                >> 0x0000001cU)))) 
                  << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                        ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03412_)
                                        : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                           >> 0x0000001bU)) 
                                      << 1U)) | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03411_)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                     >> 0x0000001aU)))) 
                              << 2U) | ((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                 ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03410_)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                 >> 0x00000019U)) 
                                               << 1U)) 
                                        | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? (::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___03409_)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                  >> 0x00000018U)))))) 
             << 0x00000018U) | ((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                             ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                >> 0x00000017U)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                >> 0x00000017U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                              ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                 >> 0x00000016U)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                 >> 0x00000016U)))) 
                                   << 6U) | (((2U & 
                                               (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                  ? 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                  >> 0x00000015U)
                                                  : 
                                                 (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                  >> 0x00000015U)) 
                                                << 1U)) 
                                              | (1U 
                                                 & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                     >> 0x00000014U)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                     >> 0x00000014U)))) 
                                             << 4U)) 
                                 | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                               ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                  >> 0x00000013U)
                                               : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                  >> 0x00000013U)) 
                                             << 1U)) 
                                      | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                   >> 0x00000012U)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                   >> 0x00000012U)))) 
                                     << 2U) | ((2U 
                                                & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                     ? 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                     >> 0x00000011U)
                                                     : 
                                                    (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                     >> 0x00000011U)) 
                                                   << 1U)) 
                                               | (1U 
                                                  & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                      ? 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                      >> 0x00000010U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                      >> 0x00000010U)))))) 
                                << 0x00000010U)) | 
           (((((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                          ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                             >> 0x0000000fU) : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                >> 0x0000000fU)) 
                        << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                          ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                             >> 0x0000000eU)
                                          : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                             >> 0x0000000eU)))) 
                << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                    ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                       >> 0x0000000dU)
                                    : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                       >> 0x0000000dU)) 
                                  << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                    ? 
                                                   (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                    >> 0x0000000cU)
                                                    : 
                                                   (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                    >> 0x0000000cU)))) 
                          << 4U)) | ((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                   >> 0x0000000bU)
                                                : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                   >> 0x0000000bU)) 
                                              << 1U)) 
                                       | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                 ? 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                 >> 0x0000000aU)
                                                 : 
                                                (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                 >> 0x0000000aU)))) 
                                      << 2U) | ((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                      ? 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                      >> 9U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                      >> 9U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                       ? 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                       >> 8U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                       >> 8U)))))) 
             << 8U) | (((((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                   ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                      >> 7U) : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                >> 7U)) 
                                 << 1U)) | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                   ? 
                                                  (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                   >> 6U)
                                                   : 
                                                  (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                   >> 6U)))) 
                         << 6U) | (((2U & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                             ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                >> 5U)
                                             : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                >> 5U)) 
                                           << 1U)) 
                                    | (1U & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                              ? (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                 >> 4U)
                                              : (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                 >> 4U)))) 
                                   << 4U)) | ((((2U 
                                                 & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                      ? 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                      >> 3U)
                                                      : 
                                                     (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                      >> 3U)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                       ? 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                       >> 2U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                       >> 2U)))) 
                                               << 2U) 
                                              | ((2U 
                                                  & (((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                       ? 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__ap 
                                                       >> 1U)
                                                       : 
                                                      (vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U] 
                                                       >> 1U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & ((::IData)(vlSelfRef.aes_top__DOT__u_keys__DOT___00443_)
                                                        ? vlSelfRef.aes_top__DOT__u_keys__DOT__ap
                                                        : vlSelfRef.aes_top__DOT__u_keys__DOT__keys[43U])))))));
}
