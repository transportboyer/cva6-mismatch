// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Variane_tiny_soc.h for the primary calling header

#ifndef VERILATED_VARIANE_TINY_SOC_AXI_BUS__A40_AB40_AC4_AD1_H_
#define VERILATED_VARIANE_TINY_SOC_AXI_BUS__A40_AB40_AC4_AD1_H_  // guard

#include "verilated.h"

class Variane_tiny_soc__Syms;

class Variane_tiny_soc_AXI_BUS__A40_AB40_AC4_AD1 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*3:0*/ __PVT__b_id;
    CData/*0:0*/ __PVT__b_valid;
    CData/*3:0*/ __PVT__r_id;
    CData/*0:0*/ __PVT__r_last;
    CData/*0:0*/ __PVT__r_user;
    CData/*0:0*/ __PVT__r_valid;
    QData/*63:0*/ __PVT__r_data;

    // INTERNAL VARIABLES
    Variane_tiny_soc__Syms* const vlSymsp;

    // CONSTRUCTORS
    Variane_tiny_soc_AXI_BUS__A40_AB40_AC4_AD1(Variane_tiny_soc__Syms* symsp, const char* v__name);
    ~Variane_tiny_soc_AXI_BUS__A40_AB40_AC4_AD1();
    VL_UNCOPYABLE(Variane_tiny_soc_AXI_BUS__A40_AB40_AC4_AD1);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

std::string VL_TO_STRING(const Variane_tiny_soc_AXI_BUS__A40_AB40_AC4_AD1* obj);

#endif  // guard
