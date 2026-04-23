// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc__Syms.h"
#include "Variane_tiny_soc_pmp_entry__P38_PB36.h"

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__5__KET____DOT__i_pmp_entry__1(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__5__KET____DOT__i_pmp_entry__1\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_he72a7441__0;
    VlWide<3>/*95:0*/ __Vtemp_h84637776__0;
    VlWide<3>/*95:0*/ __Vtemp_h54d344bf__0;
    VlWide<4>/*127:0*/ __Vtemp_hf680a741__0;
    VlWide<5>/*159:0*/ __Vtemp_he9f9c004__0;
    VlWide<5>/*159:0*/ __Vtemp_h80e18b66__0;
    VlWide<6>/*191:0*/ __Vtemp_hd07bb67d__0;
    VlWide<6>/*191:0*/ __Vtemp_hc45ab76d__0;
    VlWide<6>/*191:0*/ __Vtemp_hff82e92d__0;
    VlWide<8>/*255:0*/ __Vtemp_hce7de315__0;
    VlWide<9>/*287:0*/ __Vtemp_hdbf00cc0__0;
    VlWide<9>/*287:0*/ __Vtemp_h2bca7171__0;
    VlWide<11>/*351:0*/ __Vtemp_h6e718306__0;
    VlWide<12>/*383:0*/ __Vtemp_hed938bbc__0;
    // Body
    __Vtemp_he72a7441__0[0U] = (IData)((((QData)((IData)(
                                                         (0x3fU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                         >> 0x13U)))
                                                              ? 
                                                             ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                               << 0xeU) 
                                                              | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                 >> 0x12U))
                                                              : 
                                                             ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                               << 8U) 
                                                              | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                 >> 0x18U)))))) 
                                         << 0x36U) 
                                        | (((QData)((IData)(
                                                            (0x3fU 
                                                             & ((1U 
                                                                 & (IData)(
                                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                            >> 0x11U)))
                                                                 ? 
                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                  << 0x1aU) 
                                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                    >> 6U))
                                                                 : 
                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                  << 0x14U) 
                                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                    >> 0xcU)))))) 
                                            << 0x30U) 
                                           | (((QData)((IData)(
                                                               (0x3fU 
                                                                & ((1U 
                                                                    & (IData)(
                                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                               >> 0xfU)))
                                                                    ? 
                                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                     << 6U) 
                                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                       >> 0x1aU))
                                                                    : 
                                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U])))) 
                                               << 0x2aU) 
                                              | (((QData)((IData)(
                                                                  (0x3fU 
                                                                   & ((1U 
                                                                       & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xdU)))
                                                                       ? 
                                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                        << 0x12U) 
                                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                          >> 0xeU))
                                                                       : 
                                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                        << 0xcU) 
                                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                          >> 0x14U)))))) 
                                                  << 0x24U) 
                                                 | (((QData)((IData)(
                                                                     (0x3fU 
                                                                      & ((1U 
                                                                          & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xbU)))
                                                                          ? 
                                                                         ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                           << 0x1eU) 
                                                                          | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                             >> 2U))
                                                                          : 
                                                                         ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                           << 0x18U) 
                                                                          | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                             >> 8U)))))) 
                                                     << 0x1eU) 
                                                    | (QData)((IData)(
                                                                      ((0x3f000000U 
                                                                        & (((1U 
                                                                             & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 9U)))
                                                                             ? 
                                                                            ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                              << 0xaU) 
                                                                             | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x16U))
                                                                             : 
                                                                            ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                              << 4U) 
                                                                             | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x1cU))) 
                                                                           << 0x18U)) 
                                                                       | ((0xfc0000U 
                                                                           & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 7U)))
                                                                                ? 
                                                                               ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x16U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0xaU))
                                                                                : 
                                                                               ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x10U))) 
                                                                              << 0x12U)) 
                                                                          | ((0x3f000U 
                                                                              & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 5U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 2U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x1eU))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x1cU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 4U))) 
                                                                                << 0xcU)) 
                                                                             | ((0xfc0U 
                                                                                & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 3U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0xeU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x12U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x18U))) 
                                                                                << 6U)) 
                                                                                | (0x3fU 
                                                                                & ((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 1U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0x1aU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 6U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0x14U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0xcU))))))))))))))));
    __Vtemp_he72a7441__0[1U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                 >> 0x15U)))
                                   ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                       << 2U) | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                 >> 0x1eU))
                                   : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                       << 0x1cU) | 
                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                       >> 4U))) << 0x1cU) 
                                | (IData)(((((QData)((IData)(
                                                             (0x3fU 
                                                              & ((1U 
                                                                  & (IData)(
                                                                            (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                             >> 0x13U)))
                                                                  ? 
                                                                 ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                   << 0xeU) 
                                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                     >> 0x12U))
                                                                  : 
                                                                 ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                   << 8U) 
                                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                     >> 0x18U)))))) 
                                             << 0x36U) 
                                            | (((QData)((IData)(
                                                                (0x3fU 
                                                                 & ((1U 
                                                                     & (IData)(
                                                                               (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0x11U)))
                                                                     ? 
                                                                    ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                      << 0x1aU) 
                                                                     | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                        >> 6U))
                                                                     : 
                                                                    ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                      << 0x14U) 
                                                                     | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                        >> 0xcU)))))) 
                                                << 0x30U) 
                                               | (((QData)((IData)(
                                                                   (0x3fU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xfU)))
                                                                        ? 
                                                                       ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                         << 6U) 
                                                                        | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                           >> 0x1aU))
                                                                        : 
                                                                       vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U])))) 
                                                   << 0x2aU) 
                                                  | (((QData)((IData)(
                                                                      (0x3fU 
                                                                       & ((1U 
                                                                           & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xdU)))
                                                                           ? 
                                                                          ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                            << 0x12U) 
                                                                           | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                              >> 0xeU))
                                                                           : 
                                                                          ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                            << 0xcU) 
                                                                           | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                              >> 0x14U)))))) 
                                                      << 0x24U) 
                                                     | (((QData)((IData)(
                                                                         (0x3fU 
                                                                          & ((1U 
                                                                              & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xbU)))
                                                                              ? 
                                                                             ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                               << 0x1eU) 
                                                                              | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                                >> 2U))
                                                                              : 
                                                                             ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                               << 0x18U) 
                                                                              | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                                >> 8U)))))) 
                                                         << 0x1eU) 
                                                        | (QData)((IData)(
                                                                          ((0x3f000000U 
                                                                            & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 9U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0xaU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x16U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                                << 4U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x1cU))) 
                                                                               << 0x18U)) 
                                                                           | ((0xfc0000U 
                                                                               & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 7U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x16U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0xaU))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x10U))) 
                                                                                << 0x12U)) 
                                                                              | ((0x3f000U 
                                                                                & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 5U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 2U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x1eU))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x1cU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 4U))) 
                                                                                << 0xcU)) 
                                                                                | ((0xfc0U 
                                                                                & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 3U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0xeU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x12U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x18U))) 
                                                                                << 6U)) 
                                                                                | (0x3fU 
                                                                                & ((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 1U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0x1aU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 6U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0x14U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0xcU))))))))))))))) 
                                           >> 0x20U)));
    __Vtemp_h84637776__0[2U] = ((0x3f00U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x19U)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                  << 0xaU) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                    >> 0x16U))
                                              : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                  << 4U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                    >> 0x1cU))) 
                                            << 8U)) 
                                | ((0xfcU & (((1U & (IData)(
                                                            (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                             >> 0x17U)))
                                               ? ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                   << 0x16U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                     >> 0xaU))
                                               : ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                   << 0x10U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                     >> 0x10U))) 
                                             << 2U)) 
                                   | (3U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x15U)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                  << 2U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                    >> 0x1eU))
                                              : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                  << 0x1cU) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                    >> 4U))) 
                                            >> 4U))));
    __Vtemp_h54d344bf__0[2U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                 >> 0x1fU)))
                                   ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                       << 6U) | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                 >> 0x1aU))
                                   : vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U]) 
                                 << 0x1aU) | ((0x3f00000U 
                                               & (((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                               >> 0x1dU)))
                                                    ? 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                     << 0x12U) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                       >> 0xeU))
                                                    : 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                     << 0xcU) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                       >> 0x14U))) 
                                                  << 0x14U)) 
                                              | ((0xfc000U 
                                                  & (((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                  >> 0x1bU)))
                                                       ? 
                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                        << 0x1eU) 
                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                          >> 2U))
                                                       : 
                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                        << 0x18U) 
                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                          >> 8U))) 
                                                     << 0xeU)) 
                                                 | __Vtemp_h84637776__0[2U])));
    __Vtemp_hf680a741__0[3U] = ((0x3f000U & (((1U & (IData)(
                                                            (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                             >> 0x25U)))
                                               ? ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                   << 2U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                     >> 0x1eU))
                                               : ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                   << 0x1cU) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                     >> 4U))) 
                                             << 0xcU)) 
                                | ((0xfc0U & (((1U 
                                                & (IData)(
                                                          (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                           >> 0x23U)))
                                                ? (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                    << 0xeU) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                      >> 0x12U))
                                                : (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                    << 8U) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                      >> 0x18U))) 
                                              << 6U)) 
                                   | (0x3fU & ((1U 
                                                & (IData)(
                                                          (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                           >> 0x21U)))
                                                ? (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                    << 0x1aU) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                      >> 6U))
                                                : (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                    << 0x14U) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                      >> 0xcU))))));
    __Vtemp_he9f9c004__0[3U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                 >> 0x2bU)))
                                   ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                       << 0x1eU) | 
                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                       >> 2U)) : ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                   << 0x18U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                     >> 8U))) 
                                 << 0x1eU) | ((0x3f000000U 
                                               & (((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                               >> 0x29U)))
                                                    ? 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                     << 0xaU) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                       >> 0x16U))
                                                    : 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                     << 4U) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                       >> 0x1cU))) 
                                                  << 0x18U)) 
                                              | ((0xfc0000U 
                                                  & (((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                  >> 0x27U)))
                                                       ? 
                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                        << 0x16U) 
                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                          >> 0xaU))
                                                       : 
                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                        << 0x10U) 
                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                          >> 0x10U))) 
                                                     << 0x12U)) 
                                                 | __Vtemp_hf680a741__0[3U])));
    __Vtemp_h80e18b66__0[4U] = ((0xfc00U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x2fU)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                  << 6U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    >> 0x1aU))
                                              : vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U]) 
                                            << 0xaU)) 
                                | ((0x3f0U & (((1U 
                                                & (IData)(
                                                          (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                           >> 0x2dU)))
                                                ? (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    << 0x12U) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                      >> 0xeU))
                                                : (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    << 0xcU) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                      >> 0x14U))) 
                                              << 4U)) 
                                   | (0xfU & (((1U 
                                                & (IData)(
                                                          (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                           >> 0x2bU)))
                                                ? (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    << 0x1eU) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                      >> 2U))
                                                : (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    << 0x18U) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                      >> 8U))) 
                                              >> 2U))));
    __Vtemp_hd07bb67d__0[4U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                 >> 0x35U)))
                                   ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                       << 2U) | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                 >> 0x1eU))
                                   : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                       << 0x1cU) | 
                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                       >> 4U))) << 0x1cU) 
                                | ((0xfc00000U & ((
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                               >> 0x33U)))
                                                    ? 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                     << 0xeU) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                       >> 0x12U))
                                                    : 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                     << 8U) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                       >> 0x18U))) 
                                                  << 0x16U)) 
                                   | ((0x3f0000U & 
                                       (((1U & (IData)(
                                                       (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                        >> 0x31U)))
                                          ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                              << 0x1aU) 
                                             | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                >> 6U))
                                          : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                              << 0x14U) 
                                             | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                >> 0xcU))) 
                                        << 0x10U)) 
                                      | __Vtemp_h80e18b66__0[4U])));
    __Vtemp_hc45ab76d__0[5U] = ((0x3f00U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x39U)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                  << 0xaU) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                    >> 0x16U))
                                              : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                  << 4U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                    >> 0x1cU))) 
                                            << 8U)) 
                                | ((0xfcU & (((1U & (IData)(
                                                            (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                             >> 0x37U)))
                                               ? ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                   << 0x16U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                     >> 0xaU))
                                               : ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                   << 0x10U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                     >> 0x10U))) 
                                             << 2U)) 
                                   | (3U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x35U)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                  << 2U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                    >> 0x1eU))
                                              : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                  << 0x1cU) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                    >> 4U))) 
                                            >> 4U))));
    __Vtemp_hff82e92d__0[5U] = ((((1U & (IData)(vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp))
                                   ? 0U : 1U) << 0x1aU) 
                                | ((0x3f00000U & ((
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                               >> 0x3dU)))
                                                    ? 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                     << 0x12U) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                       >> 0xeU))
                                                    : 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                     << 0xcU) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                       >> 0x14U))) 
                                                  << 0x14U)) 
                                   | ((0xfc000U & (
                                                   ((1U 
                                                     & (IData)(
                                                               (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                >> 0x3bU)))
                                                     ? 
                                                    ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                      << 0x1eU) 
                                                     | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                        >> 2U))
                                                     : 
                                                    ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                      << 0x18U) 
                                                     | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                        >> 8U))) 
                                                   << 0xeU)) 
                                      | __Vtemp_hc45ab76d__0[5U])));
    __Vtemp_hce7de315__0[6U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                 >> 0xcU)))
                                   ? 0xcU : 0xdU) << 0x1eU) 
                                | ((((1U & (IData)(
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                    >> 0xaU)))
                                      ? 0xaU : 0xbU) 
                                    << 0x18U) | (((
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                               >> 8U)))
                                                    ? 8U
                                                    : 9U) 
                                                  << 0x12U) 
                                                 | ((((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                  >> 6U)))
                                                       ? 6U
                                                       : 7U) 
                                                     << 0xcU) 
                                                    | ((((1U 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                     >> 4U)))
                                                          ? 4U
                                                          : 5U) 
                                                        << 6U) 
                                                       | ((1U 
                                                           & (IData)(
                                                                     (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                      >> 2U)))
                                                           ? 2U
                                                           : 3U))))));
    __Vtemp_hdbf00cc0__0[7U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                 >> 0x16U)))
                                   ? 0x16U : 0x17U) 
                                 << 0x1cU) | ((((1U 
                                                 & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                            >> 0x14U)))
                                                 ? 0x14U
                                                 : 0x15U) 
                                               << 0x16U) 
                                              | ((((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                               >> 0x12U)))
                                                    ? 0x12U
                                                    : 0x13U) 
                                                  << 0x10U) 
                                                 | ((((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                  >> 0x10U)))
                                                       ? 0x10U
                                                       : 0x11U) 
                                                     << 0xaU) 
                                                    | ((((1U 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                     >> 0xeU)))
                                                          ? 0xeU
                                                          : 0xfU) 
                                                        << 4U) 
                                                       | (((1U 
                                                            & (IData)(
                                                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                       >> 0xcU)))
                                                            ? 0xcU
                                                            : 0xdU) 
                                                          >> 2U))))));
    __Vtemp_h2bca7171__0[8U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                 >> 0x20U)))
                                   ? 0x20U : 0x21U) 
                                 << 0x1aU) | ((((1U 
                                                 & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                            >> 0x1eU)))
                                                 ? 0x1eU
                                                 : 0x1fU) 
                                               << 0x14U) 
                                              | ((((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                               >> 0x1cU)))
                                                    ? 0x1cU
                                                    : 0x1dU) 
                                                  << 0xeU) 
                                                 | ((((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                  >> 0x1aU)))
                                                       ? 0x1aU
                                                       : 0x1bU) 
                                                     << 8U) 
                                                    | ((((1U 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                     >> 0x18U)))
                                                          ? 0x18U
                                                          : 0x19U) 
                                                        << 2U) 
                                                       | (((1U 
                                                            & (IData)(
                                                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                       >> 0x16U)))
                                                            ? 0x16U
                                                            : 0x17U) 
                                                          >> 4U))))));
    __Vtemp_h6e718306__0[9U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                 >> 0x2cU)))
                                   ? 0x2cU : 0x2dU) 
                                 << 0x1eU) | ((((1U 
                                                 & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                            >> 0x2aU)))
                                                 ? 0x2aU
                                                 : 0x2bU) 
                                               << 0x18U) 
                                              | ((((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                               >> 0x28U)))
                                                    ? 0x28U
                                                    : 0x29U) 
                                                  << 0x12U) 
                                                 | ((((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                  >> 0x26U)))
                                                       ? 0x26U
                                                       : 0x27U) 
                                                     << 0xcU) 
                                                    | ((((1U 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                     >> 0x24U)))
                                                          ? 0x24U
                                                          : 0x25U) 
                                                        << 6U) 
                                                       | ((1U 
                                                           & (IData)(
                                                                     (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                      >> 0x22U)))
                                                           ? 0x22U
                                                           : 0x23U))))));
    __Vtemp_hed938bbc__0[0xaU] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                   >> 0x36U)))
                                     ? 0x36U : 0x37U) 
                                   << 0x1cU) | ((((1U 
                                                   & (IData)(
                                                             (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                              >> 0x34U)))
                                                   ? 0x34U
                                                   : 0x35U) 
                                                 << 0x16U) 
                                                | ((((1U 
                                                      & (IData)(
                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                 >> 0x32U)))
                                                      ? 0x32U
                                                      : 0x33U) 
                                                    << 0x10U) 
                                                   | ((((1U 
                                                         & (IData)(
                                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                    >> 0x30U)))
                                                         ? 0x30U
                                                         : 0x31U) 
                                                       << 0xaU) 
                                                      | ((((1U 
                                                            & (IData)(
                                                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                       >> 0x2eU)))
                                                            ? 0x2eU
                                                            : 0x2fU) 
                                                          << 4U) 
                                                         | (((1U 
                                                              & (IData)(
                                                                        (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                         >> 0x2cU)))
                                                              ? 0x2cU
                                                              : 0x2dU) 
                                                            >> 2U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
        = __Vtemp_he72a7441__0[0U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
        = __Vtemp_he72a7441__0[1U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
        = __Vtemp_h54d344bf__0[2U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
        = __Vtemp_he9f9c004__0[3U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
        = __Vtemp_hd07bb67d__0[4U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
        = __Vtemp_hff82e92d__0[5U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
        = __Vtemp_hce7de315__0[6U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
        = __Vtemp_hdbf00cc0__0[7U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
        = __Vtemp_h2bca7171__0[8U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
        = __Vtemp_h6e718306__0[9U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
        = __Vtemp_hed938bbc__0[0xaU];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
        = ((0xfc000000U & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU]) 
           | (((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                              >> 0x36U))) ? 0x36U : 0x37U) 
              >> 4U));
    if ((0x1000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                                      >> 0xbU)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                      << 0x34U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                         << 0x14U) 
                                                        | (0xffffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                              >> 0xcU)))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__ptw_pptr_q 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                   >> 0xbU) & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__ptw_pptr_q 
                                                >= 
                                                (0xfffffffffffffcULL 
                                                 & (((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                     << 0x2aU) 
                                                    | (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[7U])) 
                                                        << 0xaU) 
                                                       | (0x3fffffffffcULL 
                                                          & ((QData)((IData)(
                                                                             vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                             >> 0x16U)))))) 
                                               & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__ptw_pptr_q 
                                                  < 
                                                  (0xfffffffffffffcULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                       << 0x34U) 
                                                      | (((QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                          << 0x14U) 
                                                         | (0xffffffffffffcULL 
                                                            & ((QData)((IData)(
                                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                               >> 0xcU))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__5__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__5__KET____DOT__i_pmp_entry__0\n"); );
    // Init
    CData/*0:0*/ i_lzc__DOT____Vlvbound_ha260c1b6__0;
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = 0;
    // Body
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffffffffffULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                << 0x32U) 
                                                               | (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                   << 0x12U) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0xeU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffeULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | (IData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffffffffffULL 
                                                            & ((0x7ffe000000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x31U)) 
                                                               | ((0x7ffffffffffe0000ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 0x11U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0xfU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffdULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 1U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffffffffffULL 
                                                            & ((0x3fff000000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x30U)) 
                                                               | ((0x3fffffffffff0000ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 0x10U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x10U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffbULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 2U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffffffffffULL 
                                                            & ((0x1fff800000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x2fU)) 
                                                               | ((0x1fffffffffff8000ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 0xfU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x11U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffff7ULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 3U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffffffffffULL 
                                                            & ((0xfffc00000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x2eU)) 
                                                               | ((0xfffffffffffc000ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 0xeU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x12U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffffefULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 4U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffffffffffULL 
                                                            & ((0x7ffe00000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x2dU)) 
                                                               | ((0x7ffffffffffe000ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 0xdU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x13U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffffdfULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 5U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffffffffffULL 
                                                            & ((0x3fff00000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x2cU)) 
                                                               | ((0x3fffffffffff000ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 0xcU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x14U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffffbfULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 6U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffffffffffULL 
                                                            & ((0x1fff80000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x2bU)) 
                                                               | ((0x1fffffffffff800ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 0xbU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x15U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffff7fULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 7U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffffffffULL 
                                                            & ((0xfffc0000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x2aU)) 
                                                               | ((0xfffffffffffc00ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 0xaU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x16U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffeffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 8U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffffffffULL 
                                                            & ((0x7ffe0000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x29U)) 
                                                               | ((0x7ffffffffffe00ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 9U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x17U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffdffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 9U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffffffffULL 
                                                            & ((0x3fff0000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x28U)) 
                                                               | ((0x3fffffffffff00ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 8U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x18U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffbffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xaU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffffffffULL 
                                                            & ((0x1fff8000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x27U)) 
                                                               | ((0x1fffffffffff80ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 7U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x19U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffff7ffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xbU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffffffffULL 
                                                            & ((0xfffc000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x26U)) 
                                                               | ((0xfffffffffffc0ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 6U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x1aU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffefffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xcU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffffffffULL 
                                                            & ((0x7ffe000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x25U)) 
                                                               | ((0x7ffffffffffe0ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 5U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x1bU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffdfffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xdU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffffffffULL 
                                                            & ((0x3fff000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x24U)) 
                                                               | ((0x3fffffffffff0ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 4U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x1cU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffbfffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xeU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffffffffULL 
                                                            & ((0x1fff800000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x23U)) 
                                                               | ((0x1fffffffffff8ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 3U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x1dU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffff7fffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xfU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffffffULL 
                                                            & ((0xfffc00000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x22U)) 
                                                               | ((0xfffffffffffcULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 2U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x1eU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffeffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x10U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffffffULL 
                                                            & ((0x7ffe00000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x21U)) 
                                                               | ((0x7ffffffffffeULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      << 1U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x1fU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffdffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x11U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffffffULL 
                                                            & ((0x3fff00000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x20U)) 
                                                               | ((0x3fffffffffffULL 
                                                                   & (QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U]))) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x20U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffbffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x12U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffffffULL 
                                                            & ((0x1fff80000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x1fU)) 
                                                               | ((0x1fffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 1U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x21U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffff7ffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x13U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffffffULL 
                                                            & ((0xfffc0000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x1eU)) 
                                                               | ((0xfffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 2U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x22U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffefffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x14U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffffffULL 
                                                            & ((0x7ffe0000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x1dU)) 
                                                               | ((0x7ffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 3U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x23U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffdfffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x15U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffffffULL 
                                                            & ((0x3fff0000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x1cU)) 
                                                               | ((0x3ffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 4U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x24U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffbfffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x16U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffffffULL 
                                                            & ((0x1fff8000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x1bU)) 
                                                               | ((0x1ffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 5U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x25U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffff7fffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x17U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffffULL 
                                                            & ((0xfffc000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x1aU)) 
                                                               | ((0xffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 6U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x26U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffeffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x18U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffffULL 
                                                            & ((0x7ffe000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x19U)) 
                                                               | ((0x7fffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 7U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x27U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffdffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x19U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffffULL 
                                                            & ((0x3fff000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x18U)) 
                                                               | ((0x3fffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 8U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x28U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffbffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1aU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffffULL 
                                                            & ((0x1fff800000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x17U)) 
                                                               | ((0x1fffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 9U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x29U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffff7ffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1bU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffffULL 
                                                            & ((0xfffc00000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x16U)) 
                                                               | ((0xfffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0xaU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x2aU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffefffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1cU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffffULL 
                                                            & ((0x7ffe00000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x15U)) 
                                                               | ((0x7ffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0xbU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x2bU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffdfffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1dU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffffULL 
                                                            & ((0x3fff00000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x14U)) 
                                                               | ((0x3ffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0xcU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x2cU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffbfffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1eU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffffULL 
                                                            & ((0x1fff80000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x13U)) 
                                                               | ((0x1ffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0xdU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x2dU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffff7fffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1fU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffULL 
                                                            & ((0xfffc0000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x12U)) 
                                                               | ((0xffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0xeU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x2eU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffeffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x20U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffULL 
                                                            & ((0x7ffe0000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x11U)) 
                                                               | ((0x7fffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0xfU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x2fU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffdffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x21U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffULL 
                                                            & ((0x3fff0000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0x10U)) 
                                                               | ((0x3fffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x10U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x30U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffbffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x22U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffULL 
                                                            & ((0x1fff8000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0xfU)) 
                                                               | ((0x1fffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x11U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x31U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffff7ffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x23U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffULL 
                                                            & ((0xfffc000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0xeU)) 
                                                               | ((0xfffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x12U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x32U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffefffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x24U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffULL 
                                                            & ((0x7ffe000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0xdU)) 
                                                               | ((0x7ffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x13U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x33U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffdfffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x25U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffULL 
                                                            & ((0x3fff000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0xcU)) 
                                                               | ((0x3ffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x14U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x34U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffbfffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x26U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffULL 
                                                            & ((0x1fff800ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0xbU)) 
                                                               | ((0x1ffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x15U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x35U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffff7fffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x27U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffULL 
                                                            & ((0xfffc00ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 0xaU)) 
                                                               | ((0xffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x16U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x36U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffeffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x28U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffULL 
                                                            & ((0x7ffe00ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 9U)) 
                                                               | ((0x7fffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x17U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x37U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffdffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x29U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffULL 
                                                            & ((0x3fff00ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 8U)) 
                                                               | ((0x3fffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x18U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x38U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffbffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2aU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffULL 
                                                            & ((0x1fff80ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 7U)) 
                                                               | ((0x1fffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x19U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x39U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfff7ffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2bU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffULL 
                                                            & ((0xfffc0ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 6U)) 
                                                               | ((0xfffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x1aU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x3aU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffefffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2cU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffULL 
                                                            & ((0x7ffe0ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 5U)) 
                                                               | ((0x7ffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x1bU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x3bU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffdfffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2dU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffULL 
                                                            & ((0x3fff0ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 4U)) 
                                                               | ((0x3ffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x1cU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x3cU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffbfffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2eU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fULL 
                                                            & ((0x1fff8ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 3U)) 
                                                               | ((0x1ffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x1dU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x3dU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xff7fffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2fU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fULL 
                                                            & ((0xfffcULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 2U)) 
                                                               | ((0xffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x1eU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x3eU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfeffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x30U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fULL 
                                                            & ((0x7ffeULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                   << 1U)) 
                                                               | ((0x7fffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                      >> 0x1fU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                                     >> 0x3fU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfdffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x31U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfULL 
                                                            & ((QData)((IData)(
                                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                  >> 0x20U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfbffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x32U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (7ULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                >> 1U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                  >> 0x21U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xf7ffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x33U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (3ULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                >> 2U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                  >> 0x22U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xefffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x34U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (1ULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                >> 3U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                                  >> 0x23U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xdfffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x35U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = 1U;
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xbfffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x36U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = 1U;
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0x7fffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x37U));
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__6__KET____DOT__i_pmp_entry__1(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__6__KET____DOT__i_pmp_entry__1\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_he72a7441__0;
    VlWide<3>/*95:0*/ __Vtemp_h84637776__0;
    VlWide<3>/*95:0*/ __Vtemp_h54d344bf__0;
    VlWide<4>/*127:0*/ __Vtemp_hf680a741__0;
    VlWide<5>/*159:0*/ __Vtemp_he9f9c004__0;
    VlWide<5>/*159:0*/ __Vtemp_h80e18b66__0;
    VlWide<6>/*191:0*/ __Vtemp_hd07bb67d__0;
    VlWide<6>/*191:0*/ __Vtemp_hc45ab76d__0;
    VlWide<6>/*191:0*/ __Vtemp_hff82e92d__0;
    VlWide<8>/*255:0*/ __Vtemp_hce7de315__0;
    VlWide<9>/*287:0*/ __Vtemp_hdbf00cc0__0;
    VlWide<9>/*287:0*/ __Vtemp_h2bca7171__0;
    VlWide<11>/*351:0*/ __Vtemp_h6e718306__0;
    VlWide<12>/*383:0*/ __Vtemp_hed938bbc__0;
    // Body
    __Vtemp_he72a7441__0[0U] = (IData)((((QData)((IData)(
                                                         (0x3fU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                         >> 0x13U)))
                                                              ? 
                                                             ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                               << 0xeU) 
                                                              | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                 >> 0x12U))
                                                              : 
                                                             ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                               << 8U) 
                                                              | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                 >> 0x18U)))))) 
                                         << 0x36U) 
                                        | (((QData)((IData)(
                                                            (0x3fU 
                                                             & ((1U 
                                                                 & (IData)(
                                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                            >> 0x11U)))
                                                                 ? 
                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                  << 0x1aU) 
                                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                    >> 6U))
                                                                 : 
                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                  << 0x14U) 
                                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                    >> 0xcU)))))) 
                                            << 0x30U) 
                                           | (((QData)((IData)(
                                                               (0x3fU 
                                                                & ((1U 
                                                                    & (IData)(
                                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                               >> 0xfU)))
                                                                    ? 
                                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                     << 6U) 
                                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                       >> 0x1aU))
                                                                    : 
                                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U])))) 
                                               << 0x2aU) 
                                              | (((QData)((IData)(
                                                                  (0x3fU 
                                                                   & ((1U 
                                                                       & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xdU)))
                                                                       ? 
                                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                        << 0x12U) 
                                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                          >> 0xeU))
                                                                       : 
                                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                        << 0xcU) 
                                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                          >> 0x14U)))))) 
                                                  << 0x24U) 
                                                 | (((QData)((IData)(
                                                                     (0x3fU 
                                                                      & ((1U 
                                                                          & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xbU)))
                                                                          ? 
                                                                         ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                           << 0x1eU) 
                                                                          | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                             >> 2U))
                                                                          : 
                                                                         ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                           << 0x18U) 
                                                                          | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                             >> 8U)))))) 
                                                     << 0x1eU) 
                                                    | (QData)((IData)(
                                                                      ((0x3f000000U 
                                                                        & (((1U 
                                                                             & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 9U)))
                                                                             ? 
                                                                            ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                              << 0xaU) 
                                                                             | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x16U))
                                                                             : 
                                                                            ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                              << 4U) 
                                                                             | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x1cU))) 
                                                                           << 0x18U)) 
                                                                       | ((0xfc0000U 
                                                                           & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 7U)))
                                                                                ? 
                                                                               ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x16U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0xaU))
                                                                                : 
                                                                               ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x10U))) 
                                                                              << 0x12U)) 
                                                                          | ((0x3f000U 
                                                                              & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 5U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 2U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x1eU))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x1cU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 4U))) 
                                                                                << 0xcU)) 
                                                                             | ((0xfc0U 
                                                                                & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 3U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0xeU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x12U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x18U))) 
                                                                                << 6U)) 
                                                                                | (0x3fU 
                                                                                & ((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 1U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0x1aU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 6U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0x14U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0xcU))))))))))))))));
    __Vtemp_he72a7441__0[1U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                 >> 0x15U)))
                                   ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                       << 2U) | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                 >> 0x1eU))
                                   : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                       << 0x1cU) | 
                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                       >> 4U))) << 0x1cU) 
                                | (IData)(((((QData)((IData)(
                                                             (0x3fU 
                                                              & ((1U 
                                                                  & (IData)(
                                                                            (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                             >> 0x13U)))
                                                                  ? 
                                                                 ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                   << 0xeU) 
                                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                     >> 0x12U))
                                                                  : 
                                                                 ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                   << 8U) 
                                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                     >> 0x18U)))))) 
                                             << 0x36U) 
                                            | (((QData)((IData)(
                                                                (0x3fU 
                                                                 & ((1U 
                                                                     & (IData)(
                                                                               (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0x11U)))
                                                                     ? 
                                                                    ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                      << 0x1aU) 
                                                                     | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                        >> 6U))
                                                                     : 
                                                                    ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                      << 0x14U) 
                                                                     | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                        >> 0xcU)))))) 
                                                << 0x30U) 
                                               | (((QData)((IData)(
                                                                   (0x3fU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xfU)))
                                                                        ? 
                                                                       ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                         << 6U) 
                                                                        | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                           >> 0x1aU))
                                                                        : 
                                                                       vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U])))) 
                                                   << 0x2aU) 
                                                  | (((QData)((IData)(
                                                                      (0x3fU 
                                                                       & ((1U 
                                                                           & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xdU)))
                                                                           ? 
                                                                          ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                            << 0x12U) 
                                                                           | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                              >> 0xeU))
                                                                           : 
                                                                          ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                            << 0xcU) 
                                                                           | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                              >> 0x14U)))))) 
                                                      << 0x24U) 
                                                     | (((QData)((IData)(
                                                                         (0x3fU 
                                                                          & ((1U 
                                                                              & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xbU)))
                                                                              ? 
                                                                             ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                               << 0x1eU) 
                                                                              | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                                >> 2U))
                                                                              : 
                                                                             ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                               << 0x18U) 
                                                                              | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                                >> 8U)))))) 
                                                         << 0x1eU) 
                                                        | (QData)((IData)(
                                                                          ((0x3f000000U 
                                                                            & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 9U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0xaU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x16U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                                << 4U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x1cU))) 
                                                                               << 0x18U)) 
                                                                           | ((0xfc0000U 
                                                                               & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 7U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x16U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0xaU))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x10U))) 
                                                                                << 0x12U)) 
                                                                              | ((0x3f000U 
                                                                                & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 5U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 2U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x1eU))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x1cU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 4U))) 
                                                                                << 0xcU)) 
                                                                                | ((0xfc0U 
                                                                                & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 3U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0xeU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x12U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x18U))) 
                                                                                << 6U)) 
                                                                                | (0x3fU 
                                                                                & ((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 1U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0x1aU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 6U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0x14U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0xcU))))))))))))))) 
                                           >> 0x20U)));
    __Vtemp_h84637776__0[2U] = ((0x3f00U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x19U)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                  << 0xaU) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                    >> 0x16U))
                                              : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                  << 4U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                    >> 0x1cU))) 
                                            << 8U)) 
                                | ((0xfcU & (((1U & (IData)(
                                                            (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                             >> 0x17U)))
                                               ? ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                   << 0x16U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                     >> 0xaU))
                                               : ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                   << 0x10U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                     >> 0x10U))) 
                                             << 2U)) 
                                   | (3U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x15U)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                  << 2U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                    >> 0x1eU))
                                              : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                  << 0x1cU) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                    >> 4U))) 
                                            >> 4U))));
    __Vtemp_h54d344bf__0[2U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                 >> 0x1fU)))
                                   ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                       << 6U) | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                 >> 0x1aU))
                                   : vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U]) 
                                 << 0x1aU) | ((0x3f00000U 
                                               & (((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                               >> 0x1dU)))
                                                    ? 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                     << 0x12U) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                       >> 0xeU))
                                                    : 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                     << 0xcU) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                       >> 0x14U))) 
                                                  << 0x14U)) 
                                              | ((0xfc000U 
                                                  & (((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                  >> 0x1bU)))
                                                       ? 
                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                        << 0x1eU) 
                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                          >> 2U))
                                                       : 
                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                        << 0x18U) 
                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                          >> 8U))) 
                                                     << 0xeU)) 
                                                 | __Vtemp_h84637776__0[2U])));
    __Vtemp_hf680a741__0[3U] = ((0x3f000U & (((1U & (IData)(
                                                            (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                             >> 0x25U)))
                                               ? ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                   << 2U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                     >> 0x1eU))
                                               : ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                   << 0x1cU) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                     >> 4U))) 
                                             << 0xcU)) 
                                | ((0xfc0U & (((1U 
                                                & (IData)(
                                                          (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                           >> 0x23U)))
                                                ? (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                    << 0xeU) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                      >> 0x12U))
                                                : (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                    << 8U) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                      >> 0x18U))) 
                                              << 6U)) 
                                   | (0x3fU & ((1U 
                                                & (IData)(
                                                          (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                           >> 0x21U)))
                                                ? (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                    << 0x1aU) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                      >> 6U))
                                                : (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                    << 0x14U) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                      >> 0xcU))))));
    __Vtemp_he9f9c004__0[3U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                 >> 0x2bU)))
                                   ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                       << 0x1eU) | 
                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                       >> 2U)) : ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                   << 0x18U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                     >> 8U))) 
                                 << 0x1eU) | ((0x3f000000U 
                                               & (((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                               >> 0x29U)))
                                                    ? 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                     << 0xaU) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                       >> 0x16U))
                                                    : 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                     << 4U) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                       >> 0x1cU))) 
                                                  << 0x18U)) 
                                              | ((0xfc0000U 
                                                  & (((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                  >> 0x27U)))
                                                       ? 
                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                        << 0x16U) 
                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                          >> 0xaU))
                                                       : 
                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                        << 0x10U) 
                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                          >> 0x10U))) 
                                                     << 0x12U)) 
                                                 | __Vtemp_hf680a741__0[3U])));
    __Vtemp_h80e18b66__0[4U] = ((0xfc00U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x2fU)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                  << 6U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    >> 0x1aU))
                                              : vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U]) 
                                            << 0xaU)) 
                                | ((0x3f0U & (((1U 
                                                & (IData)(
                                                          (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                           >> 0x2dU)))
                                                ? (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    << 0x12U) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                      >> 0xeU))
                                                : (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    << 0xcU) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                      >> 0x14U))) 
                                              << 4U)) 
                                   | (0xfU & (((1U 
                                                & (IData)(
                                                          (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                           >> 0x2bU)))
                                                ? (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    << 0x1eU) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                      >> 2U))
                                                : (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    << 0x18U) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                      >> 8U))) 
                                              >> 2U))));
    __Vtemp_hd07bb67d__0[4U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                 >> 0x35U)))
                                   ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                       << 2U) | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                 >> 0x1eU))
                                   : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                       << 0x1cU) | 
                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                       >> 4U))) << 0x1cU) 
                                | ((0xfc00000U & ((
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                               >> 0x33U)))
                                                    ? 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                     << 0xeU) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                       >> 0x12U))
                                                    : 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                     << 8U) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                       >> 0x18U))) 
                                                  << 0x16U)) 
                                   | ((0x3f0000U & 
                                       (((1U & (IData)(
                                                       (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                        >> 0x31U)))
                                          ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                              << 0x1aU) 
                                             | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                >> 6U))
                                          : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                              << 0x14U) 
                                             | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                >> 0xcU))) 
                                        << 0x10U)) 
                                      | __Vtemp_h80e18b66__0[4U])));
    __Vtemp_hc45ab76d__0[5U] = ((0x3f00U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x39U)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                  << 0xaU) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                    >> 0x16U))
                                              : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                  << 4U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                    >> 0x1cU))) 
                                            << 8U)) 
                                | ((0xfcU & (((1U & (IData)(
                                                            (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                             >> 0x37U)))
                                               ? ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                   << 0x16U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                     >> 0xaU))
                                               : ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                   << 0x10U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                     >> 0x10U))) 
                                             << 2U)) 
                                   | (3U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x35U)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                  << 2U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                    >> 0x1eU))
                                              : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                  << 0x1cU) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                    >> 4U))) 
                                            >> 4U))));
    __Vtemp_hff82e92d__0[5U] = ((((1U & (IData)(vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp))
                                   ? 0U : 1U) << 0x1aU) 
                                | ((0x3f00000U & ((
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                               >> 0x3dU)))
                                                    ? 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                     << 0x12U) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                       >> 0xeU))
                                                    : 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                     << 0xcU) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                       >> 0x14U))) 
                                                  << 0x14U)) 
                                   | ((0xfc000U & (
                                                   ((1U 
                                                     & (IData)(
                                                               (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                >> 0x3bU)))
                                                     ? 
                                                    ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                      << 0x1eU) 
                                                     | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                        >> 2U))
                                                     : 
                                                    ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                      << 0x18U) 
                                                     | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                        >> 8U))) 
                                                   << 0xeU)) 
                                      | __Vtemp_hc45ab76d__0[5U])));
    __Vtemp_hce7de315__0[6U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                 >> 0xcU)))
                                   ? 0xcU : 0xdU) << 0x1eU) 
                                | ((((1U & (IData)(
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                    >> 0xaU)))
                                      ? 0xaU : 0xbU) 
                                    << 0x18U) | (((
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                               >> 8U)))
                                                    ? 8U
                                                    : 9U) 
                                                  << 0x12U) 
                                                 | ((((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                  >> 6U)))
                                                       ? 6U
                                                       : 7U) 
                                                     << 0xcU) 
                                                    | ((((1U 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                     >> 4U)))
                                                          ? 4U
                                                          : 5U) 
                                                        << 6U) 
                                                       | ((1U 
                                                           & (IData)(
                                                                     (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                      >> 2U)))
                                                           ? 2U
                                                           : 3U))))));
    __Vtemp_hdbf00cc0__0[7U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                 >> 0x16U)))
                                   ? 0x16U : 0x17U) 
                                 << 0x1cU) | ((((1U 
                                                 & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                            >> 0x14U)))
                                                 ? 0x14U
                                                 : 0x15U) 
                                               << 0x16U) 
                                              | ((((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                               >> 0x12U)))
                                                    ? 0x12U
                                                    : 0x13U) 
                                                  << 0x10U) 
                                                 | ((((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                  >> 0x10U)))
                                                       ? 0x10U
                                                       : 0x11U) 
                                                     << 0xaU) 
                                                    | ((((1U 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                     >> 0xeU)))
                                                          ? 0xeU
                                                          : 0xfU) 
                                                        << 4U) 
                                                       | (((1U 
                                                            & (IData)(
                                                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                       >> 0xcU)))
                                                            ? 0xcU
                                                            : 0xdU) 
                                                          >> 2U))))));
    __Vtemp_h2bca7171__0[8U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                 >> 0x20U)))
                                   ? 0x20U : 0x21U) 
                                 << 0x1aU) | ((((1U 
                                                 & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                            >> 0x1eU)))
                                                 ? 0x1eU
                                                 : 0x1fU) 
                                               << 0x14U) 
                                              | ((((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                               >> 0x1cU)))
                                                    ? 0x1cU
                                                    : 0x1dU) 
                                                  << 0xeU) 
                                                 | ((((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                  >> 0x1aU)))
                                                       ? 0x1aU
                                                       : 0x1bU) 
                                                     << 8U) 
                                                    | ((((1U 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                     >> 0x18U)))
                                                          ? 0x18U
                                                          : 0x19U) 
                                                        << 2U) 
                                                       | (((1U 
                                                            & (IData)(
                                                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                       >> 0x16U)))
                                                            ? 0x16U
                                                            : 0x17U) 
                                                          >> 4U))))));
    __Vtemp_h6e718306__0[9U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                 >> 0x2cU)))
                                   ? 0x2cU : 0x2dU) 
                                 << 0x1eU) | ((((1U 
                                                 & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                            >> 0x2aU)))
                                                 ? 0x2aU
                                                 : 0x2bU) 
                                               << 0x18U) 
                                              | ((((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                               >> 0x28U)))
                                                    ? 0x28U
                                                    : 0x29U) 
                                                  << 0x12U) 
                                                 | ((((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                  >> 0x26U)))
                                                       ? 0x26U
                                                       : 0x27U) 
                                                     << 0xcU) 
                                                    | ((((1U 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                     >> 0x24U)))
                                                          ? 0x24U
                                                          : 0x25U) 
                                                        << 6U) 
                                                       | ((1U 
                                                           & (IData)(
                                                                     (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                      >> 0x22U)))
                                                           ? 0x22U
                                                           : 0x23U))))));
    __Vtemp_hed938bbc__0[0xaU] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                   >> 0x36U)))
                                     ? 0x36U : 0x37U) 
                                   << 0x1cU) | ((((1U 
                                                   & (IData)(
                                                             (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                              >> 0x34U)))
                                                   ? 0x34U
                                                   : 0x35U) 
                                                 << 0x16U) 
                                                | ((((1U 
                                                      & (IData)(
                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                 >> 0x32U)))
                                                      ? 0x32U
                                                      : 0x33U) 
                                                    << 0x10U) 
                                                   | ((((1U 
                                                         & (IData)(
                                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                    >> 0x30U)))
                                                         ? 0x30U
                                                         : 0x31U) 
                                                       << 0xaU) 
                                                      | ((((1U 
                                                            & (IData)(
                                                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                       >> 0x2eU)))
                                                            ? 0x2eU
                                                            : 0x2fU) 
                                                          << 4U) 
                                                         | (((1U 
                                                              & (IData)(
                                                                        (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                         >> 0x2cU)))
                                                              ? 0x2cU
                                                              : 0x2dU) 
                                                            >> 2U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
        = __Vtemp_he72a7441__0[0U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
        = __Vtemp_he72a7441__0[1U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
        = __Vtemp_h54d344bf__0[2U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
        = __Vtemp_he9f9c004__0[3U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
        = __Vtemp_hd07bb67d__0[4U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
        = __Vtemp_hff82e92d__0[5U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
        = __Vtemp_hce7de315__0[6U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
        = __Vtemp_hdbf00cc0__0[7U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
        = __Vtemp_h2bca7171__0[8U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
        = __Vtemp_h6e718306__0[9U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
        = __Vtemp_hed938bbc__0[0xaU];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
        = ((0xfc000000U & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU]) 
           | (((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                              >> 0x36U))) ? 0x36U : 0x37U) 
              >> 4U));
    if ((0x100000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                                      >> 0x13U)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                      << 0x1eU) 
                                                     | (0x3ffffffffffffffcULL 
                                                        & ((QData)((IData)(
                                                                           vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                           >> 2U))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__ptw_pptr_q 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                   >> 0x13U) & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__ptw_pptr_q 
                                                 >= 
                                                 (0xfffffffffffffcULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                      << 0x34U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                         << 0x14U) 
                                                        | (0xffffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                              >> 0xcU)))))) 
                                                & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__ptw_pptr_q 
                                                   < 
                                                   (0xfffffffffffffcULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                        << 0x1eU) 
                                                       | (0x3ffffffffffffffcULL 
                                                          & ((QData)((IData)(
                                                                             vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                             >> 2U)))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__6__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__6__KET____DOT__i_pmp_entry__0\n"); );
    // Init
    CData/*0:0*/ i_lzc__DOT____Vlvbound_ha260c1b6__0;
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = 0;
    // Body
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffffffffffULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                << 0x1cU) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 4U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffeULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | (IData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffffffffffULL 
                                                            & ((0x7ffffffff8000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0x1bU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 5U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffdULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 1U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffffffffffULL 
                                                            & ((0x3ffffffffc000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0x1aU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 6U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffbULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 2U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffffffffffULL 
                                                            & ((0x1ffffffffe000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0x19U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 7U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffff7ULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 3U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffffffffffULL 
                                                            & ((0xfffffffff000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0x18U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 8U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffffefULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 4U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffffffffffULL 
                                                            & ((0x7ffffffff800000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0x17U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 9U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffffdfULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 5U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffffffffffULL 
                                                            & ((0x3ffffffffc00000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0x16U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0xaU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffffbfULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 6U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffffffffffULL 
                                                            & ((0x1ffffffffe00000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0x15U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0xbU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffff7fULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 7U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffffffffULL 
                                                            & ((0xfffffffff00000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0x14U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0xcU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffeffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 8U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffffffffULL 
                                                            & ((0x7ffffffff80000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0x13U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0xdU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffdffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 9U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffffffffULL 
                                                            & ((0x3ffffffffc0000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0x12U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0xeU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffbffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xaU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffffffffULL 
                                                            & ((0x1ffffffffe0000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0x11U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0xfU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffff7ffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xbU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffffffffULL 
                                                            & ((0xfffffffff0000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0x10U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x10U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffefffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xcU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffffffffULL 
                                                            & ((0x7ffffffff8000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0xfU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x11U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffdfffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xdU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffffffffULL 
                                                            & ((0x3ffffffffc000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0xeU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x12U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffbfffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xeU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffffffffULL 
                                                            & ((0x1ffffffffe000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0xdU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x13U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffff7fffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xfU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffffffULL 
                                                            & ((0xfffffffff000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0xcU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x14U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffeffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x10U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffffffULL 
                                                            & ((0x7ffffffff800ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0xbU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x15U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffdffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x11U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffffffULL 
                                                            & ((0x3ffffffffc00ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 0xaU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x16U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffbffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x12U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffffffULL 
                                                            & ((0x1ffffffffe00ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 9U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x17U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffff7ffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x13U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffffffULL 
                                                            & ((0xfffffffff00ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 8U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x18U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffefffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x14U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffffffULL 
                                                            & ((0x7ffffffff80ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 7U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x19U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffdfffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x15U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffffffULL 
                                                            & ((0x3ffffffffc0ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 6U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x1aU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffbfffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x16U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffffffULL 
                                                            & ((0x1ffffffffe0ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 5U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x1bU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffff7fffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x17U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffffULL 
                                                            & ((0xfffffffff0ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 4U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x1cU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffeffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x18U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffffULL 
                                                            & ((0x7ffffffff8ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 3U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x1dU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffdffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x19U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffffULL 
                                                            & ((0x3ffffffffcULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 2U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x1eU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffbffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1aU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffffULL 
                                                            & ((0x1ffffffffeULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   << 1U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x1fU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffff7ffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1bU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffffULL 
                                                            & ((0xfffffffffULL 
                                                                & (QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU]))) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x20U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffefffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1cU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffffULL 
                                                            & ((0x7ffffffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 1U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x21U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffdfffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1dU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffffULL 
                                                            & ((0x3ffffffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 2U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x22U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffbfffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1eU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffffULL 
                                                            & ((0x1ffffffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 3U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x23U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffff7fffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1fU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffULL 
                                                            & ((0xffffffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 4U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x24U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffeffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x20U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffULL 
                                                            & ((0x7fffffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 5U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x25U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffdffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x21U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffULL 
                                                            & ((0x3fffffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 6U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x26U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffbffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x22U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffULL 
                                                            & ((0x1fffffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 7U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x27U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffff7ffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x23U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffULL 
                                                            & ((0xfffffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 8U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x28U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffefffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x24U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffULL 
                                                            & ((0x7ffffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 9U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x29U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffdfffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x25U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffULL 
                                                            & ((0x3ffffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0xaU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x2aU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffbfffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x26U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffULL 
                                                            & ((0x1ffffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0xbU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x2bU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffff7fffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x27U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffULL 
                                                            & ((0xffffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0xcU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x2cU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffeffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x28U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffULL 
                                                            & ((0x7fffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0xdU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x2dU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffdffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x29U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffULL 
                                                            & ((0x3fffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0xeU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x2eU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffbffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2aU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffULL 
                                                            & ((0x1fffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0xfU)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x2fU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfff7ffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2bU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffULL 
                                                            & ((0xfffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0x10U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x30U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffefffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2cU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffULL 
                                                            & ((0x7ffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0x11U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x31U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffdfffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2dU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffULL 
                                                            & ((0x3ffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0x12U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x32U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffbfffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2eU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fULL 
                                                            & ((0x1ffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0x13U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x33U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xff7fffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2fU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fULL 
                                                            & ((0xffffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0x14U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x34U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfeffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x30U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fULL 
                                                            & ((0x7fffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0x15U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x35U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfdffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x31U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfULL 
                                                            & ((0x3fffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0x16U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x36U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfbffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x32U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (7ULL 
                                                            & ((0x1fffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0x17U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x37U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xf7ffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x33U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (3ULL 
                                                            & ((0xfffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0x18U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x38U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xefffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x34U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (1ULL 
                                                            & ((0x7ffULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                   >> 0x19U)) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                                  >> 0x39U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xdfffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x35U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = 1U;
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xbfffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x36U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = 1U;
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0x7fffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x37U));
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__7__KET____DOT__i_pmp_entry__1(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__7__KET____DOT__i_pmp_entry__1\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_he72a7441__0;
    VlWide<3>/*95:0*/ __Vtemp_h84637776__0;
    VlWide<3>/*95:0*/ __Vtemp_h54d344bf__0;
    VlWide<4>/*127:0*/ __Vtemp_hf680a741__0;
    VlWide<5>/*159:0*/ __Vtemp_he9f9c004__0;
    VlWide<5>/*159:0*/ __Vtemp_h80e18b66__0;
    VlWide<6>/*191:0*/ __Vtemp_hd07bb67d__0;
    VlWide<6>/*191:0*/ __Vtemp_hc45ab76d__0;
    VlWide<6>/*191:0*/ __Vtemp_hff82e92d__0;
    VlWide<8>/*255:0*/ __Vtemp_hce7de315__0;
    VlWide<9>/*287:0*/ __Vtemp_hdbf00cc0__0;
    VlWide<9>/*287:0*/ __Vtemp_h2bca7171__0;
    VlWide<11>/*351:0*/ __Vtemp_h6e718306__0;
    VlWide<12>/*383:0*/ __Vtemp_hed938bbc__0;
    // Body
    __Vtemp_he72a7441__0[0U] = (IData)((((QData)((IData)(
                                                         (0x3fU 
                                                          & ((1U 
                                                              & (IData)(
                                                                        (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                         >> 0x13U)))
                                                              ? 
                                                             ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                               << 0xeU) 
                                                              | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                 >> 0x12U))
                                                              : 
                                                             ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                               << 8U) 
                                                              | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                 >> 0x18U)))))) 
                                         << 0x36U) 
                                        | (((QData)((IData)(
                                                            (0x3fU 
                                                             & ((1U 
                                                                 & (IData)(
                                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                            >> 0x11U)))
                                                                 ? 
                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                  << 0x1aU) 
                                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                    >> 6U))
                                                                 : 
                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                  << 0x14U) 
                                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                    >> 0xcU)))))) 
                                            << 0x30U) 
                                           | (((QData)((IData)(
                                                               (0x3fU 
                                                                & ((1U 
                                                                    & (IData)(
                                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                               >> 0xfU)))
                                                                    ? 
                                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                     << 6U) 
                                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                       >> 0x1aU))
                                                                    : 
                                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U])))) 
                                               << 0x2aU) 
                                              | (((QData)((IData)(
                                                                  (0x3fU 
                                                                   & ((1U 
                                                                       & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xdU)))
                                                                       ? 
                                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                        << 0x12U) 
                                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                          >> 0xeU))
                                                                       : 
                                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                        << 0xcU) 
                                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                          >> 0x14U)))))) 
                                                  << 0x24U) 
                                                 | (((QData)((IData)(
                                                                     (0x3fU 
                                                                      & ((1U 
                                                                          & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xbU)))
                                                                          ? 
                                                                         ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                           << 0x1eU) 
                                                                          | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                             >> 2U))
                                                                          : 
                                                                         ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                           << 0x18U) 
                                                                          | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                             >> 8U)))))) 
                                                     << 0x1eU) 
                                                    | (QData)((IData)(
                                                                      ((0x3f000000U 
                                                                        & (((1U 
                                                                             & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 9U)))
                                                                             ? 
                                                                            ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                              << 0xaU) 
                                                                             | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x16U))
                                                                             : 
                                                                            ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                              << 4U) 
                                                                             | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x1cU))) 
                                                                           << 0x18U)) 
                                                                       | ((0xfc0000U 
                                                                           & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 7U)))
                                                                                ? 
                                                                               ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x16U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0xaU))
                                                                                : 
                                                                               ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x10U))) 
                                                                              << 0x12U)) 
                                                                          | ((0x3f000U 
                                                                              & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 5U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 2U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x1eU))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x1cU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 4U))) 
                                                                                << 0xcU)) 
                                                                             | ((0xfc0U 
                                                                                & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 3U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0xeU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x12U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x18U))) 
                                                                                << 6U)) 
                                                                                | (0x3fU 
                                                                                & ((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 1U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0x1aU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 6U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0x14U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0xcU))))))))))))))));
    __Vtemp_he72a7441__0[1U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                 >> 0x15U)))
                                   ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                       << 2U) | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                 >> 0x1eU))
                                   : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                       << 0x1cU) | 
                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                       >> 4U))) << 0x1cU) 
                                | (IData)(((((QData)((IData)(
                                                             (0x3fU 
                                                              & ((1U 
                                                                  & (IData)(
                                                                            (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                             >> 0x13U)))
                                                                  ? 
                                                                 ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                   << 0xeU) 
                                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                     >> 0x12U))
                                                                  : 
                                                                 ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                   << 8U) 
                                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                     >> 0x18U)))))) 
                                             << 0x36U) 
                                            | (((QData)((IData)(
                                                                (0x3fU 
                                                                 & ((1U 
                                                                     & (IData)(
                                                                               (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0x11U)))
                                                                     ? 
                                                                    ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                      << 0x1aU) 
                                                                     | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                        >> 6U))
                                                                     : 
                                                                    ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                      << 0x14U) 
                                                                     | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                                        >> 0xcU)))))) 
                                                << 0x30U) 
                                               | (((QData)((IData)(
                                                                   (0x3fU 
                                                                    & ((1U 
                                                                        & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xfU)))
                                                                        ? 
                                                                       ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                         << 6U) 
                                                                        | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                           >> 0x1aU))
                                                                        : 
                                                                       vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U])))) 
                                                   << 0x2aU) 
                                                  | (((QData)((IData)(
                                                                      (0x3fU 
                                                                       & ((1U 
                                                                           & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xdU)))
                                                                           ? 
                                                                          ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                            << 0x12U) 
                                                                           | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                              >> 0xeU))
                                                                           : 
                                                                          ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                            << 0xcU) 
                                                                           | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                              >> 0x14U)))))) 
                                                      << 0x24U) 
                                                     | (((QData)((IData)(
                                                                         (0x3fU 
                                                                          & ((1U 
                                                                              & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 0xbU)))
                                                                              ? 
                                                                             ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                               << 0x1eU) 
                                                                              | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                                >> 2U))
                                                                              : 
                                                                             ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                               << 0x18U) 
                                                                              | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                                >> 8U)))))) 
                                                         << 0x1eU) 
                                                        | (QData)((IData)(
                                                                          ((0x3f000000U 
                                                                            & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 9U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0xaU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x16U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
                                                                                << 4U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x1cU))) 
                                                                               << 0x18U)) 
                                                                           | ((0xfc0000U 
                                                                               & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 7U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x16U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0xaU))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x10U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 0x10U))) 
                                                                                << 0x12U)) 
                                                                              | ((0x3f000U 
                                                                                & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 5U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 2U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x1eU))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                << 0x1cU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
                                                                                >> 4U))) 
                                                                                << 0xcU)) 
                                                                                | ((0xfc0U 
                                                                                & (((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 3U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0xeU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x12U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 8U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0x18U))) 
                                                                                << 6U)) 
                                                                                | (0x3fU 
                                                                                & ((1U 
                                                                                & (IData)(
                                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                                >> 1U)))
                                                                                 ? 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0x1aU) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 6U))
                                                                                 : 
                                                                                ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                << 0x14U) 
                                                                                | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
                                                                                >> 0xcU))))))))))))))) 
                                           >> 0x20U)));
    __Vtemp_h84637776__0[2U] = ((0x3f00U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x19U)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                  << 0xaU) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                    >> 0x16U))
                                              : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                  << 4U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                    >> 0x1cU))) 
                                            << 8U)) 
                                | ((0xfcU & (((1U & (IData)(
                                                            (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                             >> 0x17U)))
                                               ? ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                   << 0x16U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                     >> 0xaU))
                                               : ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                   << 0x10U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                     >> 0x10U))) 
                                             << 2U)) 
                                   | (3U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x15U)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                  << 2U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
                                                    >> 0x1eU))
                                              : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                  << 0x1cU) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
                                                    >> 4U))) 
                                            >> 4U))));
    __Vtemp_h54d344bf__0[2U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                 >> 0x1fU)))
                                   ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                       << 6U) | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                 >> 0x1aU))
                                   : vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U]) 
                                 << 0x1aU) | ((0x3f00000U 
                                               & (((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                               >> 0x1dU)))
                                                    ? 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                     << 0x12U) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                       >> 0xeU))
                                                    : 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                     << 0xcU) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                       >> 0x14U))) 
                                                  << 0x14U)) 
                                              | ((0xfc000U 
                                                  & (((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                  >> 0x1bU)))
                                                       ? 
                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                        << 0x1eU) 
                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                          >> 2U))
                                                       : 
                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                        << 0x18U) 
                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
                                                          >> 8U))) 
                                                     << 0xeU)) 
                                                 | __Vtemp_h84637776__0[2U])));
    __Vtemp_hf680a741__0[3U] = ((0x3f000U & (((1U & (IData)(
                                                            (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                             >> 0x25U)))
                                               ? ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                   << 2U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                     >> 0x1eU))
                                               : ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                   << 0x1cU) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                     >> 4U))) 
                                             << 0xcU)) 
                                | ((0xfc0U & (((1U 
                                                & (IData)(
                                                          (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                           >> 0x23U)))
                                                ? (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                    << 0xeU) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                      >> 0x12U))
                                                : (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                    << 8U) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                      >> 0x18U))) 
                                              << 6U)) 
                                   | (0x3fU & ((1U 
                                                & (IData)(
                                                          (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                           >> 0x21U)))
                                                ? (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                    << 0x1aU) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                      >> 6U))
                                                : (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                    << 0x14U) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
                                                      >> 0xcU))))));
    __Vtemp_he9f9c004__0[3U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                 >> 0x2bU)))
                                   ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                       << 0x1eU) | 
                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                       >> 2U)) : ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                   << 0x18U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                     >> 8U))) 
                                 << 0x1eU) | ((0x3f000000U 
                                               & (((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                               >> 0x29U)))
                                                    ? 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                     << 0xaU) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                       >> 0x16U))
                                                    : 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                     << 4U) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                       >> 0x1cU))) 
                                                  << 0x18U)) 
                                              | ((0xfc0000U 
                                                  & (((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                  >> 0x27U)))
                                                       ? 
                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                        << 0x16U) 
                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                          >> 0xaU))
                                                       : 
                                                      ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                        << 0x10U) 
                                                       | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
                                                          >> 0x10U))) 
                                                     << 0x12U)) 
                                                 | __Vtemp_hf680a741__0[3U])));
    __Vtemp_h80e18b66__0[4U] = ((0xfc00U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x2fU)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                  << 6U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    >> 0x1aU))
                                              : vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U]) 
                                            << 0xaU)) 
                                | ((0x3f0U & (((1U 
                                                & (IData)(
                                                          (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                           >> 0x2dU)))
                                                ? (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    << 0x12U) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                      >> 0xeU))
                                                : (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    << 0xcU) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                      >> 0x14U))) 
                                              << 4U)) 
                                   | (0xfU & (((1U 
                                                & (IData)(
                                                          (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                           >> 0x2bU)))
                                                ? (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    << 0x1eU) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                      >> 2U))
                                                : (
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                    << 0x18U) 
                                                   | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
                                                      >> 8U))) 
                                              >> 2U))));
    __Vtemp_hd07bb67d__0[4U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                 >> 0x35U)))
                                   ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                       << 2U) | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                 >> 0x1eU))
                                   : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                       << 0x1cU) | 
                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                       >> 4U))) << 0x1cU) 
                                | ((0xfc00000U & ((
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                               >> 0x33U)))
                                                    ? 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                     << 0xeU) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                       >> 0x12U))
                                                    : 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                     << 8U) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                       >> 0x18U))) 
                                                  << 0x16U)) 
                                   | ((0x3f0000U & 
                                       (((1U & (IData)(
                                                       (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                        >> 0x31U)))
                                          ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                              << 0x1aU) 
                                             | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                >> 6U))
                                          : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                              << 0x14U) 
                                             | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                >> 0xcU))) 
                                        << 0x10U)) 
                                      | __Vtemp_h80e18b66__0[4U])));
    __Vtemp_hc45ab76d__0[5U] = ((0x3f00U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x39U)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                  << 0xaU) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                    >> 0x16U))
                                              : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                  << 4U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                    >> 0x1cU))) 
                                            << 8U)) 
                                | ((0xfcU & (((1U & (IData)(
                                                            (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                             >> 0x37U)))
                                               ? ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                   << 0x16U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                     >> 0xaU))
                                               : ((
                                                   vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                   << 0x10U) 
                                                  | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                     >> 0x10U))) 
                                             << 2U)) 
                                   | (3U & (((1U & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                            >> 0x35U)))
                                              ? ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                  << 2U) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
                                                    >> 0x1eU))
                                              : ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                  << 0x1cU) 
                                                 | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
                                                    >> 4U))) 
                                            >> 4U))));
    __Vtemp_hff82e92d__0[5U] = ((((1U & (IData)(vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp))
                                   ? 0U : 1U) << 0x1aU) 
                                | ((0x3f00000U & ((
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                               >> 0x3dU)))
                                                    ? 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                     << 0x12U) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                       >> 0xeU))
                                                    : 
                                                   ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                     << 0xcU) 
                                                    | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                       >> 0x14U))) 
                                                  << 0x14U)) 
                                   | ((0xfc000U & (
                                                   ((1U 
                                                     & (IData)(
                                                               (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__sel_nodes 
                                                                >> 0x3bU)))
                                                     ? 
                                                    ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                      << 0x1eU) 
                                                     | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                        >> 2U))
                                                     : 
                                                    ((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                      << 0x18U) 
                                                     | (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
                                                        >> 8U))) 
                                                   << 0xeU)) 
                                      | __Vtemp_hc45ab76d__0[5U])));
    __Vtemp_hce7de315__0[6U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                 >> 0xcU)))
                                   ? 0xcU : 0xdU) << 0x1eU) 
                                | ((((1U & (IData)(
                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                    >> 0xaU)))
                                      ? 0xaU : 0xbU) 
                                    << 0x18U) | (((
                                                   (1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                               >> 8U)))
                                                    ? 8U
                                                    : 9U) 
                                                  << 0x12U) 
                                                 | ((((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                  >> 6U)))
                                                       ? 6U
                                                       : 7U) 
                                                     << 0xcU) 
                                                    | ((((1U 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                     >> 4U)))
                                                          ? 4U
                                                          : 5U) 
                                                        << 6U) 
                                                       | ((1U 
                                                           & (IData)(
                                                                     (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                      >> 2U)))
                                                           ? 2U
                                                           : 3U))))));
    __Vtemp_hdbf00cc0__0[7U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                 >> 0x16U)))
                                   ? 0x16U : 0x17U) 
                                 << 0x1cU) | ((((1U 
                                                 & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                            >> 0x14U)))
                                                 ? 0x14U
                                                 : 0x15U) 
                                               << 0x16U) 
                                              | ((((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                               >> 0x12U)))
                                                    ? 0x12U
                                                    : 0x13U) 
                                                  << 0x10U) 
                                                 | ((((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                  >> 0x10U)))
                                                       ? 0x10U
                                                       : 0x11U) 
                                                     << 0xaU) 
                                                    | ((((1U 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                     >> 0xeU)))
                                                          ? 0xeU
                                                          : 0xfU) 
                                                        << 4U) 
                                                       | (((1U 
                                                            & (IData)(
                                                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                       >> 0xcU)))
                                                            ? 0xcU
                                                            : 0xdU) 
                                                          >> 2U))))));
    __Vtemp_h2bca7171__0[8U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                 >> 0x20U)))
                                   ? 0x20U : 0x21U) 
                                 << 0x1aU) | ((((1U 
                                                 & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                            >> 0x1eU)))
                                                 ? 0x1eU
                                                 : 0x1fU) 
                                               << 0x14U) 
                                              | ((((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                               >> 0x1cU)))
                                                    ? 0x1cU
                                                    : 0x1dU) 
                                                  << 0xeU) 
                                                 | ((((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                  >> 0x1aU)))
                                                       ? 0x1aU
                                                       : 0x1bU) 
                                                     << 8U) 
                                                    | ((((1U 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                     >> 0x18U)))
                                                          ? 0x18U
                                                          : 0x19U) 
                                                        << 2U) 
                                                       | (((1U 
                                                            & (IData)(
                                                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                       >> 0x16U)))
                                                            ? 0x16U
                                                            : 0x17U) 
                                                          >> 4U))))));
    __Vtemp_h6e718306__0[9U] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                 >> 0x2cU)))
                                   ? 0x2cU : 0x2dU) 
                                 << 0x1eU) | ((((1U 
                                                 & (IData)(
                                                           (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                            >> 0x2aU)))
                                                 ? 0x2aU
                                                 : 0x2bU) 
                                               << 0x18U) 
                                              | ((((1U 
                                                    & (IData)(
                                                              (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                               >> 0x28U)))
                                                    ? 0x28U
                                                    : 0x29U) 
                                                  << 0x12U) 
                                                 | ((((1U 
                                                       & (IData)(
                                                                 (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                  >> 0x26U)))
                                                       ? 0x26U
                                                       : 0x27U) 
                                                     << 0xcU) 
                                                    | ((((1U 
                                                          & (IData)(
                                                                    (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                     >> 0x24U)))
                                                          ? 0x24U
                                                          : 0x25U) 
                                                        << 6U) 
                                                       | ((1U 
                                                           & (IData)(
                                                                     (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                      >> 0x22U)))
                                                           ? 0x22U
                                                           : 0x23U))))));
    __Vtemp_hed938bbc__0[0xaU] = ((((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                   >> 0x36U)))
                                     ? 0x36U : 0x37U) 
                                   << 0x1cU) | ((((1U 
                                                   & (IData)(
                                                             (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                              >> 0x34U)))
                                                   ? 0x34U
                                                   : 0x35U) 
                                                 << 0x16U) 
                                                | ((((1U 
                                                      & (IData)(
                                                                (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                 >> 0x32U)))
                                                      ? 0x32U
                                                      : 0x33U) 
                                                    << 0x10U) 
                                                   | ((((1U 
                                                         & (IData)(
                                                                   (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                    >> 0x30U)))
                                                         ? 0x30U
                                                         : 0x31U) 
                                                       << 0xaU) 
                                                      | ((((1U 
                                                            & (IData)(
                                                                      (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                       >> 0x2eU)))
                                                            ? 0x2eU
                                                            : 0x2fU) 
                                                          << 4U) 
                                                         | (((1U 
                                                              & (IData)(
                                                                        (vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                                                                         >> 0x2cU)))
                                                              ? 0x2cU
                                                              : 0x2dU) 
                                                            >> 2U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U] 
        = __Vtemp_he72a7441__0[0U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[1U] 
        = __Vtemp_he72a7441__0[1U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[2U] 
        = __Vtemp_h54d344bf__0[2U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[3U] 
        = __Vtemp_he9f9c004__0[3U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[4U] 
        = __Vtemp_hd07bb67d__0[4U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[5U] 
        = __Vtemp_hff82e92d__0[5U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[6U] 
        = __Vtemp_hce7de315__0[6U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[7U] 
        = __Vtemp_hdbf00cc0__0[7U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[8U] 
        = __Vtemp_h2bca7171__0[8U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[9U] 
        = __Vtemp_h6e718306__0[9U];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xaU] 
        = __Vtemp_hed938bbc__0[0xaU];
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU] 
        = ((0xfc000000U & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0xbU]) 
           | (((1U & (IData)((vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
                              >> 0x36U))) ? 0x36U : 0x37U) 
              >> 4U));
    if ((0x10000000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                                      >> 0x1bU)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                      << 0x28U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                         << 8U) 
                                                        | (0xfffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                              >> 0x18U)))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__ptw_pptr_q 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                   >> 0x1bU) & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__ptw_pptr_q 
                                                 >= 
                                                 (0xfffffffffffffcULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                      << 0x1eU) 
                                                     | (0x3ffffffffffffffcULL 
                                                        & ((QData)((IData)(
                                                                           vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                           >> 2U))))) 
                                                & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__ptw_pptr_q 
                                                   < 
                                                   (0xfffffffffffffcULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                        << 0x28U) 
                                                       | (((QData)((IData)(
                                                                           vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                           << 8U) 
                                                          | (0xfffffffffcULL 
                                                             & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                >> 0x18U))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__7__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___nba_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_ptw__DOT__i_pmp_ptw__DOT__gen_pmp__DOT__genblk1__BRA__7__KET____DOT__i_pmp_entry__0\n"); );
    // Init
    CData/*0:0*/ i_lzc__DOT____Vlvbound_ha260c1b6__0;
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = 0;
    // Body
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffffffffffULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                << 0x26U) 
                                                               | (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                   << 6U) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x1aU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffeULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | (IData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffffffffffULL 
                                                            & ((0x7fffffe000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x25U)) 
                                                               | ((0x7fffffffffffffe0ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      << 5U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x1bU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffdULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 1U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffffffffffULL 
                                                            & ((0x3ffffff000000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x24U)) 
                                                               | ((0x3ffffffffffffff0ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      << 4U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x1cU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffbULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 2U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffffffffffULL 
                                                            & ((0x1ffffff800000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x23U)) 
                                                               | ((0x1ffffffffffffff8ULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      << 3U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x1dU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffff7ULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 3U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffffffffffULL 
                                                            & ((0xffffffc00000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x22U)) 
                                                               | ((0xffffffffffffffcULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      << 2U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x1eU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffffefULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 4U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffffffffffULL 
                                                            & ((0x7fffffe00000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x21U)) 
                                                               | ((0x7fffffffffffffeULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      << 1U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x1fU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffffdfULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 5U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffffffffffULL 
                                                            & ((0x3ffffff00000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x20U)) 
                                                               | ((0x3ffffffffffffffULL 
                                                                   & (QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU]))) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x20U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffffbfULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 6U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffffffffffULL 
                                                            & ((0x1ffffff80000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x1fU)) 
                                                               | ((0x1ffffffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 1U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x21U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffff7fULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 7U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffffffffULL 
                                                            & ((0xffffffc0000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x1eU)) 
                                                               | ((0xffffffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 2U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x22U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffeffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 8U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffffffffULL 
                                                            & ((0x7fffffe0000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x1dU)) 
                                                               | ((0x7fffffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 3U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x23U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffdffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 9U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffffffffULL 
                                                            & ((0x3ffffff0000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x1cU)) 
                                                               | ((0x3fffffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 4U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x24U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffbffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xaU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffffffffULL 
                                                            & ((0x1ffffff8000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x1bU)) 
                                                               | ((0x1fffffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 5U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x25U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffff7ffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xbU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffffffffULL 
                                                            & ((0xffffffc000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x1aU)) 
                                                               | ((0xfffffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 6U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x26U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffefffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xcU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffffffffULL 
                                                            & ((0x7fffffe000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x19U)) 
                                                               | ((0x7ffffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 7U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x27U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffdfffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xdU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffffffffULL 
                                                            & ((0x3ffffff000000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x18U)) 
                                                               | ((0x3ffffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 8U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x28U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffbfffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xeU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffffffffULL 
                                                            & ((0x1ffffff800000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x17U)) 
                                                               | ((0x1ffffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 9U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x29U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffff7fffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0xfU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffffffULL 
                                                            & ((0xffffffc00000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x16U)) 
                                                               | ((0xffffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0xaU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x2aU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffeffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x10U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffffffULL 
                                                            & ((0x7fffffe00000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x15U)) 
                                                               | ((0x7fffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0xbU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x2bU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffdffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x11U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffffffULL 
                                                            & ((0x3ffffff00000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x14U)) 
                                                               | ((0x3fffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0xcU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x2cU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffbffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x12U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffffffULL 
                                                            & ((0x1ffffff80000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x13U)) 
                                                               | ((0x1fffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0xdU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x2dU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffff7ffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x13U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffffffULL 
                                                            & ((0xffffffc0000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x12U)) 
                                                               | ((0xfffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0xeU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x2eU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffefffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x14U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffffffULL 
                                                            & ((0x7fffffe0000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x11U)) 
                                                               | ((0x7ffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0xfU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x2fU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffdfffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x15U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffffffULL 
                                                            & ((0x3ffffff0000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0x10U)) 
                                                               | ((0x3ffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x10U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x30U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffbfffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x16U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffffffULL 
                                                            & ((0x1ffffff8000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0xfU)) 
                                                               | ((0x1ffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x11U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x31U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffff7fffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x17U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffffULL 
                                                            & ((0xffffffc000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0xeU)) 
                                                               | ((0xffffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x12U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x32U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffeffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x18U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffffULL 
                                                            & ((0x7fffffe000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0xdU)) 
                                                               | ((0x7fffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x13U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x33U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffdffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x19U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffffULL 
                                                            & ((0x3ffffff000ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0xcU)) 
                                                               | ((0x3fffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x14U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x34U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffbffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1aU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffffULL 
                                                            & ((0x1ffffff800ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0xbU)) 
                                                               | ((0x1fffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x15U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x35U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffff7ffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1bU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffffULL 
                                                            & ((0xffffffc00ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 0xaU)) 
                                                               | ((0xfffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x16U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x36U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffefffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1cU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffffULL 
                                                            & ((0x7fffffe00ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 9U)) 
                                                               | ((0x7ffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x17U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x37U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffdfffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1dU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffffULL 
                                                            & ((0x3ffffff00ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 8U)) 
                                                               | ((0x3ffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x18U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x38U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffbfffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1eU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffffULL 
                                                            & ((0x1ffffff80ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 7U)) 
                                                               | ((0x1ffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x19U)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x39U)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffff7fffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x1fU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffffULL 
                                                            & ((0xffffffc0ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 6U)) 
                                                               | ((0xffffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x1aU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x3aU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffeffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x20U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffffULL 
                                                            & ((0x7fffffe0ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 5U)) 
                                                               | ((0x7fffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x1bU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x3bU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffdffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x21U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffffULL 
                                                            & ((0x3ffffff0ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 4U)) 
                                                               | ((0x3fffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x1cU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x3cU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffbffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x22U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffffULL 
                                                            & ((0x1ffffff8ULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 3U)) 
                                                               | ((0x1fffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x1dU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x3dU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffff7ffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x23U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffffULL 
                                                            & ((0xffffffcULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 2U)) 
                                                               | ((0xfffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x1eU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x3eU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffefffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x24U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffffULL 
                                                            & ((0x7fffffeULL 
                                                                & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                   << 1U)) 
                                                               | ((0x7ffffffULL 
                                                                   & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                      >> 0x1fU)) 
                                                                  | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                     >> 0x3fU)))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffdfffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x25U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffffULL 
                                                            & ((QData)((IData)(
                                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x20U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffbfffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x26U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fffULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 1U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x21U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffff7fffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x27U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fffULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 2U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x22U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffeffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x28U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fffULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 3U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x23U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffdffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x29U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfffULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 4U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x24U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffbffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2aU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7ffULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 5U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x25U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfff7ffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2bU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3ffULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 6U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x26U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffefffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2cU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1ffULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 7U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x27U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffdfffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2dU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xffULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 8U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x28U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffbfffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2eU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x7fULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 9U) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x29U))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xff7fffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x2fU));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x3fULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 0xaU) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x2aU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfeffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x30U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0x1fULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 0xbU) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x2bU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfdffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x31U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (0xfULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 0xcU) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x2cU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfbffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x32U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (7ULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 0xdU) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x2dU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xf7ffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x33U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (3ULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 0xeU) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x2eU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xefffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x34U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = (1U & (~ (IData)(
                                                           (1ULL 
                                                            & (((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                                >> 0xfU) 
                                                               | ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                                  >> 0x2fU))))));
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xdfffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x35U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = 1U;
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0xbfffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x36U));
    i_lzc__DOT____Vlvbound_ha260c1b6__0 = 1U;
    vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp 
        = ((0x7fffffffffffffULL & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(i_lzc__DOT____Vlvbound_ha260c1b6__0)) 
              << 0x37U));
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__0__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__0__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x10U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                                      >> 3U)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[1U])) 
                                                      << 0x22U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0U])) 
                                                        << 2U)) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = (((((QData)((IData)(
                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                     << 0x3fU) | (((QData)((IData)(
                                                                   vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                   << 0x1fU) 
                                                  | ((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                     >> 1U))) 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                   >> 3U) & ((0xffffffffffffffULL 
                                              & (((QData)((IData)(
                                                                  vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                  << 0x1fU) 
                                                 | ((QData)((IData)(
                                                                    vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                    >> 1U))) 
                                             < (0xfffffffffffffcULL 
                                                & (((QData)((IData)(
                                                                    vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[1U])) 
                                                    << 0x22U) 
                                                   | ((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0U])) 
                                                      << 2U)))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__1__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__1__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x1000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                                      >> 0xbU)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[3U])) 
                                                      << 0x2cU) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[2U])) 
                                                         << 0xcU) 
                                                        | (0xffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[1U])) 
                                                              >> 0x14U)))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = (((((QData)((IData)(
                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                     << 0x3fU) | (((QData)((IData)(
                                                                   vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                   << 0x1fU) 
                                                  | ((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                     >> 1U))) 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                   >> 0xbU) & (((0xffffffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                     << 0x1fU) 
                                                    | ((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                       >> 1U))) 
                                                >= 
                                                (0xfffffffffffffcULL 
                                                 & (((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[1U])) 
                                                     << 0x22U) 
                                                    | ((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0U])) 
                                                       << 2U)))) 
                                               & ((0xffffffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                       << 0x1fU) 
                                                      | ((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                         >> 1U))) 
                                                  < 
                                                  (0xfffffffffffffcULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[3U])) 
                                                       << 0x2cU) 
                                                      | (((QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[2U])) 
                                                          << 0xcU) 
                                                         | (0xffffffffffcULL 
                                                            & ((QData)((IData)(
                                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[1U])) 
                                                               >> 0x14U))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__2__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__2__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x100000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                                      >> 0x13U)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[5U])) 
                                                      << 0x36U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[4U])) 
                                                         << 0x16U) 
                                                        | (0x3ffffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[3U])) 
                                                              >> 0xaU)))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = (((((QData)((IData)(
                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                     << 0x3fU) | (((QData)((IData)(
                                                                   vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                   << 0x1fU) 
                                                  | ((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                     >> 1U))) 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                   >> 0x13U) & (((0xffffffffffffffULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                      << 0x1fU) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                        >> 1U))) 
                                                 >= 
                                                 (0xfffffffffffffcULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[3U])) 
                                                      << 0x2cU) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[2U])) 
                                                         << 0xcU) 
                                                        | (0xffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[1U])) 
                                                              >> 0x14U)))))) 
                                                & ((0xffffffffffffffULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                        << 0x1fU) 
                                                       | ((QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                          >> 1U))) 
                                                   < 
                                                   (0xfffffffffffffcULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[5U])) 
                                                        << 0x36U) 
                                                       | (((QData)((IData)(
                                                                           vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[4U])) 
                                                           << 0x16U) 
                                                          | (0x3ffffffffffffcULL 
                                                             & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[3U])) 
                                                                >> 0xaU))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__3__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__3__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x10000000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                                      >> 0x1bU)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                      << 0x20U) 
                                                     | (0xfffffffffffffffcULL 
                                                        & (QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[5U])))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = (((((QData)((IData)(
                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                     << 0x3fU) | (((QData)((IData)(
                                                                   vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                   << 0x1fU) 
                                                  | ((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                     >> 1U))) 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                   >> 0x1bU) & (((0xffffffffffffffULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                      << 0x1fU) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                        >> 1U))) 
                                                 >= 
                                                 (0xfffffffffffffcULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[5U])) 
                                                      << 0x36U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[4U])) 
                                                         << 0x16U) 
                                                        | (0x3ffffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[3U])) 
                                                              >> 0xaU)))))) 
                                                & ((0xffffffffffffffULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                        << 0x1fU) 
                                                       | ((QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                          >> 1U))) 
                                                   < 
                                                   (0xfffffffffffffcULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                        << 0x20U) 
                                                       | (0xfffffffffffffffcULL 
                                                          & (QData)((IData)(
                                                                            vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[5U]))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__4__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__4__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x10U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                                      >> 3U)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                      << 0x2aU) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[7U])) 
                                                         << 0xaU) 
                                                        | (0x3fffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                              >> 0x16U)))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = (((((QData)((IData)(
                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                     << 0x3fU) | (((QData)((IData)(
                                                                   vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                   << 0x1fU) 
                                                  | ((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                     >> 1U))) 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                   >> 3U) & (((0xffffffffffffffULL 
                                               & (((QData)((IData)(
                                                                   vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                   << 0x1fU) 
                                                  | ((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                     >> 1U))) 
                                              >= (0xfffffffffffffcULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                      << 0x20U) 
                                                     | (0xfffffffffffffffcULL 
                                                        & (QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[5U])))))) 
                                             & ((0xffffffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                     << 0x1fU) 
                                                    | ((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                       >> 1U))) 
                                                < (0xfffffffffffffcULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                       << 0x2aU) 
                                                      | (((QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[7U])) 
                                                          << 0xaU) 
                                                         | (0x3fffffffffcULL 
                                                            & ((QData)((IData)(
                                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                               >> 0x16U))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__5__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__5__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x1000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                                      >> 0xbU)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                      << 0x34U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                         << 0x14U) 
                                                        | (0xffffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                              >> 0xcU)))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = (((((QData)((IData)(
                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                     << 0x3fU) | (((QData)((IData)(
                                                                   vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                   << 0x1fU) 
                                                  | ((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                     >> 1U))) 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                   >> 0xbU) & (((0xffffffffffffffULL 
                                                 & (((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                     << 0x1fU) 
                                                    | ((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                       >> 1U))) 
                                                >= 
                                                (0xfffffffffffffcULL 
                                                 & (((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                     << 0x2aU) 
                                                    | (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[7U])) 
                                                        << 0xaU) 
                                                       | (0x3fffffffffcULL 
                                                          & ((QData)((IData)(
                                                                             vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                             >> 0x16U)))))) 
                                               & ((0xffffffffffffffULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                       << 0x1fU) 
                                                      | ((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                         >> 1U))) 
                                                  < 
                                                  (0xfffffffffffffcULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                       << 0x34U) 
                                                      | (((QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                          << 0x14U) 
                                                         | (0xffffffffffffcULL 
                                                            & ((QData)((IData)(
                                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                               >> 0xcU))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__6__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__6__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x100000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                                      >> 0x13U)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                      << 0x1eU) 
                                                     | (0x3ffffffffffffffcULL 
                                                        & ((QData)((IData)(
                                                                           vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                           >> 2U))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = (((((QData)((IData)(
                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                     << 0x3fU) | (((QData)((IData)(
                                                                   vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                   << 0x1fU) 
                                                  | ((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                     >> 1U))) 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                   >> 0x13U) & (((0xffffffffffffffULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                      << 0x1fU) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                        >> 1U))) 
                                                 >= 
                                                 (0xfffffffffffffcULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                      << 0x34U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                         << 0x14U) 
                                                        | (0xffffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                              >> 0xcU)))))) 
                                                & ((0xffffffffffffffULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                        << 0x1fU) 
                                                       | ((QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                          >> 1U))) 
                                                   < 
                                                   (0xfffffffffffffcULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                        << 0x1eU) 
                                                       | (0x3ffffffffffffffcULL 
                                                          & ((QData)((IData)(
                                                                             vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                             >> 2U)))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__7__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_if__DOT__gen_pmp__DOT__genblk1__BRA__7__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x10000000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                                      >> 0x1bU)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                      << 0x28U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                         << 8U) 
                                                        | (0xfffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                              >> 0x18U)))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = (((((QData)((IData)(
                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                     << 0x3fU) | (((QData)((IData)(
                                                                   vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                   << 0x1fU) 
                                                  | ((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                     >> 1U))) 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                   >> 0x1bU) & (((0xffffffffffffffULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                      << 0x1fU) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                        >> 1U))) 
                                                 >= 
                                                 (0xfffffffffffffcULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                      << 0x1eU) 
                                                     | (0x3ffffffffffffffcULL 
                                                        & ((QData)((IData)(
                                                                           vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                           >> 2U))))) 
                                                & ((0xffffffffffffffULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[5U])) 
                                                        << 0x1fU) 
                                                       | ((QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_ex_cache[4U])) 
                                                          >> 1U))) 
                                                   < 
                                                   (0xfffffffffffffcULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                        << 0x28U) 
                                                       | (((QData)((IData)(
                                                                           vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                           << 8U) 
                                                          | (0xfffffffffcULL 
                                                             & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                >> 0x18U))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__0__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__0__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x10U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                                      >> 3U)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[1U])) 
                                                      << 0x22U) 
                                                     | ((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0U])) 
                                                        << 2U)) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                   >> 3U) & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                             < (0xfffffffffffffcULL 
                                                & (((QData)((IData)(
                                                                    vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[1U])) 
                                                    << 0x22U) 
                                                   | ((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0U])) 
                                                      << 2U)))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__1__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__1__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x1000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                                      >> 0xbU)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[3U])) 
                                                      << 0x2cU) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[2U])) 
                                                         << 0xcU) 
                                                        | (0xffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[1U])) 
                                                              >> 0x14U)))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                   >> 0xbU) & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                >= 
                                                (0xfffffffffffffcULL 
                                                 & (((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[1U])) 
                                                     << 0x22U) 
                                                    | ((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0U])) 
                                                       << 2U)))) 
                                               & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                  < 
                                                  (0xfffffffffffffcULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[3U])) 
                                                       << 0x2cU) 
                                                      | (((QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[2U])) 
                                                          << 0xcU) 
                                                         | (0xffffffffffcULL 
                                                            & ((QData)((IData)(
                                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[1U])) 
                                                               >> 0x14U))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__2__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__2__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x100000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                                      >> 0x13U)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[5U])) 
                                                      << 0x36U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[4U])) 
                                                         << 0x16U) 
                                                        | (0x3ffffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[3U])) 
                                                              >> 0xaU)))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                   >> 0x13U) & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                 >= 
                                                 (0xfffffffffffffcULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[3U])) 
                                                      << 0x2cU) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[2U])) 
                                                         << 0xcU) 
                                                        | (0xffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[1U])) 
                                                              >> 0x14U)))))) 
                                                & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                   < 
                                                   (0xfffffffffffffcULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[5U])) 
                                                        << 0x36U) 
                                                       | (((QData)((IData)(
                                                                           vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[4U])) 
                                                           << 0x16U) 
                                                          | (0x3ffffffffffffcULL 
                                                             & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[3U])) 
                                                                >> 0xaU))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__3__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__3__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x10000000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                                      >> 0x1bU)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                      << 0x20U) 
                                                     | (0xfffffffffffffffcULL 
                                                        & (QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[5U])))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[0U] 
                                   >> 0x1bU) & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                 >= 
                                                 (0xfffffffffffffcULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[5U])) 
                                                      << 0x36U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[4U])) 
                                                         << 0x16U) 
                                                        | (0x3ffffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[3U])) 
                                                              >> 0xaU)))))) 
                                                & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                   < 
                                                   (0xfffffffffffffcULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                        << 0x20U) 
                                                       | (0xfffffffffffffffcULL 
                                                          & (QData)((IData)(
                                                                            vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[5U]))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__4__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__4__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x10U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                                      >> 3U)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                      << 0x2aU) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[7U])) 
                                                         << 0xaU) 
                                                        | (0x3fffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                              >> 0x16U)))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                   >> 3U) & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                              >= (0xfffffffffffffcULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                      << 0x20U) 
                                                     | (0xfffffffffffffffcULL 
                                                        & (QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[5U])))))) 
                                             & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                < (0xfffffffffffffcULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                       << 0x2aU) 
                                                      | (((QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[7U])) 
                                                          << 0xaU) 
                                                         | (0x3fffffffffcULL 
                                                            & ((QData)((IData)(
                                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                               >> 0x16U))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__5__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__5__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x1000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                                      >> 0xbU)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                      << 0x34U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                         << 0x14U) 
                                                        | (0xffffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                              >> 0xcU)))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                   >> 0xbU) & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                >= 
                                                (0xfffffffffffffcULL 
                                                 & (((QData)((IData)(
                                                                     vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                     << 0x2aU) 
                                                    | (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[7U])) 
                                                        << 0xaU) 
                                                       | (0x3fffffffffcULL 
                                                          & ((QData)((IData)(
                                                                             vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[6U])) 
                                                             >> 0x16U)))))) 
                                               & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                  < 
                                                  (0xfffffffffffffcULL 
                                                   & (((QData)((IData)(
                                                                       vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                       << 0x34U) 
                                                      | (((QData)((IData)(
                                                                          vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                          << 0x14U) 
                                                         | (0xffffffffffffcULL 
                                                            & ((QData)((IData)(
                                                                               vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                               >> 0xcU))))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__6__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__6__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x100000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                                      >> 0x13U)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                      << 0x1eU) 
                                                     | (0x3ffffffffffffffcULL 
                                                        & ((QData)((IData)(
                                                                           vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                           >> 2U))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                   >> 0x13U) & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                 >= 
                                                 (0xfffffffffffffcULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                      << 0x34U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[9U])) 
                                                         << 0x14U) 
                                                        | (0xffffffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[8U])) 
                                                              >> 0xcU)))))) 
                                                & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                   < 
                                                   (0xfffffffffffffcULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                        << 0x1eU) 
                                                       | (0x3ffffffffffffffcULL 
                                                          & ((QData)((IData)(
                                                                             vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                             >> 2U)))))));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__7__KET____DOT__i_pmp_entry__0(Variane_tiny_soc_pmp_entry__P38_PB36* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                        Variane_tiny_soc_pmp_entry__P38_PB36___act_comb__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_pmp_data__DOT__gen_pmp__DOT__genblk1__BRA__7__KET____DOT__i_pmp_entry__0\n"); );
    // Body
    if ((0x10000000U & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U])) {
        vlSelf->__PVT__unnamedblk1__DOT__size = ((2U 
                                                  == 
                                                  (3U 
                                                   & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                                      >> 0x1bU)))
                                                  ? 2U
                                                  : 
                                                 ((IData)(3U) 
                                                  + 
                                                  (0x3fU 
                                                   & vlSelf->__PVT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
        vlSelf->__PVT__unnamedblk1__DOT__mask = ((0x37U 
                                                  >= vlSelf->__PVT__unnamedblk1__DOT__size)
                                                  ? 
                                                 (0xffffffffffffffULL 
                                                  & (0xffffffffffffffULL 
                                                     << vlSelf->__PVT__unnamedblk1__DOT__size))
                                                  : 0ULL);
        vlSelf->__PVT__unnamedblk1__DOT__base = (0xfffffffffffffcULL 
                                                 & ((((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                      << 0x28U) 
                                                     | (((QData)((IData)(
                                                                         vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                         << 8U) 
                                                        | (0xfffffffffcULL 
                                                           & ((QData)((IData)(
                                                                              vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                              >> 0x18U)))) 
                                                    & vlSelf->__PVT__unnamedblk1__DOT__mask));
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                   & vlSelf->__PVT__unnamedblk1__DOT__mask) 
                                  == vlSelf->__PVT__unnamedblk1__DOT__base);
    } else {
        vlSelf->__PVT__match_o = ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpcfg_q[1U] 
                                   >> 0x1bU) & ((vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                 >= 
                                                 (0xfffffffffffffcULL 
                                                  & (((QData)((IData)(
                                                                      vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                      << 0x1eU) 
                                                     | (0x3ffffffffffffffcULL 
                                                        & ((QData)((IData)(
                                                                           vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xaU])) 
                                                           >> 2U))))) 
                                                & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_paddr 
                                                   < 
                                                   (0xfffffffffffffcULL 
                                                    & (((QData)((IData)(
                                                                        vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xdU])) 
                                                        << 0x28U) 
                                                       | (((QData)((IData)(
                                                                           vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xcU])) 
                                                           << 8U) 
                                                          | (0xfffffffffcULL 
                                                             & ((QData)((IData)(
                                                                                vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__pmpaddr_q[0xbU])) 
                                                                >> 0x18U))))))));
    }
}
