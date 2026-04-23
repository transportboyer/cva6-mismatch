// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Variane_tiny_soc.h for the primary calling header

#ifndef VERILATED_VARIANE_TINY_SOC_RR_ARB_TREE__N9_TZ19_EZ20_AZ20_H_
#define VERILATED_VARIANE_TINY_SOC_RR_ARB_TREE__N9_TZ19_EZ20_AZ20_H_  // guard

#include "verilated.h"

class Variane_tiny_soc__Syms;

class Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk_i,0,0);
    VL_IN8(__PVT__rst_ni,0,0);
    VL_IN8(__PVT__flush_i,0,0);
    VL_IN8(__PVT__rr_i,3,0);
    VL_IN64(__PVT__data_i,35,0);
    VL_OUT8(__PVT__req_o,0,0);
    VL_IN8(__PVT__gnt_i,0,0);
    VL_OUT8(__PVT__data_o,3,0);
    VL_OUT8(__PVT__idx_o,3,0);
    QData/*59:0*/ __PVT__gen_arbiter__DOT__data_nodes;
    VL_IN16(__PVT__req_i,8,0);
    VL_OUT16(__PVT__gnt_o,8,0);
    SData/*14:0*/ __PVT__gen_arbiter__DOT__req_nodes;

    // INTERNAL VARIABLES
    Variane_tiny_soc__Syms* const vlSymsp;

    // CONSTRUCTORS
    Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20(Variane_tiny_soc__Syms* symsp, const char* v__name);
    ~Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20();
    VL_UNCOPYABLE(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
