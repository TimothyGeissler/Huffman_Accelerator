// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

VL_ATTR_COLD void Vtop_aes_lane___eval_static__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___eval_static__TOP__aes_top__DOT__G_LANE__BRA__0__KET____DOT__u_lane\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.st[0U] = 0U;
    vlSelfRef.st[1U] = 0U;
    vlSelfRef.st[2U] = 0U;
    vlSelfRef.st[3U] = 0U;
    vlSelfRef.sub[0U] = 0U;
    vlSelfRef.sub[1U] = 0U;
    vlSelfRef.sub[2U] = 0U;
    vlSelfRef.sub[3U] = 0U;
}

VL_ATTR_COLD void Vtop_aes_lane___ctor_var_reset(Vtop_aes_lane* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_aes_lane___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->accept = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 788179389871025294ull);
    vlSelf->in_active = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11196661312015539606ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->plain, __VscopeHash, 9458699474867254075ull);
    vlSelf->sub_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13702176779888326415ull);
    vlSelf->byte_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11327982297430510669ull);
    vlSelf->commit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6902039264876868477ull);
    vlSelf->last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2304216914404789790ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->key0, __VscopeHash, 17136902420129206095ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->keyr, __VscopeHash, 830822688163702349ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->state, __VscopeHash, 9404372463396948974ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->sub_dbg, __VscopeHash, 18316149239411372839ull);
    vlSelf->sel_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10622722232168454220ull);
    vlSelf->sel_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 268528596994675831ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->shifted, __VscopeHash, 10419509789377397310ull);
    vlSelf->sb0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14371030447770039579ull);
    vlSelf->sb1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4958144180607988909ull);
    vlSelf->sb2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7450147297872457316ull);
    vlSelf->sb3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14381231915473251105ull);
    vlSelf->sb4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10099198318888426491ull);
    vlSelf->sb5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 18035551509795865479ull);
    vlSelf->sb6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14239802595655175094ull);
    vlSelf->sb7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2513660922414783790ull);
    vlSelf->sb8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10272716902789668356ull);
    vlSelf->sb9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9946792109388754562ull);
    vlSelf->sb10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4210079084941708112ull);
    vlSelf->sb11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8883467533765727714ull);
    vlSelf->sb12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8032473307014025943ull);
    vlSelf->sb13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6668313764320217368ull);
    vlSelf->sb14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6654795992337564789ull);
    vlSelf->sb15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8143102464784256684ull);
    vlSelf->mo0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11128342956356530569ull);
    vlSelf->mo1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2044185081124652559ull);
    vlSelf->mo2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16091934483740854307ull);
    vlSelf->mo3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1404551429516040043ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->mixed, __VscopeHash, 1915165794276596895ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->nstate, __VscopeHash, 14473519320944010295ull);
    vlSelf->u_mc3__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1106486318793066793ull);
    vlSelf->u_mc3__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7483292583085067005ull);
    vlSelf->u_mc3__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4829998644784414250ull);
    vlSelf->u_mc3__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15518252006695654724ull);
    vlSelf->u_mc3__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6135202732763350216ull);
    vlSelf->u_mc3__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4309018903917054806ull);
    vlSelf->u_mc2__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1421683515604505587ull);
    vlSelf->u_mc2__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8635436937682116778ull);
    vlSelf->u_mc2__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1379413972299132344ull);
    vlSelf->u_mc2__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10996879475093497862ull);
    vlSelf->u_mc2__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16077737666479529202ull);
    vlSelf->u_mc2__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8319246954681335932ull);
    vlSelf->u_mc1__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4622931842150396670ull);
    vlSelf->u_mc1__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2494599369818692395ull);
    vlSelf->u_mc1__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17904079213821139917ull);
    vlSelf->u_mc1__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1938899632082978587ull);
    vlSelf->u_mc1__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12627152993994352864ull);
    vlSelf->u_mc1__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6818132556757083866ull);
    vlSelf->u_mc0__DOT__col = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15019545926523682428ull);
    vlSelf->u_mc0__DOT__out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11976897332497998280ull);
    vlSelf->u_mc0__DOT__a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5001263798137856932ull);
    vlSelf->u_mc0__DOT__b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10082121989524153559ull);
    vlSelf->u_mc0__DOT__c = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14838068468483422086ull);
    vlSelf->u_mc0__DOT__d = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14961354914198307676ull);
    vlSelf->u_sbox__DOT__in_b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1587518444745500483ull);
    vlSelf->u_sbox__DOT__out_b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3877615548418902984ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->u_sr__DOT__in_bytes, __VscopeHash, 9284665379979939824ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->u_sr__DOT__out_bytes, __VscopeHash, 603698646523079778ull);
    vlSelf->u_sr__DOT__b0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12058106470843856093ull);
    vlSelf->u_sr__DOT__b1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4949439183899351009ull);
    vlSelf->u_sr__DOT__b2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3448167067479958264ull);
    vlSelf->u_sr__DOT__b3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6254643271878310019ull);
    vlSelf->u_sr__DOT__b4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4428459443031972226ull);
    vlSelf->u_sr__DOT__b5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10808964484125475316ull);
    vlSelf->u_sr__DOT__b6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3050473772327331182ull);
    vlSelf->u_sr__DOT__b7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8685102666730759965ull);
    vlSelf->u_sr__DOT__b8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11491578871128953620ull);
    vlSelf->u_sr__DOT__b9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9990306754709657895ull);
    vlSelf->u_sr__DOT__b10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7266431837493212606ull);
    vlSelf->u_sr__DOT__b11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7190199159248843095ull);
    vlSelf->u_sr__DOT__b12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3607643734309298595ull);
    vlSelf->u_sr__DOT__b13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 747222437865848623ull);
    vlSelf->u_sr__DOT__b14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2484365698611680390ull);
    vlSelf->u_sr__DOT__b15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13792520200046009625ull);
    vlSelf->u_sr__DOT__o0 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1525071493644361849ull);
    vlSelf->u_sr__DOT__o1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12442183846145966380ull);
    vlSelf->u_sr__DOT__o2 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15248660050544367477ull);
    vlSelf->u_sr__DOT__o3 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13747387934124864326ull);
    vlSelf->u_sr__DOT__o4 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6638720647180372839ull);
    vlSelf->u_sr__DOT__o5 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6762007092895144285ull);
    vlSelf->u_sr__DOT__o6 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5260734976475714434ull);
    vlSelf->u_sr__DOT__o7 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 13999518063825987423ull);
    vlSelf->u_sr__DOT__o8 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6241027352027679396ull);
    vlSelf->u_sr__DOT__o9 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12621532393121328250ull);
    vlSelf->u_sr__DOT__o10 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17167805947111041321ull);
    vlSelf->u_sr__DOT__o11 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14973492486870068302ull);
    vlSelf->u_sr__DOT__o12 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16138101883802985934ull);
    vlSelf->u_sr__DOT__o13 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11626238674126787219ull);
    vlSelf->u_sr__DOT__o14 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12034232215014218739ull);
    vlSelf->u_sr__DOT__o15 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6553753944399682284ull);
}
