// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc__Syms.h"
#include "Variane_tiny_soc_sram__U80_D80_N8.h"

VL_INLINE_OPT void Variane_tiny_soc_sram__U80_D80_N8___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__gen_sram__BRA__0__KET____DOT__data_sram__0(Variane_tiny_soc_sram__U80_D80_N8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    Variane_tiny_soc_sram__U80_D80_N8___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__gen_sram__BRA__0__KET____DOT__data_sram__0\n"); );
    // Init
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*0:0*/ __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*0:0*/ __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    // Body
    __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
    __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
    if (vlSymsp->TOP.rst_ni) {
        if (((IData)(vlSymsp->TOP__ariane_tiny_soc.i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT____Vcellinp__gen_sram__BRA__0__KET____DOT__data_sram__req_i) 
             & (~ (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__cache_wren)))) {
            vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [(7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                >> 4U)))];
            vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [(7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                >> 4U)))];
        } else {
            vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q];
            vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q];
        }
        if (vlSymsp->TOP__ariane_tiny_soc.i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT____Vcellinp__gen_sram__BRA__0__KET____DOT__data_sram__req_i) {
            if (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__cache_wren) {
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                >> 0xeU));
                __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 1U;
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 8U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0x10U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0x18U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                >> 0xeU));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0x20U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0x28U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[8U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0x30U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[8U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0x38U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[4U] 
                                >> 0xeU));
                __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 1U;
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[4U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 8U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[4U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0x10U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0x18U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                >> 0xeU));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0x20U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0x28U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0x30U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0x38U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__cache_wren)))) {
                vlSelf->gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q 
                    = vlSelf->gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0;
                vlSelf->gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q 
                    = vlSelf->gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0;
            }
        }
    } else {
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q = 0U;
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q = 0U;
    }
    if (__Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0) {
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)));
    }
    if (__Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0) {
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)));
    }
    vlSelf->__PVT__rdata_aligned[0U] = (IData)(vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q);
    vlSelf->__PVT__rdata_aligned[1U] = (IData)((vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                                                >> 0x20U));
    vlSelf->__PVT__rdata_aligned[2U] = (IData)(vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q);
    vlSelf->__PVT__rdata_aligned[3U] = (IData)((vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                                                >> 0x20U));
}

VL_INLINE_OPT void Variane_tiny_soc_sram__U80_D80_N8___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__gen_sram__BRA__1__KET____DOT__data_sram__0(Variane_tiny_soc_sram__U80_D80_N8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    Variane_tiny_soc_sram__U80_D80_N8___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__gen_sram__BRA__1__KET____DOT__data_sram__0\n"); );
    // Init
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*0:0*/ __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*0:0*/ __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    // Body
    __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
    __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
    if (vlSymsp->TOP.rst_ni) {
        if (((IData)(vlSymsp->TOP__ariane_tiny_soc.i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT____Vcellinp__gen_sram__BRA__1__KET____DOT__data_sram__req_i) 
             & (~ (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__cache_wren)))) {
            vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [(7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                >> 4U)))];
            vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [(7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                >> 4U)))];
        } else {
            vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q];
            vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q];
        }
        if (vlSymsp->TOP__ariane_tiny_soc.i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT____Vcellinp__gen_sram__BRA__1__KET____DOT__data_sram__req_i) {
            if (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__cache_wren) {
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                >> 0xeU));
                __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 1U;
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 8U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0x10U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0x18U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                >> 0xeU));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0x20U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0x28U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[8U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0x30U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[8U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0x38U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[4U] 
                                >> 0xeU));
                __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 1U;
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[4U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 8U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[4U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0x10U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0x18U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                >> 0xeU));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0x20U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0x28U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0x30U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0x38U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__cache_wren)))) {
                vlSelf->gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q 
                    = vlSelf->gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0;
                vlSelf->gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q 
                    = vlSelf->gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0;
            }
        }
    } else {
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q = 0U;
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q = 0U;
    }
    if (__Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0) {
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)));
    }
    if (__Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0) {
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)));
    }
    vlSelf->__PVT__rdata_aligned[0U] = (IData)(vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q);
    vlSelf->__PVT__rdata_aligned[1U] = (IData)((vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                                                >> 0x20U));
    vlSelf->__PVT__rdata_aligned[2U] = (IData)(vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q);
    vlSelf->__PVT__rdata_aligned[3U] = (IData)((vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                                                >> 0x20U));
}

VL_INLINE_OPT void Variane_tiny_soc_sram__U80_D80_N8___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__gen_sram__BRA__2__KET____DOT__data_sram__0(Variane_tiny_soc_sram__U80_D80_N8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    Variane_tiny_soc_sram__U80_D80_N8___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__gen_sram__BRA__2__KET____DOT__data_sram__0\n"); );
    // Init
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*0:0*/ __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*0:0*/ __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    // Body
    __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
    __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
    if (vlSymsp->TOP.rst_ni) {
        if (((IData)(vlSymsp->TOP__ariane_tiny_soc.i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT____Vcellinp__gen_sram__BRA__2__KET____DOT__data_sram__req_i) 
             & (~ (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__cache_wren)))) {
            vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [(7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                >> 4U)))];
            vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [(7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                >> 4U)))];
        } else {
            vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q];
            vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q];
        }
        if (vlSymsp->TOP__ariane_tiny_soc.i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT____Vcellinp__gen_sram__BRA__2__KET____DOT__data_sram__req_i) {
            if (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__cache_wren) {
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                >> 0xeU));
                __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 1U;
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 8U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0x10U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0x18U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                >> 0xeU));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0x20U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0x28U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[8U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0x30U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[8U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0x38U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[4U] 
                                >> 0xeU));
                __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 1U;
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[4U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 8U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[4U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0x10U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0x18U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                >> 0xeU));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0x20U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0x28U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0x30U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0x38U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__cache_wren)))) {
                vlSelf->gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q 
                    = vlSelf->gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0;
                vlSelf->gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q 
                    = vlSelf->gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0;
            }
        }
    } else {
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q = 0U;
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q = 0U;
    }
    if (__Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0) {
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)));
    }
    if (__Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0) {
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)));
    }
    vlSelf->__PVT__rdata_aligned[0U] = (IData)(vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q);
    vlSelf->__PVT__rdata_aligned[1U] = (IData)((vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                                                >> 0x20U));
    vlSelf->__PVT__rdata_aligned[2U] = (IData)(vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q);
    vlSelf->__PVT__rdata_aligned[3U] = (IData)((vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                                                >> 0x20U));
}

VL_INLINE_OPT void Variane_tiny_soc_sram__U80_D80_N8___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__gen_sram__BRA__3__KET____DOT__data_sram__0(Variane_tiny_soc_sram__U80_D80_N8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    Variane_tiny_soc_sram__U80_D80_N8___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__gen_sram__BRA__3__KET____DOT__data_sram__0\n"); );
    // Init
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*0:0*/ __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*0:0*/ __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0;
    __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0;
    CData/*2:0*/ __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*5:0*/ __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    CData/*7:0*/ __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7;
    __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0;
    // Body
    __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
    __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
    if (vlSymsp->TOP.rst_ni) {
        if (((IData)(vlSymsp->TOP__ariane_tiny_soc.i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT____Vcellinp__gen_sram__BRA__3__KET____DOT__data_sram__req_i) 
             & (~ (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__cache_wren)))) {
            vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [(7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                >> 4U)))];
            vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [(7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                >> 4U)))];
        } else {
            vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q];
            vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                = vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q];
        }
        if (vlSymsp->TOP__ariane_tiny_soc.i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT____Vcellinp__gen_sram__BRA__3__KET____DOT__data_sram__req_i) {
            if (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__cache_wren) {
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                >> 0xeU));
                __Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 1U;
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 8U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0x10U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0x18U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                >> 0xeU));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0x20U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0x28U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[8U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[7U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0x30U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[8U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0x38U;
                __Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[4U] 
                                >> 0xeU));
                __Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 1U;
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 = 0U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[4U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 = 8U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[4U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 = 0x10U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 = 0x18U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                >> 0xeU));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 = 0x20U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                >> 0x16U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 = 0x28U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (0xffU & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                 << 2U) | (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[5U] 
                                           >> 0x1eU)));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 = 0x30U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                __Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (0xffU & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_icache[6U] 
                                >> 6U));
                __Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 = 0x38U;
                __Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
            }
            if ((1U & (~ (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__cache_wren)))) {
                vlSelf->gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q 
                    = vlSelf->gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0;
                vlSelf->gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0 
                    = (7U & (IData)((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_cva6_icache__DOT__vaddr_d 
                                     >> 4U)));
                vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q 
                    = vlSelf->gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT____Vlvbound_hf59ebf46__0;
            }
        }
    } else {
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q = 0U;
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__r_addr_q = 0U;
    }
    if (__Vdlyvset__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0) {
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)));
        vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7))) 
                & vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)));
    }
    if (__Vdlyvset__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0) {
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v0)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v1)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v2)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v3)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v4)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v5)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v6)));
        vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram[__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7] 
            = (((~ (0xffULL << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7))) 
                & vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram
                [__Vdlyvdim0__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7]) 
               | ((QData)((IData)(__Vdlyvval__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)) 
                  << (IData)(__Vdlyvlsb__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__sram__v7)));
    }
    vlSelf->__PVT__rdata_aligned[0U] = (IData)(vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q);
    vlSelf->__PVT__rdata_aligned[1U] = (IData)((vlSelf->__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                                                >> 0x20U));
    vlSelf->__PVT__rdata_aligned[2U] = (IData)(vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q);
    vlSelf->__PVT__rdata_aligned[3U] = (IData)((vlSelf->__PVT__gen_cut__BRA__1__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                                                >> 0x20U));
}
