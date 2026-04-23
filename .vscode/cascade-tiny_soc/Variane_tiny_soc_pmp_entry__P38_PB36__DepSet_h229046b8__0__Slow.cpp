// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc_pmp_entry__P38_PB36.h"

VL_ATTR_COLD void Variane_tiny_soc_pmp_entry__P38_PB36___ctor_var_reset(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__addr_i = VL_RAND_RESET_Q(56);
    vlSelf->__PVT__conf_addr_i = VL_RAND_RESET_Q(54);
    vlSelf->__PVT__conf_addr_prev_i = VL_RAND_RESET_Q(54);
    vlSelf->__PVT__conf_addr_mode_i = VL_RAND_RESET_I(2);
    vlSelf->__PVT__match_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__unnamedblk1__DOT__base = VL_RAND_RESET_Q(56);
    vlSelf->__PVT__unnamedblk1__DOT__mask = VL_RAND_RESET_Q(56);
    vlSelf->__PVT__unnamedblk1__DOT__size = 0;
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes = VL_RAND_RESET_Q(64);
    VL_RAND_RESET_W(384, vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes);
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp = VL_RAND_RESET_Q(56);
}
