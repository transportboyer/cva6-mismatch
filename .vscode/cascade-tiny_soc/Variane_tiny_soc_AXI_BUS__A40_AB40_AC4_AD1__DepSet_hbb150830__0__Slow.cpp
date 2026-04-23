// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc_AXI_BUS__A40_AB40_AC4_AD1.h"

VL_ATTR_COLD void Variane_tiny_soc_AXI_BUS__A40_AB40_AC4_AD1___ctor_var_reset(Variane_tiny_soc_AXI_BUS__A40_AB40_AC4_AD1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            Variane_tiny_soc_AXI_BUS__A40_AB40_AC4_AD1___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__b_id = VL_RAND_RESET_I(4);
    vlSelf->__PVT__b_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__r_id = VL_RAND_RESET_I(4);
    vlSelf->__PVT__r_data = VL_RAND_RESET_Q(64);
    vlSelf->__PVT__r_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__r_user = VL_RAND_RESET_I(1);
    vlSelf->__PVT__r_valid = VL_RAND_RESET_I(1);
}
