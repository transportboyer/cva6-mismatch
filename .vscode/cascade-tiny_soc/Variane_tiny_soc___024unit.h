// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Variane_tiny_soc.h for the primary calling header

#ifndef VERILATED_VARIANE_TINY_SOC___024UNIT_H_
#define VERILATED_VARIANE_TINY_SOC___024UNIT_H_  // guard

#include "verilated.h"

class Variane_tiny_soc__Syms;

class Variane_tiny_soc___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Variane_tiny_soc__Syms* const vlSymsp;

    // CONSTRUCTORS
    Variane_tiny_soc___024unit(Variane_tiny_soc__Syms* symsp, const char* v__name);
    ~Variane_tiny_soc___024unit();
    VL_UNCOPYABLE(Variane_tiny_soc___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
