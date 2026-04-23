// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Variane_tiny_soc.h for the primary calling header

#ifndef VERILATED_VARIANE_TINY_SOC_PMP_ENTRY__P38_PB36_H_
#define VERILATED_VARIANE_TINY_SOC_PMP_ENTRY__P38_PB36_H_  // guard

#include "verilated.h"

class Variane_tiny_soc__Syms;

class Variane_tiny_soc_pmp_entry__P38_PB36 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__conf_addr_mode_i,1,0);
    VL_OUT8(__PVT__match_o,0,0);
    VlWide<12>/*383:0*/ __PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes;
    IData/*31:0*/ __PVT__unnamedblk1__DOT__size;
    VL_IN64(__PVT__addr_i,55,0);
    VL_IN64(__PVT__conf_addr_i,53,0);
    VL_IN64(__PVT__conf_addr_prev_i,53,0);
    QData/*55:0*/ __PVT__unnamedblk1__DOT__base;
    QData/*55:0*/ __PVT__unnamedblk1__DOT__mask;
    QData/*63:0*/ __PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes;
    QData/*55:0*/ __PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp;

    // INTERNAL VARIABLES
    Variane_tiny_soc__Syms* const vlSymsp;

    // CONSTRUCTORS
    Variane_tiny_soc_pmp_entry__P38_PB36(Variane_tiny_soc__Syms* symsp, const char* v__name);
    ~Variane_tiny_soc_pmp_entry__P38_PB36();
    VL_UNCOPYABLE(Variane_tiny_soc_pmp_entry__P38_PB36);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
