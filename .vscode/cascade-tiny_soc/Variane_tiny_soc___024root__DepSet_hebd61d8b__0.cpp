// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc___024root.h"

void Variane_tiny_soc___024root___eval_triggers__act(Variane_tiny_soc___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Variane_tiny_soc___024root___dump_triggers__act(Variane_tiny_soc___024root* vlSelf);
#endif  // VL_DEBUG
void Variane_tiny_soc___024root___eval_act(Variane_tiny_soc___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Variane_tiny_soc___024root___dump_triggers__nba(Variane_tiny_soc___024root* vlSelf);
#endif  // VL_DEBUG
void Variane_tiny_soc___024root___eval_nba(Variane_tiny_soc___024root* vlSelf);

void Variane_tiny_soc___024root___eval(Variane_tiny_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Variane_tiny_soc___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        __VnbaContinue = 0U;
        vlSelf->__VnbaTriggered.clear();
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            vlSelf->__VactContinue = 0U;
            Variane_tiny_soc___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    Variane_tiny_soc___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("src/run_vanilla_notrace_0.1/src/ariane_tiny_soc.sv", 7, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                vlSelf->__VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                Variane_tiny_soc___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                Variane_tiny_soc___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("src/run_vanilla_notrace_0.1/src/ariane_tiny_soc.sv", 7, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            Variane_tiny_soc___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void Variane_tiny_soc___024root___eval_debug_assertions(Variane_tiny_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Variane_tiny_soc___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk_i & 0xfeU))) {
        Verilated::overWidthError("clk_i");}
    if (VL_UNLIKELY((vlSelf->rst_ni & 0xfeU))) {
        Verilated::overWidthError("rst_ni");}
}
#endif  // VL_DEBUG
