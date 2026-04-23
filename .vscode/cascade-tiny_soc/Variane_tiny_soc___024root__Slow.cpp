// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc__Syms.h"
#include "Variane_tiny_soc___024root.h"

void Variane_tiny_soc___024root___ctor_var_reset(Variane_tiny_soc___024root* vlSelf);

Variane_tiny_soc___024root::Variane_tiny_soc___024root(Variane_tiny_soc__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Variane_tiny_soc___024root___ctor_var_reset(this);
}

void Variane_tiny_soc___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Variane_tiny_soc___024root::~Variane_tiny_soc___024root() {
}
