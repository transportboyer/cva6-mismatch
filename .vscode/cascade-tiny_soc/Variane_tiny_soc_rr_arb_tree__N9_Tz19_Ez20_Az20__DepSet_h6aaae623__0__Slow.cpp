// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20.h"

VL_ATTR_COLD void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___ctor_var_reset(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_ni = VL_RAND_RESET_I(1);
    vlSelf->__PVT__flush_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rr_i = VL_RAND_RESET_I(4);
    vlSelf->__PVT__req_i = VL_RAND_RESET_I(9);
    vlSelf->__PVT__gnt_o = VL_RAND_RESET_I(9);
    vlSelf->__PVT__data_i = VL_RAND_RESET_Q(36);
    vlSelf->__PVT__req_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__gnt_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__data_o = VL_RAND_RESET_I(4);
    vlSelf->__PVT__idx_o = VL_RAND_RESET_I(4);
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = VL_RAND_RESET_Q(60);
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = VL_RAND_RESET_I(15);
}
