// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc__Syms.h"
#include "Variane_tiny_soc_sram__D32_N8.h"

VL_ATTR_COLD void Variane_tiny_soc_sram__D32_N8___stl_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__0__KET____DOT__i_tag_sram__0(Variane_tiny_soc_sram__D32_N8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    Variane_tiny_soc_sram__D32_N8___stl_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__0__KET____DOT__i_tag_sram__0\n"); );
    // Body
    vlSelf->__PVT__wdata_aligned = 0ULL;
    vlSelf->__PVT__wdata_aligned = ((0xfffc000000000000ULL 
                                     & vlSelf->__PVT__wdata_aligned) 
                                    | (((QData)((IData)(
                                                        (1U 
                                                         & (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_vld_bits)))) 
                                        << 0x31U) | 
                                       (0x1ffffffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[2U])) 
                                            << 0x2aU) 
                                           | (((QData)((IData)(
                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[1U])) 
                                               << 0xaU) 
                                              | ((QData)((IData)(
                                                                 vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[0U])) 
                                                 >> 0x16U))))));
}

VL_ATTR_COLD void Variane_tiny_soc_sram__D32_N8___stl_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__1__KET____DOT__i_tag_sram__0(Variane_tiny_soc_sram__D32_N8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    Variane_tiny_soc_sram__D32_N8___stl_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__1__KET____DOT__i_tag_sram__0\n"); );
    // Body
    vlSelf->__PVT__wdata_aligned = 0ULL;
    vlSelf->__PVT__wdata_aligned = ((0xfffc000000000000ULL 
                                     & vlSelf->__PVT__wdata_aligned) 
                                    | (((QData)((IData)(
                                                        (1U 
                                                         & ((IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_vld_bits) 
                                                            >> 1U)))) 
                                        << 0x31U) | 
                                       (0x1ffffffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[2U])) 
                                            << 0x2aU) 
                                           | (((QData)((IData)(
                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[1U])) 
                                               << 0xaU) 
                                              | ((QData)((IData)(
                                                                 vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[0U])) 
                                                 >> 0x16U))))));
}

VL_ATTR_COLD void Variane_tiny_soc_sram__D32_N8___stl_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__2__KET____DOT__i_tag_sram__0(Variane_tiny_soc_sram__D32_N8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    Variane_tiny_soc_sram__D32_N8___stl_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__2__KET____DOT__i_tag_sram__0\n"); );
    // Body
    vlSelf->__PVT__wdata_aligned = 0ULL;
    vlSelf->__PVT__wdata_aligned = ((0xfffc000000000000ULL 
                                     & vlSelf->__PVT__wdata_aligned) 
                                    | (((QData)((IData)(
                                                        (1U 
                                                         & ((IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_vld_bits) 
                                                            >> 2U)))) 
                                        << 0x31U) | 
                                       (0x1ffffffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[2U])) 
                                            << 0x2aU) 
                                           | (((QData)((IData)(
                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[1U])) 
                                               << 0xaU) 
                                              | ((QData)((IData)(
                                                                 vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[0U])) 
                                                 >> 0x16U))))));
}

VL_ATTR_COLD void Variane_tiny_soc_sram__D32_N8___stl_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__3__KET____DOT__i_tag_sram__0(Variane_tiny_soc_sram__D32_N8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                    Variane_tiny_soc_sram__D32_N8___stl_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__3__KET____DOT__i_tag_sram__0\n"); );
    // Body
    vlSelf->__PVT__wdata_aligned = 0ULL;
    vlSelf->__PVT__wdata_aligned = ((0xfffc000000000000ULL 
                                     & vlSelf->__PVT__wdata_aligned) 
                                    | (((QData)((IData)(
                                                        (1U 
                                                         & ((IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_vld_bits) 
                                                            >> 3U)))) 
                                        << 0x31U) | 
                                       (0x1ffffffffffffULL 
                                        & (((QData)((IData)(
                                                            vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[2U])) 
                                            << 0x2aU) 
                                           | (((QData)((IData)(
                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[1U])) 
                                               << 0xaU) 
                                              | ((QData)((IData)(
                                                                 vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[0U])) 
                                                 >> 0x16U))))));
}
