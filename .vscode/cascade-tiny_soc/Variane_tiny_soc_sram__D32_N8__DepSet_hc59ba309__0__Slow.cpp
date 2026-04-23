// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc_sram__D32_N8.h"

VL_ATTR_COLD void Variane_tiny_soc_sram__D32_N8___ctor_var_reset(Variane_tiny_soc_sram__D32_N8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    Variane_tiny_soc_sram__D32_N8___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_ni = VL_RAND_RESET_I(1);
    vlSelf->__PVT__req_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__we_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__addr_i = VL_RAND_RESET_I(3);
    vlSelf->__PVT__wuser_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wdata_i = VL_RAND_RESET_Q(50);
    vlSelf->__PVT__be_i = VL_RAND_RESET_I(7);
    vlSelf->__PVT__ruser_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rdata_o = VL_RAND_RESET_Q(50);
    vlSelf->__PVT__wdata_aligned = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q = VL_RAND_RESET_I(3);
    vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q = VL_RAND_RESET_Q(64);
    vlSelf->gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0 = VL_RAND_RESET_I(3);
}
