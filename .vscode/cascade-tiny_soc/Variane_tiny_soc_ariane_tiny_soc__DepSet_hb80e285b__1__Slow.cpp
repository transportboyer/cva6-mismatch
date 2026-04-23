// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc__Syms.h"
#include "Variane_tiny_soc_ariane_tiny_soc.h"

VL_ATTR_COLD void Variane_tiny_soc_ariane_tiny_soc___stl_comb__TOP__ariane_tiny_soc__88(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___stl_comb__TOP__ariane_tiny_soc__88\n"); );
    // Init
    IData/*31:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i = 0;
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__allow_access = 0U;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i = 0U;
    {
        while ((8U > __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i)) {
            if ((1U & ((((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__7__KET____DOT__i_pmp_entry.__PVT__match_o) 
                         << 7U) | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__6__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                    << 6U) | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__5__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                               << 5U) 
                                              | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__4__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                  << 4U) 
                                                 | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__3__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                     << 3U) 
                                                    | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__2__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                        << 2U) 
                                                       | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__1__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                           << 1U) 
                                                          | (IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__0__KET____DOT__i_pmp_entry.__PVT__match_o)))))))) 
                       >> (7U & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i)))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__allow_access 
                    = (1U == (1U & (((0U == (0x1fU 
                                             & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                << 3U)))
                                      ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[
                                              (((IData)(2U) 
                                                + (0x7fU 
                                                   & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                      << 3U))) 
                                               >> 5U)] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                      << 3U))))) 
                                    | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[
                                       (3U & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                              >> 2U))] 
                                       >> (0x1fU & 
                                           (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                            << 3U))))));
                goto __Vlabel30;
            }
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                = ((IData)(1U) + __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i);
        }
        __Vlabel30: ;
    }
    if ((8U == __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__unnamedblk1__DOT__i)) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__allow_access = 0U;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_itlb[3U] 
        = (0x1fffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_itlb[3U]);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_dtlb[3U] 
        = (0x1fffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_dtlb[3U]);
    if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__state_q) 
                  >> 2U)))) {
        if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__state_q))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__state_q)))) {
                if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__data_rvalid_q) {
                    if ((1U & (~ (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT____VdfgExtracted_h950d27e0__0)))) {
                        if (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT____VdfgExtracted_h08774aae__0) {
                            if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__is_instr_ptw_q) {
                                if ((1U & (~ (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT____VdfgExtracted_h11546cec__0)))) {
                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_itlb[3U] 
                                        = (0x2000U 
                                           | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_itlb[3U]);
                                }
                            }
                            if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__is_instr_ptw_q)))) {
                                if ((1U & ((IData)(
                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__data_rdata_q 
                                                    >> 6U)) 
                                           & ((IData)(
                                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__data_rdata_q 
                                                       >> 1U)) 
                                              | ((IData)(
                                                         (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__data_rdata_q 
                                                          >> 3U)) 
                                                 & (IData)(
                                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__mstatus_q 
                                                            >> 0x13U))))))) {
                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_dtlb[3U] 
                                        = (0x2000U 
                                           | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_dtlb[3U]);
                                }
                                if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__st_translation_req) 
                                     & (IData)((0x84ULL 
                                                != 
                                                (0x84ULL 
                                                 & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__data_rdata_q))))) {
                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_dtlb[3U] 
                                        = (0x1fffU 
                                           & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_dtlb[3U]);
                                }
                            }
                            if (((0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__ptw_lvl_q)) 
                                 & (0U != (0x3ffffU 
                                           & (IData)(
                                                     (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__data_rdata_q 
                                                      >> 0xaU)))))) {
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_itlb[3U] 
                                    = (0x1fffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_itlb[3U]);
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_dtlb[3U] 
                                    = (0x1fffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_dtlb[3U]);
                            } else if (((1U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__ptw_lvl_q)) 
                                        & (0U != (0x1ffU 
                                                  & (IData)(
                                                            (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__data_rdata_q 
                                                             >> 0xaU)))))) {
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_itlb[3U] 
                                    = (0x1fffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_itlb[3U]);
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_dtlb[3U] 
                                    = (0x1fffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_dtlb[3U]);
                            }
                        }
                    }
                    if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__allow_access)))) {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_itlb[3U] 
                            = (0x1fffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_itlb[3U]);
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_dtlb[3U] 
                            = (0x1fffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__update_ptw_dtlb[3U]);
                    }
                }
            }
        }
    }
}

VL_ATTR_COLD void Variane_tiny_soc_ariane_tiny_soc___stl_comb__TOP__ariane_tiny_soc__107(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___stl_comb__TOP__ariane_tiny_soc__107\n"); );
    // Init
    IData/*31:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i = 0;
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__pmp_instr_allow = 0U;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i = 0U;
    {
        while ((8U > __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i)) {
            if (((3U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__priv_lvl)) 
                 | ((0x7fU >= ((IData)(7U) + (0x7fU 
                                              & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                 << 3U)))) 
                    & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[
                       (((IData)(7U) + (0x7fU & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                 << 3U))) 
                        >> 5U)] >> (0x1fU & ((IData)(7U) 
                                             + (0x7fU 
                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                   << 3U)))))))) {
                if ((1U & ((((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__7__KET____DOT__i_pmp_entry.__PVT__match_o) 
                             << 7U) | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__6__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                        << 6U) | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__5__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                   << 5U) 
                                                  | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__4__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                      << 4U) 
                                                     | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__3__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                         << 3U) 
                                                        | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__2__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                            << 2U) 
                                                           | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__1__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                               << 1U) 
                                                              | (IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__0__KET____DOT__i_pmp_entry.__PVT__match_o)))))))) 
                           >> (7U & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i)))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__pmp_instr_allow 
                        = (4U == (4U & (((0U == (0x1fU 
                                                 & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                    << 3U)))
                                          ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[
                                                  (((IData)(2U) 
                                                    + 
                                                    (0x7fU 
                                                     & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                        << 3U))) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                       << 3U))))) 
                                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[
                                           (3U & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                  >> 2U))] 
                                           >> (0x1fU 
                                               & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                  << 3U))))));
                    goto __Vlabel31;
                }
            }
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                = ((IData)(1U) + __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i);
        }
        __Vlabel31: ;
    }
    if ((8U == __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__unnamedblk1__DOT__i)) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__pmp_instr_allow 
            = (3U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__priv_lvl));
    }
}

VL_ATTR_COLD void Variane_tiny_soc_ariane_tiny_soc___stl_comb__TOP__ariane_tiny_soc__108(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___stl_comb__TOP__ariane_tiny_soc__108\n"); );
    // Init
    IData/*31:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i = 0;
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__pmp_data_allow = 0U;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i = 0U;
    {
        while ((8U > __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i)) {
            if (((3U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ld_st_priv_lvl_csr_ex)) 
                 | ((0x7fU >= ((IData)(7U) + (0x7fU 
                                              & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                 << 3U)))) 
                    & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[
                       (((IData)(7U) + (0x7fU & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                 << 3U))) 
                        >> 5U)] >> (0x1fU & ((IData)(7U) 
                                             + (0x7fU 
                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                   << 3U)))))))) {
                if ((1U & ((((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__7__KET____DOT__i_pmp_entry.__PVT__match_o) 
                             << 7U) | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__6__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                        << 6U) | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__5__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                   << 5U) 
                                                  | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__4__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                      << 4U) 
                                                     | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__3__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                         << 3U) 
                                                        | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__2__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                            << 2U) 
                                                           | (((IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__1__KET____DOT__i_pmp_entry.__PVT__match_o) 
                                                               << 1U) 
                                                              | (IData)(vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__0__KET____DOT__i_pmp_entry.__PVT__match_o)))))))) 
                           >> (7U & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i)))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__pmp_data_allow 
                        = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__lsu_is_store_q)
                              ? 2U : 1U) & (((0U == 
                                              (0x1fU 
                                               & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                  << 3U)))
                                              ? 0U : 
                                             (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[
                                              (((IData)(2U) 
                                                + (0x7fU 
                                                   & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                      << 3U))) 
                                               >> 5U)] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                      << 3U))))) 
                                            | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[
                                               (3U 
                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                   >> 2U))] 
                                               >> (0x1fU 
                                                   & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                                                      << 3U))))) 
                           == ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__lsu_is_store_q)
                                ? 2U : 1U));
                    goto __Vlabel32;
                }
            }
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i 
                = ((IData)(1U) + __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i);
        }
        __Vlabel32: ;
    }
    if ((8U == __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__unnamedblk1__DOT__i)) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__pmp_data_allow 
            = (3U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ld_st_priv_lvl_csr_ex));
    }
}

VL_ATTR_COLD void Variane_tiny_soc_ariane_tiny_soc___stl_comb__TOP__ariane_tiny_soc__114(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___stl_comb__TOP__ariane_tiny_soc__114\n"); );
    // Init
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_ld;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_ld = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_translation_req;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_translation_req = 0;
    CData/*1:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__status_cnt;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__status_cnt = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__read_pointer;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__read_pointer = 0;
    QData/*48:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__rd_tag;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__rd_tag = 0;
    QData/*55:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hf15f8762__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hf15f8762__0 = 0;
    CData/*2:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__upper_mask;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__upper_mask = 0;
    CData/*2:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__lower_mask;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__lower_mask = 0;
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT____Vlvbound_h321a2768__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT____Vlvbound_h321a2768__0 = 0;
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_h321a2768__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_h321a2768__0 = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__save_tag;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__save_tag = 0;
    CData/*1:0*/ __VdfgTmp_h63850f88__0;
    __VdfgTmp_h63850f88__0 = 0;
    CData/*7:0*/ __Vfunc_extract_transfer_size__76__op;
    __Vfunc_extract_transfer_size__76__op = 0;
    VlWide<5>/*159:0*/ __Vtemp_h846bb7ba__0;
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__load_data_d 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__load_data_q;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_translation_req = 0U;
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
        = (0xffffbfffU & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U]);
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
        = (0xfffffffcU & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U]);
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
        = ((0xffffe01fU & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U]) 
           | (0x1fe0U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                         >> 0xaU)));
    __Vfunc_extract_transfer_size__76__op = (0xffU 
                                             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                                                >> 3U));
    {
        {
            {
                {
                    {
                        if ((0x80U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                            vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                            goto __Vlabel33;
                        } else if ((0x40U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                            if ((0x20U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                goto __Vlabel33;
                            } else if ((0x10U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                if ((8U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    if ((4U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                        goto __Vlabel33;
                                    } else if ((2U 
                                                & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                        goto __Vlabel33;
                                    } else if ((1U 
                                                & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                        goto __Vlabel33;
                                    } else {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 0U;
                                        goto __Vlabel34;
                                    }
                                } else if ((4U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    if ((2U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                        if ((1U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                            vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 1U;
                                            goto __Vlabel35;
                                        } else {
                                            vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 2U;
                                            goto __Vlabel36;
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                        goto __Vlabel37;
                                    } else {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 0U;
                                        goto __Vlabel34;
                                    }
                                } else if ((2U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    if ((1U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 1U;
                                        goto __Vlabel35;
                                    } else {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 2U;
                                        goto __Vlabel36;
                                    }
                                } else if ((1U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                    goto __Vlabel37;
                                } else {
                                    vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                    goto __Vlabel33;
                                }
                            } else if ((8U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                goto __Vlabel33;
                            } else if ((4U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                goto __Vlabel33;
                            } else {
                                vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                goto __Vlabel37;
                            }
                        } else if ((0x20U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                            if ((0x10U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                if ((8U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    if ((4U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                        goto __Vlabel37;
                                    } else if ((2U 
                                                & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                        if ((1U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                            vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                            goto __Vlabel37;
                                        } else {
                                            vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 2U;
                                            goto __Vlabel36;
                                        }
                                    } else {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 2U;
                                        goto __Vlabel36;
                                    }
                                } else if ((4U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 2U;
                                    goto __Vlabel36;
                                } else if ((2U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 2U;
                                    goto __Vlabel36;
                                } else if ((1U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                    goto __Vlabel37;
                                } else {
                                    vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 2U;
                                    goto __Vlabel36;
                                }
                            } else if ((8U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                if ((4U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    if ((2U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                        if ((1U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                            vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                            goto __Vlabel37;
                                        } else {
                                            vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 2U;
                                            goto __Vlabel36;
                                        }
                                    } else {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 0U;
                                        goto __Vlabel34;
                                    }
                                } else if ((2U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    if ((1U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 0U;
                                        goto __Vlabel34;
                                    } else {
                                        vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 1U;
                                        goto __Vlabel35;
                                    }
                                } else {
                                    vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 1U;
                                    goto __Vlabel35;
                                }
                            } else if ((4U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                if ((2U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 2U;
                                    goto __Vlabel36;
                                } else if ((1U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 2U;
                                    goto __Vlabel36;
                                } else {
                                    vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                    goto __Vlabel37;
                                }
                            } else if ((2U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                if ((1U & (IData)(__Vfunc_extract_transfer_size__76__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                    goto __Vlabel37;
                                } else {
                                    vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                    goto __Vlabel33;
                                }
                            } else {
                                vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                                goto __Vlabel33;
                            }
                        } else {
                            vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout = 3U;
                            goto __Vlabel33;
                        }
                        __Vlabel37: ;
                    }
                    __Vlabel36: ;
                }
                __Vlabel35: ;
            }
            __Vlabel34: ;
        }
        __Vlabel33: ;
    }
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
        = ((0xffffffe7U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U]) 
           | ((IData)(vlSelf->__Vfunc_extract_transfer_size__76__Vfuncout) 
              << 3U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_ld = 0U;
    if (((((((((0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q)) 
               | (3U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q))) 
              | ((4U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q)) 
                 | (5U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q)))) 
             | (8U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q))) 
            | (6U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q))) 
           | (1U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q))) 
          | (2U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q))) 
         | (7U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q)))) {
        if ((0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q))) {
            if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_valid_i) {
                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_translation_req = 1U;
                if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__page_offset_matches) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 3U;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
                        = (0x4000U | vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U]);
                    if ((4U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__req_port_o[4U])) {
                        if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__dtlb_hit) 
                             & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__stall_ni)))) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 2U;
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_ld = 1U;
                        } else {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d 
                                = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__dtlb_hit) 
                                    & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__stall_ni))
                                    ? 5U : 4U);
                        }
                    } else {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 1U;
                    }
                }
            }
        } else if ((3U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__page_offset_matches)))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 1U;
            }
        } else if (((4U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q)) 
                    | (5U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q)))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
                = (3U | vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U]);
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d 
                = ((5U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q))
                    ? 8U : 6U);
        } else if ((8U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q))) {
            if ((1U & (~ (IData)((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__ni_pending_q)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 6U;
            }
        } else if ((6U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_translation_req = 1U;
            if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__dtlb_hit) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 1U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_translation_req = 1U;
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
                = (0x4000U | vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U]);
            if ((4U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__req_port_o[4U])) {
                if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__dtlb_hit) 
                     & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__stall_ni)))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 2U;
                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_ld = 1U;
                } else {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d 
                        = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__dtlb_hit) 
                            & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__stall_ni))
                            ? 5U : 4U);
                }
            }
        } else if ((2U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_q))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
                = (1U | vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U]);
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 0U;
            if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_valid_i) {
                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_translation_req = 1U;
                if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__page_offset_matches) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 3U;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
                        = (0x4000U | vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U]);
                    if ((4U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__req_port_o[4U])) {
                        if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__dtlb_hit) 
                             & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__stall_ni)))) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 2U;
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_ld = 1U;
                        } else {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d 
                                = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__dtlb_hit) 
                                    & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__stall_ni))
                                    ? 5U : 4U);
                        }
                    } else {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 1U;
                    }
                }
            }
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_exception[0U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
                    = (2U | vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U]);
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
                = (3U | vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U]);
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 0U;
        }
    }
    if ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_exception[0U] 
         & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_valid_i))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 0U;
        if ((1U & (~ (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__req_port_o[4U] 
                      >> 1U)))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_ld = 1U;
        }
    }
    if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_ld) 
         & (~ vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_exception[0U]))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__load_data_d 
            = ((0x3800U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                           << 0xbU)) | ((0x700U & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                                   >> 0x10U)) 
                                        | (0xffU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                                            >> 3U))));
    }
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__read_pointer 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q;
    if (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_ld) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__read_pointer 
            = (1U & ((IData)(1U) + (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__read_pointer)));
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_st) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__read_pointer 
            = (1U & ((IData)(1U) + (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__read_pointer)));
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_ctrl_ex) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_load_unit__DOT__state_d = 7U;
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__read_pointer = 0U;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_n 
        = __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__read_pointer;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__status_cnt 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__status_cnt_q;
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__lsu_valid_q) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__status_cnt 
            = (3U & ((IData)(1U) + (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__status_cnt)));
    }
    if (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_ld) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__status_cnt 
            = (3U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__status_cnt) 
                     - (IData)(1U)));
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_st) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__status_cnt 
            = (3U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__status_cnt) 
                     - (IData)(1U)));
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_ctrl_ex) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__status_cnt = 0U;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__status_cnt_n 
        = __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__unnamedblk1__DOT__status_cnt;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[3U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[3U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[4U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[4U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[5U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[5U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[6U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[6U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[7U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[7U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[8U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[8U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[9U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[9U];
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__lsu_valid_q) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT____Vlvbound_h14482c21__0[0U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[0U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT____Vlvbound_h14482c21__0[1U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[1U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT____Vlvbound_h14482c21__0[2U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[2U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT____Vlvbound_h14482c21__0[3U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[3U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT____Vlvbound_h14482c21__0[4U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[4U];
        if ((0x131U >= (0x1ffU & ((IData)(0x99U) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__write_pointer_q))))) {
            VL_ASSIGNSEL_WW(306,153,(0x1ffU & ((IData)(0x99U) 
                                               * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__write_pointer_q))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT____Vlvbound_h14482c21__0);
        }
    }
    if (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_ld) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT____Vlvbound_h8f78591b__0 = 0U;
        if ((0x131U >= ((IData)(0x98U) + (0x1ffU & 
                                          ((IData)(0x99U) 
                                           * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[(
                                                                                ((IData)(0x98U) 
                                                                                + 
                                                                                (0x1ffU 
                                                                                & ((IData)(0x99U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))) 
                                                                                >> 5U)] 
                = (((~ ((IData)(1U) << (0x1fU & ((IData)(0x98U) 
                                                 + 
                                                 (0x1ffU 
                                                  & ((IData)(0x99U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q))))))) 
                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[
                    (((IData)(0x98U) + (0x1ffU & ((IData)(0x99U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))) 
                     >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT____Vlvbound_h8f78591b__0) 
                                 << (0x1fU & ((IData)(0x98U) 
                                              + (0x1ffU 
                                                 & ((IData)(0x99U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))))));
        }
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_st) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT____Vlvbound_h8f78591b__1 = 0U;
        if ((0x131U >= ((IData)(0x98U) + (0x1ffU & 
                                          ((IData)(0x99U) 
                                           * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[(
                                                                                ((IData)(0x98U) 
                                                                                + 
                                                                                (0x1ffU 
                                                                                & ((IData)(0x99U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))) 
                                                                                >> 5U)] 
                = (((~ ((IData)(1U) << (0x1fU & ((IData)(0x98U) 
                                                 + 
                                                 (0x1ffU 
                                                  & ((IData)(0x99U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q))))))) 
                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[
                    (((IData)(0x98U) + (0x1ffU & ((IData)(0x99U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))) 
                     >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT____Vlvbound_h8f78591b__1) 
                                 << (0x1fU & ((IData)(0x98U) 
                                              + (0x1ffU 
                                                 & ((IData)(0x99U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))))));
        }
    }
    if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_st) 
         & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__pop_ld))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[0U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[1U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[2U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[3U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[4U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[5U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[6U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[7U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[8U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[9U] = 0U;
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_ctrl_ex) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[0U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[1U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[2U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[3U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[4U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[5U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[6U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[7U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[8U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_n[9U] = 0U;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req = 0U;
    if ((1U == (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                        >> 0xbU)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req 
            = __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_translation_req;
    } else if ((2U == (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                               >> 0xbU)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__st_translation_req;
    }
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0U] 
        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__gen_mmu_sv39__DOT__i_cva6_mmu__req_port_o[0U];
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[1U] 
        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__gen_mmu_sv39__DOT__i_cva6_mmu__req_port_o[1U];
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[2U] 
        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__gen_mmu_sv39__DOT__i_cva6_mmu__req_port_o[2U];
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[3U] 
        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__gen_mmu_sv39__DOT__i_cva6_mmu__req_port_o[3U];
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[4U] 
        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__gen_mmu_sv39__DOT__i_cva6_mmu__req_port_o[4U];
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[5U] 
        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__gen_mmu_sv39__DOT__i_cva6_mmu__req_port_o[5U];
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[6U] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
            << 7U) | vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__gen_mmu_sv39__DOT__i_cva6_mmu__req_port_o[6U]);
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[7U] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
            >> 0x19U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[1U] 
                         << 7U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[8U] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[1U] 
            >> 0x19U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[2U] 
                         << 7U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[9U] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[2U] 
            >> 0x19U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[3U] 
                         << 7U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0xaU] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[3U] 
            >> 0x19U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[4U] 
                         << 7U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0xbU] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[4U] 
            >> 0x19U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[5U] 
                         << 7U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0xcU] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[0U] 
            << 0xeU) | ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[5U] 
                         >> 0x19U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[6U] 
                                      << 7U)));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0xdU] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[0U] 
            >> 0x12U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[1U] 
                         << 0xeU));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0xeU] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[1U] 
            >> 0x12U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[2U] 
                         << 0xeU));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0xfU] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[2U] 
            >> 0x12U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[3U] 
                         << 0xeU));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0x10U] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[3U] 
            >> 0x12U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[4U] 
                         << 0xeU));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0x11U] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[4U] 
            >> 0x12U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[5U] 
                         << 0xeU));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0x12U] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[5U] 
            >> 0x12U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[6U] 
                         << 0xeU));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__save_tag = 0U;
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_req_o = 0U;
    if ((4U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__state_q))) {
        if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__state_q))) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__state_q))) {
                if ((1U & (~ (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
                              >> 1U)))) {
                    if ((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
                               | (7U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__state_q))))) {
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__save_tag 
                            = (7U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__state_q));
                    }
                }
            }
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_req_o = 1U;
        }
    } else if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__state_q) 
                         >> 1U)))) {
        if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__state_q))) {
            if ((1U & (~ (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
                          >> 1U)))) {
                if ((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U] 
                           | (7U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__state_q))))) {
                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__save_tag 
                        = (7U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__state_q));
                }
            }
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_req_o = 1U;
        } else if ((0x4000U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[0U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_req_o = 1U;
        }
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__misaligned_ex_n[0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__misaligned_ex_n[1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__misaligned_ex_n[2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__misaligned_ex_n[3U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[3U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__misaligned_ex_n[4U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[4U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__misaligned_ex_n[0U] 
        = ((0xfffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__misaligned_ex_n[0U]) 
           | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[0U] 
              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__is_instr_ptw_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__is_instr_ptw_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_q;
    if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
         & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (3U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (8U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x80U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 1U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (3U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (8U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3fffff7fU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 2U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (3U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffff7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x100U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 3U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (3U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffff7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffeffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 4U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (1U | (0x3ffffffcU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x10U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x200U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 5U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (1U | (0x3ffffffcU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x10U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffdffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 6U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (1U | (0x3ffffffcU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3fffffefU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x400U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 7U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (1U | (0x3ffffffcU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3fffffefU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffbffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 8U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (4U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x20U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x800U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 9U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (4U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x20U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffff7ffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 0xaU) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (4U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3fffffdfU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x1000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 0xbU) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (4U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3fffffdfU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3fffefffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 0xcU) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffffbU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x40U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x2000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 0xdU) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffffbU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x40U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3fffdfffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 0xeU) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffffbU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3fffffbfU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x4000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit) 
          >> 0xfU) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3ffffffbU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3fffffbfU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n 
            = (0x3fffbfffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__plru_tree_n);
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__vaddr_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__vaddr_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__tlb_update_asid_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__tlb_update_asid_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__itlb_miss_ex_perf = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dtlb_miss_ex_perf = 0U;
    if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__state_q) 
                  >> 2U)))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__state_q) 
                      >> 1U)))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__state_q)))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__is_instr_ptw_n = 0U;
                if (((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__enable_translation_csr_ex) 
                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[2U]) 
                      & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__itlb_lu_hit))) 
                     & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req)))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__is_instr_ptw_n = 1U;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__vaddr_n 
                        = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[0U])));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__tlb_update_asid_n 
                        = (0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                              >> 0x2cU)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__itlb_miss_ex_perf = 1U;
                } else if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__en_ld_st_translation_q) 
                             & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req)) 
                            & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit)))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__vaddr_n 
                        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_vaddr;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__tlb_update_asid_n 
                        = (0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                              >> 0x2cU)));
                }
                if ((1U & (~ ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__enable_translation_csr_ex) 
                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[2U]) 
                               & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__itlb_lu_hit))) 
                              & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req)))))) {
                    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__en_ld_st_translation_q) 
                          & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__translation_req)) 
                         & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit)))) {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dtlb_miss_ex_perf = 1U;
                    }
                }
            }
        }
    }
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_tag_o 
        = (0x1ffffffffffffULL & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__save_tag)
                                  ? (((QData)((IData)(
                                                      vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[5U])) 
                                      << 0x31U) | (
                                                   ((QData)((IData)(
                                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[5U])) 
                                                    << 0x11U) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_load_unit__req_port_o[4U])) 
                                                      >> 0xfU)))
                                  : vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__DOT__address_tag_q));
    __VdfgTmp_h63850f88__0 = (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_req_o) 
                               << 1U) | (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__0__KET____DOT__i_wt_dcache_ctrl__rd_req_o));
    __Vtemp_h846bb7ba__0[0U] = (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__0__KET____DOT__i_wt_dcache_ctrl__rd_tag_o);
    __Vtemp_h846bb7ba__0[1U] = (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_tag_o) 
                                 << 0x11U) | (IData)(
                                                     (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__0__KET____DOT__i_wt_dcache_ctrl__rd_tag_o 
                                                      >> 0x20U)));
    __Vtemp_h846bb7ba__0[2U] = (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_tag_o) 
                                 >> 0xfU) | ((IData)(
                                                     (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_tag_o 
                                                      >> 0x20U)) 
                                             << 0x11U));
    __Vtemp_h846bb7ba__0[3U] = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rd_tag_q) 
                                 << 2U) | ((IData)(
                                                   (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_tag_o 
                                                    >> 0x20U)) 
                                           >> 0xfU));
    __Vtemp_h846bb7ba__0[4U] = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rd_tag_q) 
                                 >> 0x1eU) | ((IData)(
                                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rd_tag_q 
                                                       >> 0x20U)) 
                                              << 2U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__rd_tag 
        = ((0x92U >= (0xffU & ((IData)(0x31U) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__vld_sel_q))))
            ? (0x1ffffffffffffULL & (((QData)((IData)(
                                                      __Vtemp_h846bb7ba__0[
                                                      (((IData)(0x30U) 
                                                        + 
                                                        (0xffU 
                                                         & ((IData)(0x31U) 
                                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__vld_sel_q)))) 
                                                       >> 5U)])) 
                                      << ((0U == (0x1fU 
                                                  & ((IData)(0x31U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__vld_sel_q))))
                                           ? 0x20U : 
                                          ((IData)(0x40U) 
                                           - (0x1fU 
                                              & ((IData)(0x31U) 
                                                 * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__vld_sel_q)))))) 
                                     | (((0U == (0x1fU 
                                                 & ((IData)(0x31U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__vld_sel_q))))
                                          ? 0ULL : 
                                         ((QData)((IData)(
                                                          __Vtemp_h846bb7ba__0[
                                                          (((IData)(0x1fU) 
                                                            + 
                                                            (0xffU 
                                                             & ((IData)(0x31U) 
                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__vld_sel_q)))) 
                                                           >> 5U)])) 
                                          << ((IData)(0x20U) 
                                              - (0x1fU 
                                                 & ((IData)(0x31U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__vld_sel_q)))))) 
                                        | ((QData)((IData)(
                                                           __Vtemp_h846bb7ba__0[
                                                           (7U 
                                                            & (((IData)(0x31U) 
                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__vld_sel_q)) 
                                                               >> 5U))])) 
                                           >> (0x1fU 
                                               & ((IData)(0x31U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__vld_sel_q)))))))
            : 0ULL);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__req_d 
        = ((0U != (IData)(__VdfgTmp_h63850f88__0)) ? (IData)(__VdfgTmp_h63850f88__0)
            : (((IData)((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_clean_rr__DOT__gen_arbiter__DOT__req_d))) 
                << 2U) | (IData)(__VdfgTmp_h63850f88__0)));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hf15f8762__0 
        = (0xffffffffffffffULL & (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_cl_vld_d)
                                    ? ((0xffffffffffff80ULL 
                                        & (((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[2U])) 
                                            << 0x31U) 
                                           | (((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[1U])) 
                                               << 0x11U) 
                                              | (0x1ffffffffff80ULL 
                                                 & ((QData)((IData)(
                                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[0U])) 
                                                    >> 0xfU))))) 
                                       | (QData)((IData)(
                                                         (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_cl_idx_d) 
                                                           << 4U) 
                                                          | (0xfU 
                                                             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[0U] 
                                                                >> 0xfU))))))
                                    : ((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__rd_tag 
                                        << 7U) | (QData)((IData)(
                                                                 (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_idx_q) 
                                                                   << 4U) 
                                                                  | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_off_q)))))) 
                                  >> 3U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rd_hit_oh_d 
        = ((((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__rd_tag 
              == (0x1ffffffffffffULL & vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__3__KET____DOT__i_tag_sram.__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q)) 
             & ((IData)((vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__3__KET____DOT__i_tag_sram.__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                         >> 0x31U)) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__cmp_en_q))) 
            << 3U) | ((((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__rd_tag 
                         == (0x1ffffffffffffULL & vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__2__KET____DOT__i_tag_sram.__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q)) 
                        & ((IData)((vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__2__KET____DOT__i_tag_sram.__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                                    >> 0x31U)) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__cmp_en_q))) 
                       << 2U) | ((((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__rd_tag 
                                    == (0x1ffffffffffffULL 
                                        & vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__1__KET____DOT__i_tag_sram.__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q)) 
                                   & ((IData)((vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__1__KET____DOT__i_tag_sram.__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                                               >> 0x31U)) 
                                      & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__cmp_en_q))) 
                                  << 1U) | ((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__rd_tag 
                                             == (0x1ffffffffffffULL 
                                                 & vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__0__KET____DOT__i_tag_sram.__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q)) 
                                            & ((IData)(
                                                       (vlSymsp->TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__gen_tag_srams__BRA__0__KET____DOT__i_tag_sram.__PVT__gen_cut__BRA__0__KET____DOT__gen_mem__DOT__i_tc_sram_wrapper__DOT__i_tc_sram__DOT__rdata_q 
                                                        >> 0x31U)) 
                                               & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__cmp_en_q))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__lower_mask 
        = ((0xfffffffcU & (((2U <= (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__rr_q)) 
                            << 2U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__req_d))) 
           | ((0xfffffffeU & (((1U <= (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__rr_q)) 
                               << 1U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__req_d))) 
              | (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__req_d))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__upper_mask 
        = ((0xfffffffcU & (((2U > (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__rr_q)) 
                            << 2U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__req_d))) 
           | (0xfffffffeU & (((1U > (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__rr_q)) 
                              << 1U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__req_d))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__0__KET____DOT__sel 
        = (1U & ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__req_d)) 
                 | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__req_d) 
                     >> 1U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__rr_q))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__wbuffer_hit_oh 
        = ((((0U != (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x2eU] 
                              >> 0xbU))) & ((0x1fffffffffffffULL 
                                             & (((QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x34U])) 
                                                 << 0x25U) 
                                                | (((QData)((IData)(
                                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x33U])) 
                                                    << 5U) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x32U])) 
                                                      >> 0x1bU)))) 
                                            == i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hf15f8762__0)) 
            << 7U) | ((((0U != (0xffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x28U] 
                                          << 7U) | 
                                         (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x27U] 
                                          >> 0x19U)))) 
                        & ((0x1fffffffffffffULL & (
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x2dU])) 
                                                    << 0x17U) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x2cU])) 
                                                      >> 9U))) 
                           == i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hf15f8762__0)) 
                       << 6U) | ((((0U != (0xffU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x21U] 
                                            >> 7U))) 
                                   & ((0x1fffffffffffffULL 
                                       & (((QData)((IData)(
                                                           vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x27U])) 
                                           << 0x29U) 
                                          | (((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x26U])) 
                                              << 9U) 
                                             | ((QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x25U])) 
                                                >> 0x17U)))) 
                                      == i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hf15f8762__0)) 
                                  << 5U) | ((((0U != 
                                               (0xffU 
                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x1aU] 
                                                   >> 0x15U))) 
                                              & ((0x1fffffffffffffULL 
                                                  & (((QData)((IData)(
                                                                      vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x20U])) 
                                                      << 0x1bU) 
                                                     | ((QData)((IData)(
                                                                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x1fU])) 
                                                        >> 5U))) 
                                                 == i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hf15f8762__0)) 
                                             << 4U) 
                                            | ((((0U 
                                                  != 
                                                  (0xffU 
                                                   & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x14U] 
                                                      >> 3U))) 
                                                 & ((0x1fffffffffffffULL 
                                                     & (((QData)((IData)(
                                                                         vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x1aU])) 
                                                         << 0x2dU) 
                                                        | (((QData)((IData)(
                                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x19U])) 
                                                            << 0xdU) 
                                                           | ((QData)((IData)(
                                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x18U])) 
                                                              >> 0x13U)))) 
                                                    == i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hf15f8762__0)) 
                                                << 3U) 
                                               | ((((0U 
                                                     != 
                                                     (0xffU 
                                                      & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0xdU] 
                                                         >> 0x11U))) 
                                                    & ((0x1fffffffffffffULL 
                                                        & (((QData)((IData)(
                                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x13U])) 
                                                            << 0x1fU) 
                                                           | ((QData)((IData)(
                                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0x12U])) 
                                                              >> 1U))) 
                                                       == i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hf15f8762__0)) 
                                                   << 2U) 
                                                  | ((((0U 
                                                        != 
                                                        (0xffU 
                                                         & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[7U] 
                                                             << 1U) 
                                                            | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[6U] 
                                                               >> 0x1fU)))) 
                                                       & ((0x1fffffffffffffULL 
                                                           & (((QData)((IData)(
                                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0xdU])) 
                                                               << 0x31U) 
                                                              | (((QData)((IData)(
                                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0xcU])) 
                                                                  << 0x11U) 
                                                                 | ((QData)((IData)(
                                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0xbU])) 
                                                                    >> 0xfU)))) 
                                                          == i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hf15f8762__0)) 
                                                      << 1U) 
                                                     | ((0U 
                                                         != 
                                                         (0xffU 
                                                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[0U] 
                                                             >> 0xdU))) 
                                                        & ((0x1fffffffffffffULL 
                                                            & (((QData)((IData)(
                                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[6U])) 
                                                                << 0x23U) 
                                                               | (((QData)((IData)(
                                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[5U])) 
                                                                   << 3U) 
                                                                  | ((QData)((IData)(
                                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[4U])) 
                                                                     >> 0x1dU)))) 
                                                           == i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hf15f8762__0)))))))));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_h321a2768__0 
        = (1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__lower_mask));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp 
        = ((6U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp)) 
           | (IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_h321a2768__0));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_h321a2768__0 
        = (1U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__lower_mask) 
                 >> 1U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp 
        = ((5U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp)) 
           | ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_h321a2768__0) 
              << 1U));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_h321a2768__0 
        = (1U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__lower_mask) 
                 >> 2U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp 
        = ((3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp)) 
           | ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_h321a2768__0) 
              << 2U));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT____Vlvbound_h321a2768__0 
        = (1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__upper_mask));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT__gen_lzc__DOT__in_tmp 
        = ((6U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT__gen_lzc__DOT__in_tmp)) 
           | (IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT____Vlvbound_h321a2768__0));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT____Vlvbound_h321a2768__0 
        = (1U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__upper_mask) 
                 >> 1U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT__gen_lzc__DOT__in_tmp 
        = ((5U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT__gen_lzc__DOT__in_tmp)) 
           | ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT____Vlvbound_h321a2768__0) 
              << 1U));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT____Vlvbound_h321a2768__0 
        = (1U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__upper_mask) 
                 >> 2U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT__gen_lzc__DOT__in_tmp 
        = ((3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT__gen_lzc__DOT__in_tmp)) 
           | ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT____Vlvbound_h321a2768__0) 
              << 2U));
}
