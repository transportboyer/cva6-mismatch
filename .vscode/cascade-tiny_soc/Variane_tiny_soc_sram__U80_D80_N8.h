// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Variane_tiny_soc.h for the primary calling header

#ifndef VERILATED_VARIANE_TINY_SOC_SRAM__U80_D80_N8_H_
#define VERILATED_VARIANE_TINY_SOC_SRAM__U80_D80_N8_H_  // guard

#include "verilated.h"

class Variane_tiny_soc__Syms;

class Variane_tiny_soc_sram__U80_D80_N8 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk_i,0,0);
    VL_IN8(__PVT__rst_ni,0,0);
    VL_IN8(__PVT__req_i,0,0);
    VL_IN8(__PVT__we_i,0,0);
    VL_IN8(__PVT__addr_i,2,0);
    CData/*2:0*/ __PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q;
    CData/*2:0*/ gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0;
    CData/*2:0*/ __PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q;
    CData/*2:0*/ gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0;
    VL_IN16(__PVT__be_i,15,0);
    VL_INW(__PVT__wuser_i,127,0,4);
    VL_INW(__PVT__wdata_i,127,0,4);
    VL_OUTW(__PVT__ruser_o,127,0,4);
    VL_OUTW(__PVT__rdata_o,127,0,4);
    VlWide<4>/*127:0*/ __PVT__rdata_aligned;
    QData/*63:0*/ __PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q;
    QData/*63:0*/ __PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q;
    VlUnpacked<QData/*63:0*/, 8> __PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram;
    VlUnpacked<QData/*63:0*/, 8> __PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram;

    // INTERNAL VARIABLES
    Variane_tiny_soc__Syms* const vlSymsp;

    // CONSTRUCTORS
    Variane_tiny_soc_sram__U80_D80_N8(Variane_tiny_soc__Syms* symsp, const char* v__name);
    ~Variane_tiny_soc_sram__U80_D80_N8();
    VL_UNCOPYABLE(Variane_tiny_soc_sram__U80_D80_N8);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
