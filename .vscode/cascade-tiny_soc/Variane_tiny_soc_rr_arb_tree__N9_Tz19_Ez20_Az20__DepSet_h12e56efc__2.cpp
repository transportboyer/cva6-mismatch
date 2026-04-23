// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc__Syms.h"
#include "Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20.h"

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__58__KET____DOT__i_sel_gpr_clobbers__0(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__58__KET____DOT__i_sel_gpr_clobbers__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_hb591f193__0;
    // Body
    __Vtemp_hb591f193__0 = ((0x800U & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U] 
                                       >> 7U)) | (((IData)(
                                                           (0U 
                                                            != 
                                                            (0x30000U 
                                                             & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U]))) 
                                                   << 0xaU) 
                                                  | (((IData)(
                                                              (0U 
                                                               != 
                                                               (0xc000U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U]))) 
                                                      << 9U) 
                                                     | (((IData)(
                                                                 (0U 
                                                                  != 
                                                                  (0x3000U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U]))) 
                                                         << 8U) 
                                                        | (((IData)(
                                                                    (0U 
                                                                     != 
                                                                     (0xc00U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U]))) 
                                                            << 7U) 
                                                           | (((IData)(
                                                                       (0U 
                                                                        != 
                                                                        (0x6000U 
                                                                         & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                               << 6U) 
                                                              | (((IData)(
                                                                          (0U 
                                                                           != 
                                                                           (0x1800U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                  << 5U) 
                                                                 | (((IData)(
                                                                             (0U 
                                                                              != 
                                                                              (0x600U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                     << 4U) 
                                                                    | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x180U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                        << 3U) 
                                                                       | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x60U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                           << 2U) 
                                                                          | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x18U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                              << 1U) 
                                                                             | (IData)(
                                                                                (0U 
                                                                                != 
                                                                                (6U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = __Vtemp_hb591f193__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__58__KET____DOT__i_sel_gpr_clobbers__1(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__58__KET____DOT__i_sel_gpr_clobbers__1\n"); );
    // Init
    QData/*63:0*/ __Vtemp_hcea04501__0;
    // Body
    __Vtemp_hcea04501__0 = (((QData)((IData)((0xfU 
                                              & (IData)(
                                                        (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                         >> 0x20U))))) 
                             << 0x2cU) | (((QData)((IData)(
                                                           (0xfU 
                                                            & ((0x10000U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U])
                                                                ? (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x18U))
                                                                : (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x1cU)))))) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              (0xfU 
                                                               & ((0x4000U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U])
                                                                   ? (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x10U))
                                                                   : (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x14U)))))) 
                                              << 0x24U) 
                                             | (((QData)((IData)(
                                                                 (0xfU 
                                                                  & ((0x1000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U])
                                                                      ? (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 8U))
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 0xcU)))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((((0x400U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U])
                                                                      ? (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu)
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 4U))) 
                                                                    << 0x1cU) 
                                                                   | ((0xf000000U 
                                                                       & (((0x2000U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                            ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x34U))
                                                                            : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x38U))) 
                                                                          << 0x18U)) 
                                                                      | ((0xf00000U 
                                                                          & (((0x800U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                               ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x2cU))
                                                                               : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x30U))) 
                                                                             << 0x14U)) 
                                                                         | ((0xf0000U 
                                                                             & (((0x200U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x24U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x28U))) 
                                                                                << 0x10U)) 
                                                                            | ((0xf000U 
                                                                                & (((0x80U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x1cU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x20U))) 
                                                                                << 0xcU)) 
                                                                               | ((0xf00U 
                                                                                & (((0x20U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x14U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x18U))) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & (((8U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0xcU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x10U))) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & ((2U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 4U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 8U)))))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = __Vtemp_hcea04501__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__58__KET____DOT__i_sel_fpr_clobbers__0(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__58__KET____DOT__i_sel_fpr_clobbers__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_h75133c9b__0;
    // Body
    __Vtemp_h75133c9b__0 = ((0x800U & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U] 
                                       >> 7U)) | (((IData)(
                                                           (0U 
                                                            != 
                                                            (0x30000U 
                                                             & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U]))) 
                                                   << 0xaU) 
                                                  | (((IData)(
                                                              (0U 
                                                               != 
                                                               (0xc000U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U]))) 
                                                      << 9U) 
                                                     | (((IData)(
                                                                 (0U 
                                                                  != 
                                                                  (0x3000U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U]))) 
                                                         << 8U) 
                                                        | (((IData)(
                                                                    (0U 
                                                                     != 
                                                                     (0xc00U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U]))) 
                                                            << 7U) 
                                                           | (((IData)(
                                                                       (0U 
                                                                        != 
                                                                        (0x6000U 
                                                                         & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                               << 6U) 
                                                              | (((IData)(
                                                                          (0U 
                                                                           != 
                                                                           (0x1800U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                  << 5U) 
                                                                 | (((IData)(
                                                                             (0U 
                                                                              != 
                                                                              (0x600U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                     << 4U) 
                                                                    | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x180U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                        << 3U) 
                                                                       | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x60U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                           << 2U) 
                                                                          | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x18U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                              << 1U) 
                                                                             | (IData)(
                                                                                (0U 
                                                                                != 
                                                                                (6U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = __Vtemp_h75133c9b__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__58__KET____DOT__i_sel_fpr_clobbers__1(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__58__KET____DOT__i_sel_fpr_clobbers__1\n"); );
    // Init
    QData/*63:0*/ __Vtemp_h05618f88__0;
    // Body
    __Vtemp_h05618f88__0 = (((QData)((IData)((0xfU 
                                              & (IData)(
                                                        (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                         >> 0x20U))))) 
                             << 0x2cU) | (((QData)((IData)(
                                                           (0xfU 
                                                            & ((0x10000U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U])
                                                                ? (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x18U))
                                                                : (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x1cU)))))) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              (0xfU 
                                                               & ((0x4000U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U])
                                                                   ? (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x10U))
                                                                   : (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x14U)))))) 
                                              << 0x24U) 
                                             | (((QData)((IData)(
                                                                 (0xfU 
                                                                  & ((0x1000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U])
                                                                      ? (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 8U))
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 0xcU)))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((((0x400U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U])
                                                                      ? (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu)
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 4U))) 
                                                                    << 0x1cU) 
                                                                   | ((0xf000000U 
                                                                       & (((0x2000U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                            ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x34U))
                                                                            : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x38U))) 
                                                                          << 0x18U)) 
                                                                      | ((0xf00000U 
                                                                          & (((0x800U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                               ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x2cU))
                                                                               : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x30U))) 
                                                                             << 0x14U)) 
                                                                         | ((0xf0000U 
                                                                             & (((0x200U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x24U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x28U))) 
                                                                                << 0x10U)) 
                                                                            | ((0xf000U 
                                                                                & (((0x80U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x1cU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x20U))) 
                                                                                << 0xcU)) 
                                                                               | ((0xf00U 
                                                                                & (((0x20U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x14U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x18U))) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & (((8U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0xcU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x10U))) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & ((2U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 4U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 8U)))))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = __Vtemp_h05618f88__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__59__KET____DOT__i_sel_gpr_clobbers__0(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__59__KET____DOT__i_sel_gpr_clobbers__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_h243f825c__0;
    // Body
    __Vtemp_h243f825c__0 = ((0x800U & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U] 
                                       >> 0x10U)) | 
                            (((IData)((0U != (0x6000000U 
                                              & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U]))) 
                              << 0xaU) | (((IData)(
                                                   (0U 
                                                    != 
                                                    (0x1800000U 
                                                     & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U]))) 
                                           << 9U) | 
                                          (((IData)(
                                                    (0U 
                                                     != 
                                                     (0x600000U 
                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U]))) 
                                            << 8U) 
                                           | (((IData)(
                                                       (0U 
                                                        != 
                                                        (0x180000U 
                                                         & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U]))) 
                                               << 7U) 
                                              | (((IData)(
                                                          (0U 
                                                           != 
                                                           (0x6000U 
                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                  << 6U) 
                                                 | (((IData)(
                                                             (0U 
                                                              != 
                                                              (0x1800U 
                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                     << 5U) 
                                                    | (((IData)(
                                                                (0U 
                                                                 != 
                                                                 (0x600U 
                                                                  & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                        << 4U) 
                                                       | (((IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x180U 
                                                                     & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                           << 3U) 
                                                          | (((IData)(
                                                                      (0U 
                                                                       != 
                                                                       (0x60U 
                                                                        & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                              << 2U) 
                                                             | (((IData)(
                                                                         (0U 
                                                                          != 
                                                                          (0x18U 
                                                                           & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                 << 1U) 
                                                                | (IData)(
                                                                          (0U 
                                                                           != 
                                                                           (6U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = __Vtemp_h243f825c__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__59__KET____DOT__i_sel_gpr_clobbers__1(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__59__KET____DOT__i_sel_gpr_clobbers__1\n"); );
    // Init
    QData/*63:0*/ __Vtemp_hec3c213a__0;
    // Body
    __Vtemp_hec3c213a__0 = (((QData)((IData)((0xfU 
                                              & (IData)(
                                                        (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                         >> 0x20U))))) 
                             << 0x2cU) | (((QData)((IData)(
                                                           (0xfU 
                                                            & ((0x2000000U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U])
                                                                ? (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x18U))
                                                                : (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x1cU)))))) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              (0xfU 
                                                               & ((0x800000U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U])
                                                                   ? (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x10U))
                                                                   : (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x14U)))))) 
                                              << 0x24U) 
                                             | (((QData)((IData)(
                                                                 (0xfU 
                                                                  & ((0x200000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U])
                                                                      ? (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 8U))
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 0xcU)))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((((0x80000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U])
                                                                      ? (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu)
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 4U))) 
                                                                    << 0x1cU) 
                                                                   | ((0xf000000U 
                                                                       & (((0x2000U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                            ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x34U))
                                                                            : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x38U))) 
                                                                          << 0x18U)) 
                                                                      | ((0xf00000U 
                                                                          & (((0x800U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                               ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x2cU))
                                                                               : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x30U))) 
                                                                             << 0x14U)) 
                                                                         | ((0xf0000U 
                                                                             & (((0x200U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x24U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x28U))) 
                                                                                << 0x10U)) 
                                                                            | ((0xf000U 
                                                                                & (((0x80U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x1cU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x20U))) 
                                                                                << 0xcU)) 
                                                                               | ((0xf00U 
                                                                                & (((0x20U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x14U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x18U))) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & (((8U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0xcU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x10U))) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & ((2U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 4U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 8U)))))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = __Vtemp_hec3c213a__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__59__KET____DOT__i_sel_fpr_clobbers__0(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__59__KET____DOT__i_sel_fpr_clobbers__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_h219f8830__0;
    // Body
    __Vtemp_h219f8830__0 = ((0x800U & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U] 
                                       >> 0x10U)) | 
                            (((IData)((0U != (0x6000000U 
                                              & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U]))) 
                              << 0xaU) | (((IData)(
                                                   (0U 
                                                    != 
                                                    (0x1800000U 
                                                     & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U]))) 
                                           << 9U) | 
                                          (((IData)(
                                                    (0U 
                                                     != 
                                                     (0x600000U 
                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U]))) 
                                            << 8U) 
                                           | (((IData)(
                                                       (0U 
                                                        != 
                                                        (0x180000U 
                                                         & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U]))) 
                                               << 7U) 
                                              | (((IData)(
                                                          (0U 
                                                           != 
                                                           (0x6000U 
                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                  << 6U) 
                                                 | (((IData)(
                                                             (0U 
                                                              != 
                                                              (0x1800U 
                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                     << 5U) 
                                                    | (((IData)(
                                                                (0U 
                                                                 != 
                                                                 (0x600U 
                                                                  & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                        << 4U) 
                                                       | (((IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x180U 
                                                                     & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                           << 3U) 
                                                          | (((IData)(
                                                                      (0U 
                                                                       != 
                                                                       (0x60U 
                                                                        & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                              << 2U) 
                                                             | (((IData)(
                                                                         (0U 
                                                                          != 
                                                                          (0x18U 
                                                                           & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                 << 1U) 
                                                                | (IData)(
                                                                          (0U 
                                                                           != 
                                                                           (6U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = __Vtemp_h219f8830__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__59__KET____DOT__i_sel_fpr_clobbers__1(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__59__KET____DOT__i_sel_fpr_clobbers__1\n"); );
    // Init
    QData/*63:0*/ __Vtemp_hd177cc84__0;
    // Body
    __Vtemp_hd177cc84__0 = (((QData)((IData)((0xfU 
                                              & (IData)(
                                                        (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                         >> 0x20U))))) 
                             << 0x2cU) | (((QData)((IData)(
                                                           (0xfU 
                                                            & ((0x2000000U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U])
                                                                ? (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x18U))
                                                                : (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x1cU)))))) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              (0xfU 
                                                               & ((0x800000U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U])
                                                                   ? (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x10U))
                                                                   : (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x14U)))))) 
                                              << 0x24U) 
                                             | (((QData)((IData)(
                                                                 (0xfU 
                                                                  & ((0x200000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U])
                                                                      ? (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 8U))
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 0xcU)))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((((0x80000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U])
                                                                      ? (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu)
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 4U))) 
                                                                    << 0x1cU) 
                                                                   | ((0xf000000U 
                                                                       & (((0x2000U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                            ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x34U))
                                                                            : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x38U))) 
                                                                          << 0x18U)) 
                                                                      | ((0xf00000U 
                                                                          & (((0x800U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                               ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x2cU))
                                                                               : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x30U))) 
                                                                             << 0x14U)) 
                                                                         | ((0xf0000U 
                                                                             & (((0x200U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x24U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x28U))) 
                                                                                << 0x10U)) 
                                                                            | ((0xf000U 
                                                                                & (((0x80U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x1cU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x20U))) 
                                                                                << 0xcU)) 
                                                                               | ((0xf00U 
                                                                                & (((0x20U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x14U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x18U))) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & (((8U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0xcU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x10U))) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & ((2U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 4U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 8U)))))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = __Vtemp_hd177cc84__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__60__KET____DOT__i_sel_gpr_clobbers__0(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__60__KET____DOT__i_sel_gpr_clobbers__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_ha7375103__0;
    // Body
    __Vtemp_ha7375103__0 = ((0x800U & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U] 
                                       << 7U)) | (((IData)(
                                                           (0U 
                                                            != 
                                                            (0xcU 
                                                             & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                                                   << 0xaU) 
                                                  | (((IData)(
                                                              (0U 
                                                               != 
                                                               (3U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                                                      << 9U) 
                                                     | (((IData)(
                                                                 (0U 
                                                                  != 
                                                                  (0xc0000000U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U]))) 
                                                         << 8U) 
                                                        | (((IData)(
                                                                    (0U 
                                                                     != 
                                                                     (0x30000000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U]))) 
                                                            << 7U) 
                                                           | (((IData)(
                                                                       (0U 
                                                                        != 
                                                                        (0x6000U 
                                                                         & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                               << 6U) 
                                                              | (((IData)(
                                                                          (0U 
                                                                           != 
                                                                           (0x1800U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                  << 5U) 
                                                                 | (((IData)(
                                                                             (0U 
                                                                              != 
                                                                              (0x600U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                     << 4U) 
                                                                    | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x180U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                        << 3U) 
                                                                       | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x60U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                           << 2U) 
                                                                          | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x18U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                              << 1U) 
                                                                             | (IData)(
                                                                                (0U 
                                                                                != 
                                                                                (6U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = __Vtemp_ha7375103__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__60__KET____DOT__i_sel_gpr_clobbers__1(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__60__KET____DOT__i_sel_gpr_clobbers__1\n"); );
    // Init
    QData/*63:0*/ __Vtemp_h93495e1f__0;
    // Body
    __Vtemp_h93495e1f__0 = (((QData)((IData)((0xfU 
                                              & (IData)(
                                                        (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                         >> 0x20U))))) 
                             << 0x2cU) | (((QData)((IData)(
                                                           (0xfU 
                                                            & ((4U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                ? (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x18U))
                                                                : (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x1cU)))))) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              (0xfU 
                                                               & ((1U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                   ? (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x10U))
                                                                   : (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x14U)))))) 
                                              << 0x24U) 
                                             | (((QData)((IData)(
                                                                 (0xfU 
                                                                  & ((0x40000000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U])
                                                                      ? (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 8U))
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 0xcU)))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((((0x10000000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x10U])
                                                                      ? (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu)
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 4U))) 
                                                                    << 0x1cU) 
                                                                   | ((0xf000000U 
                                                                       & (((0x2000U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                            ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x34U))
                                                                            : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x38U))) 
                                                                          << 0x18U)) 
                                                                      | ((0xf00000U 
                                                                          & (((0x800U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                               ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x2cU))
                                                                               : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x30U))) 
                                                                             << 0x14U)) 
                                                                         | ((0xf0000U 
                                                                             & (((0x200U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x24U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x28U))) 
                                                                                << 0x10U)) 
                                                                            | ((0xf000U 
                                                                                & (((0x80U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x1cU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x20U))) 
                                                                                << 0xcU)) 
                                                                               | ((0xf00U 
                                                                                & (((0x20U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x14U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x18U))) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & (((8U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0xcU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x10U))) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & ((2U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 4U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 8U)))))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = __Vtemp_h93495e1f__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__60__KET____DOT__i_sel_fpr_clobbers__0(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__60__KET____DOT__i_sel_fpr_clobbers__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_h26acdd44__0;
    // Body
    __Vtemp_h26acdd44__0 = ((0x800U & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U] 
                                       << 7U)) | (((IData)(
                                                           (0U 
                                                            != 
                                                            (0xcU 
                                                             & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                                                   << 0xaU) 
                                                  | (((IData)(
                                                              (0U 
                                                               != 
                                                               (3U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                                                      << 9U) 
                                                     | (((IData)(
                                                                 (0U 
                                                                  != 
                                                                  (0xc0000000U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U]))) 
                                                         << 8U) 
                                                        | (((IData)(
                                                                    (0U 
                                                                     != 
                                                                     (0x30000000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U]))) 
                                                            << 7U) 
                                                           | (((IData)(
                                                                       (0U 
                                                                        != 
                                                                        (0x6000U 
                                                                         & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                               << 6U) 
                                                              | (((IData)(
                                                                          (0U 
                                                                           != 
                                                                           (0x1800U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                  << 5U) 
                                                                 | (((IData)(
                                                                             (0U 
                                                                              != 
                                                                              (0x600U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                     << 4U) 
                                                                    | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x180U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                        << 3U) 
                                                                       | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x60U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                           << 2U) 
                                                                          | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x18U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                              << 1U) 
                                                                             | (IData)(
                                                                                (0U 
                                                                                != 
                                                                                (6U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = __Vtemp_h26acdd44__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__60__KET____DOT__i_sel_fpr_clobbers__1(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__60__KET____DOT__i_sel_fpr_clobbers__1\n"); );
    // Init
    QData/*63:0*/ __Vtemp_h0e47ee9b__0;
    // Body
    __Vtemp_h0e47ee9b__0 = (((QData)((IData)((0xfU 
                                              & (IData)(
                                                        (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                         >> 0x20U))))) 
                             << 0x2cU) | (((QData)((IData)(
                                                           (0xfU 
                                                            & ((4U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                ? (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x18U))
                                                                : (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x1cU)))))) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              (0xfU 
                                                               & ((1U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                   ? (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x10U))
                                                                   : (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x14U)))))) 
                                              << 0x24U) 
                                             | (((QData)((IData)(
                                                                 (0xfU 
                                                                  & ((0x40000000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U])
                                                                      ? (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 8U))
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 0xcU)))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((((0x10000000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x10U])
                                                                      ? (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu)
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 4U))) 
                                                                    << 0x1cU) 
                                                                   | ((0xf000000U 
                                                                       & (((0x2000U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                            ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x34U))
                                                                            : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x38U))) 
                                                                          << 0x18U)) 
                                                                      | ((0xf00000U 
                                                                          & (((0x800U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                               ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x2cU))
                                                                               : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x30U))) 
                                                                             << 0x14U)) 
                                                                         | ((0xf0000U 
                                                                             & (((0x200U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x24U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x28U))) 
                                                                                << 0x10U)) 
                                                                            | ((0xf000U 
                                                                                & (((0x80U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x1cU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x20U))) 
                                                                                << 0xcU)) 
                                                                               | ((0xf00U 
                                                                                & (((0x20U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x14U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x18U))) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & (((8U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0xcU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x10U))) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & ((2U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 4U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 8U)))))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = __Vtemp_h0e47ee9b__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__61__KET____DOT__i_sel_gpr_clobbers__0(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__61__KET____DOT__i_sel_gpr_clobbers__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_h0abe4eb6__0;
    // Body
    __Vtemp_h0abe4eb6__0 = ((0x800U & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U] 
                                       >> 2U)) | (((IData)(
                                                           (0U 
                                                            != 
                                                            (0x1800U 
                                                             & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                                                   << 0xaU) 
                                                  | (((IData)(
                                                              (0U 
                                                               != 
                                                               (0x600U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                                                      << 9U) 
                                                     | (((IData)(
                                                                 (0U 
                                                                  != 
                                                                  (0x180U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                                                         << 8U) 
                                                        | (((IData)(
                                                                    (0U 
                                                                     != 
                                                                     (0x60U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                                                            << 7U) 
                                                           | (((IData)(
                                                                       (0U 
                                                                        != 
                                                                        (0x6000U 
                                                                         & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                               << 6U) 
                                                              | (((IData)(
                                                                          (0U 
                                                                           != 
                                                                           (0x1800U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                  << 5U) 
                                                                 | (((IData)(
                                                                             (0U 
                                                                              != 
                                                                              (0x600U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                     << 4U) 
                                                                    | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x180U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                        << 3U) 
                                                                       | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x60U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                           << 2U) 
                                                                          | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x18U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                              << 1U) 
                                                                             | (IData)(
                                                                                (0U 
                                                                                != 
                                                                                (6U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = __Vtemp_h0abe4eb6__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__61__KET____DOT__i_sel_gpr_clobbers__1(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__61__KET____DOT__i_sel_gpr_clobbers__1\n"); );
    // Init
    QData/*63:0*/ __Vtemp_hdc5fe71a__0;
    // Body
    __Vtemp_hdc5fe71a__0 = (((QData)((IData)((0xfU 
                                              & (IData)(
                                                        (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                         >> 0x20U))))) 
                             << 0x2cU) | (((QData)((IData)(
                                                           (0xfU 
                                                            & ((0x800U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                ? (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x18U))
                                                                : (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x1cU)))))) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              (0xfU 
                                                               & ((0x200U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                   ? (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x10U))
                                                                   : (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x14U)))))) 
                                              << 0x24U) 
                                             | (((QData)((IData)(
                                                                 (0xfU 
                                                                  & ((0x80U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                      ? (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 8U))
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 0xcU)))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((((0x20U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                      ? (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu)
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 4U))) 
                                                                    << 0x1cU) 
                                                                   | ((0xf000000U 
                                                                       & (((0x2000U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                            ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x34U))
                                                                            : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x38U))) 
                                                                          << 0x18U)) 
                                                                      | ((0xf00000U 
                                                                          & (((0x800U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                               ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x2cU))
                                                                               : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x30U))) 
                                                                             << 0x14U)) 
                                                                         | ((0xf0000U 
                                                                             & (((0x200U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x24U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x28U))) 
                                                                                << 0x10U)) 
                                                                            | ((0xf000U 
                                                                                & (((0x80U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x1cU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x20U))) 
                                                                                << 0xcU)) 
                                                                               | ((0xf00U 
                                                                                & (((0x20U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x14U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x18U))) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & (((8U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0xcU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x10U))) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & ((2U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 4U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 8U)))))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = __Vtemp_hdc5fe71a__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__61__KET____DOT__i_sel_fpr_clobbers__0(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__61__KET____DOT__i_sel_fpr_clobbers__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_h4efb6d12__0;
    // Body
    __Vtemp_h4efb6d12__0 = ((0x800U & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U] 
                                       >> 2U)) | (((IData)(
                                                           (0U 
                                                            != 
                                                            (0x1800U 
                                                             & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                                                   << 0xaU) 
                                                  | (((IData)(
                                                              (0U 
                                                               != 
                                                               (0x600U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                                                      << 9U) 
                                                     | (((IData)(
                                                                 (0U 
                                                                  != 
                                                                  (0x180U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                                                         << 8U) 
                                                        | (((IData)(
                                                                    (0U 
                                                                     != 
                                                                     (0x60U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                                                            << 7U) 
                                                           | (((IData)(
                                                                       (0U 
                                                                        != 
                                                                        (0x6000U 
                                                                         & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                               << 6U) 
                                                              | (((IData)(
                                                                          (0U 
                                                                           != 
                                                                           (0x1800U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                  << 5U) 
                                                                 | (((IData)(
                                                                             (0U 
                                                                              != 
                                                                              (0x600U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                     << 4U) 
                                                                    | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x180U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                        << 3U) 
                                                                       | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x60U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                           << 2U) 
                                                                          | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x18U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                              << 1U) 
                                                                             | (IData)(
                                                                                (0U 
                                                                                != 
                                                                                (6U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = __Vtemp_h4efb6d12__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__61__KET____DOT__i_sel_fpr_clobbers__1(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__61__KET____DOT__i_sel_fpr_clobbers__1\n"); );
    // Init
    QData/*63:0*/ __Vtemp_h9f58188c__0;
    // Body
    __Vtemp_h9f58188c__0 = (((QData)((IData)((0xfU 
                                              & (IData)(
                                                        (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                         >> 0x20U))))) 
                             << 0x2cU) | (((QData)((IData)(
                                                           (0xfU 
                                                            & ((0x800U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                ? (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x18U))
                                                                : (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x1cU)))))) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              (0xfU 
                                                               & ((0x200U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                   ? (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x10U))
                                                                   : (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x14U)))))) 
                                              << 0x24U) 
                                             | (((QData)((IData)(
                                                                 (0xfU 
                                                                  & ((0x80U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                      ? (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 8U))
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 0xcU)))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((((0x20U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                      ? (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu)
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 4U))) 
                                                                    << 0x1cU) 
                                                                   | ((0xf000000U 
                                                                       & (((0x2000U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                            ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x34U))
                                                                            : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x38U))) 
                                                                          << 0x18U)) 
                                                                      | ((0xf00000U 
                                                                          & (((0x800U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                               ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x2cU))
                                                                               : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x30U))) 
                                                                             << 0x14U)) 
                                                                         | ((0xf0000U 
                                                                             & (((0x200U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x24U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x28U))) 
                                                                                << 0x10U)) 
                                                                            | ((0xf000U 
                                                                                & (((0x80U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x1cU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x20U))) 
                                                                                << 0xcU)) 
                                                                               | ((0xf00U 
                                                                                & (((0x20U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x14U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x18U))) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & (((8U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0xcU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x10U))) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & ((2U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 4U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 8U)))))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = __Vtemp_h9f58188c__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__62__KET____DOT__i_sel_gpr_clobbers__0(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__62__KET____DOT__i_sel_gpr_clobbers__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_hdcdd1268__0;
    // Body
    __Vtemp_hdcdd1268__0 = ((0x800U & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U] 
                                       >> 0xbU)) | 
                            (((IData)((0U != (0x300000U 
                                              & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                              << 0xaU) | (((IData)(
                                                   (0U 
                                                    != 
                                                    (0xc0000U 
                                                     & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                                           << 9U) | 
                                          (((IData)(
                                                    (0U 
                                                     != 
                                                     (0x30000U 
                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                                            << 8U) 
                                           | (((IData)(
                                                       (0U 
                                                        != 
                                                        (0xc000U 
                                                         & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                                               << 7U) 
                                              | (((IData)(
                                                          (0U 
                                                           != 
                                                           (0x6000U 
                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                  << 6U) 
                                                 | (((IData)(
                                                             (0U 
                                                              != 
                                                              (0x1800U 
                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                     << 5U) 
                                                    | (((IData)(
                                                                (0U 
                                                                 != 
                                                                 (0x600U 
                                                                  & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                        << 4U) 
                                                       | (((IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x180U 
                                                                     & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                           << 3U) 
                                                          | (((IData)(
                                                                      (0U 
                                                                       != 
                                                                       (0x60U 
                                                                        & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                              << 2U) 
                                                             | (((IData)(
                                                                         (0U 
                                                                          != 
                                                                          (0x18U 
                                                                           & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                 << 1U) 
                                                                | (IData)(
                                                                          (0U 
                                                                           != 
                                                                           (6U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = __Vtemp_hdcdd1268__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__62__KET____DOT__i_sel_gpr_clobbers__1(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__62__KET____DOT__i_sel_gpr_clobbers__1\n"); );
    // Init
    QData/*63:0*/ __Vtemp_haff14739__0;
    // Body
    __Vtemp_haff14739__0 = (((QData)((IData)((0xfU 
                                              & (IData)(
                                                        (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                         >> 0x20U))))) 
                             << 0x2cU) | (((QData)((IData)(
                                                           (0xfU 
                                                            & ((0x100000U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                ? (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x18U))
                                                                : (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x1cU)))))) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              (0xfU 
                                                               & ((0x40000U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                   ? (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x10U))
                                                                   : (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x14U)))))) 
                                              << 0x24U) 
                                             | (((QData)((IData)(
                                                                 (0xfU 
                                                                  & ((0x10000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                      ? (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 8U))
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 0xcU)))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((((0x4000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                      ? (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu)
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 4U))) 
                                                                    << 0x1cU) 
                                                                   | ((0xf000000U 
                                                                       & (((0x2000U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                            ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x34U))
                                                                            : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x38U))) 
                                                                          << 0x18U)) 
                                                                      | ((0xf00000U 
                                                                          & (((0x800U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                               ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x2cU))
                                                                               : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x30U))) 
                                                                             << 0x14U)) 
                                                                         | ((0xf0000U 
                                                                             & (((0x200U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x24U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x28U))) 
                                                                                << 0x10U)) 
                                                                            | ((0xf000U 
                                                                                & (((0x80U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x1cU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x20U))) 
                                                                                << 0xcU)) 
                                                                               | ((0xf00U 
                                                                                & (((0x20U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x14U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x18U))) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & (((8U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0xcU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x10U))) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & ((2U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 4U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 8U)))))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = __Vtemp_haff14739__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__62__KET____DOT__i_sel_fpr_clobbers__0(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__62__KET____DOT__i_sel_fpr_clobbers__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_h3820959e__0;
    // Body
    __Vtemp_h3820959e__0 = ((0x800U & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U] 
                                       >> 0xbU)) | 
                            (((IData)((0U != (0x300000U 
                                              & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                              << 0xaU) | (((IData)(
                                                   (0U 
                                                    != 
                                                    (0xc0000U 
                                                     & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                                           << 9U) | 
                                          (((IData)(
                                                    (0U 
                                                     != 
                                                     (0x30000U 
                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                                            << 8U) 
                                           | (((IData)(
                                                       (0U 
                                                        != 
                                                        (0xc000U 
                                                         & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                                               << 7U) 
                                              | (((IData)(
                                                          (0U 
                                                           != 
                                                           (0x6000U 
                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                  << 6U) 
                                                 | (((IData)(
                                                             (0U 
                                                              != 
                                                              (0x1800U 
                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                     << 5U) 
                                                    | (((IData)(
                                                                (0U 
                                                                 != 
                                                                 (0x600U 
                                                                  & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                        << 4U) 
                                                       | (((IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x180U 
                                                                     & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                           << 3U) 
                                                          | (((IData)(
                                                                      (0U 
                                                                       != 
                                                                       (0x60U 
                                                                        & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                              << 2U) 
                                                             | (((IData)(
                                                                         (0U 
                                                                          != 
                                                                          (0x18U 
                                                                           & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                 << 1U) 
                                                                | (IData)(
                                                                          (0U 
                                                                           != 
                                                                           (6U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = __Vtemp_h3820959e__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__62__KET____DOT__i_sel_fpr_clobbers__1(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__62__KET____DOT__i_sel_fpr_clobbers__1\n"); );
    // Init
    QData/*63:0*/ __Vtemp_h1da03e26__0;
    // Body
    __Vtemp_h1da03e26__0 = (((QData)((IData)((0xfU 
                                              & (IData)(
                                                        (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                         >> 0x20U))))) 
                             << 0x2cU) | (((QData)((IData)(
                                                           (0xfU 
                                                            & ((0x100000U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                ? (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x18U))
                                                                : (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x1cU)))))) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              (0xfU 
                                                               & ((0x40000U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                   ? (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x10U))
                                                                   : (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x14U)))))) 
                                              << 0x24U) 
                                             | (((QData)((IData)(
                                                                 (0xfU 
                                                                  & ((0x10000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                      ? (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 8U))
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 0xcU)))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((((0x4000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                      ? (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu)
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 4U))) 
                                                                    << 0x1cU) 
                                                                   | ((0xf000000U 
                                                                       & (((0x2000U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                            ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x34U))
                                                                            : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x38U))) 
                                                                          << 0x18U)) 
                                                                      | ((0xf00000U 
                                                                          & (((0x800U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                               ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x2cU))
                                                                               : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x30U))) 
                                                                             << 0x14U)) 
                                                                         | ((0xf0000U 
                                                                             & (((0x200U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x24U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x28U))) 
                                                                                << 0x10U)) 
                                                                            | ((0xf000U 
                                                                                & (((0x80U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x1cU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x20U))) 
                                                                                << 0xcU)) 
                                                                               | ((0xf00U 
                                                                                & (((0x20U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x14U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x18U))) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & (((8U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0xcU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x10U))) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & ((2U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 4U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 8U)))))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = __Vtemp_h1da03e26__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__63__KET____DOT__i_sel_gpr_clobbers__0(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__63__KET____DOT__i_sel_gpr_clobbers__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_he193b93f__0;
    // Body
    __Vtemp_he193b93f__0 = ((0x800U & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U] 
                                       >> 0x14U)) | 
                            (((IData)((0U != (0x60000000U 
                                              & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                              << 0xaU) | (((IData)(
                                                   (0U 
                                                    != 
                                                    (0x18000000U 
                                                     & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                                           << 9U) | 
                                          (((IData)(
                                                    (0U 
                                                     != 
                                                     (0x6000000U 
                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                                            << 8U) 
                                           | (((IData)(
                                                       (0U 
                                                        != 
                                                        (0x1800000U 
                                                         & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U]))) 
                                               << 7U) 
                                              | (((IData)(
                                                          (0U 
                                                           != 
                                                           (0x6000U 
                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                  << 6U) 
                                                 | (((IData)(
                                                             (0U 
                                                              != 
                                                              (0x1800U 
                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                     << 5U) 
                                                    | (((IData)(
                                                                (0U 
                                                                 != 
                                                                 (0x600U 
                                                                  & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                        << 4U) 
                                                       | (((IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x180U 
                                                                     & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                           << 3U) 
                                                          | (((IData)(
                                                                      (0U 
                                                                       != 
                                                                       (0x60U 
                                                                        & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                              << 2U) 
                                                             | (((IData)(
                                                                         (0U 
                                                                          != 
                                                                          (0x18U 
                                                                           & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                 << 1U) 
                                                                | (IData)(
                                                                          (0U 
                                                                           != 
                                                                           (6U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = __Vtemp_he193b93f__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__63__KET____DOT__i_sel_gpr_clobbers__1(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__63__KET____DOT__i_sel_gpr_clobbers__1\n"); );
    // Init
    QData/*63:0*/ __Vtemp_h05f166ac__0;
    // Body
    __Vtemp_h05f166ac__0 = (((QData)((IData)((0xfU 
                                              & (IData)(
                                                        (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                         >> 0x20U))))) 
                             << 0x2cU) | (((QData)((IData)(
                                                           (0xfU 
                                                            & ((0x20000000U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                ? (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x18U))
                                                                : (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x1cU)))))) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              (0xfU 
                                                               & ((0x8000000U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                   ? (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x10U))
                                                                   : (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x14U)))))) 
                                              << 0x24U) 
                                             | (((QData)((IData)(
                                                                 (0xfU 
                                                                  & ((0x2000000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                      ? (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 8U))
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 0xcU)))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((((0x800000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gpr_clobber_vld[0x11U])
                                                                      ? (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu)
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 4U))) 
                                                                    << 0x1cU) 
                                                                   | ((0xf000000U 
                                                                       & (((0x2000U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                            ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x34U))
                                                                            : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x38U))) 
                                                                          << 0x18U)) 
                                                                      | ((0xf00000U 
                                                                          & (((0x800U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                               ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x2cU))
                                                                               : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x30U))) 
                                                                             << 0x14U)) 
                                                                         | ((0xf0000U 
                                                                             & (((0x200U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x24U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x28U))) 
                                                                                << 0x10U)) 
                                                                            | ((0xf000U 
                                                                                & (((0x80U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x1cU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x20U))) 
                                                                                << 0xcU)) 
                                                                               | ((0xf00U 
                                                                                & (((0x20U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x14U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x18U))) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & (((8U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0xcU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x10U))) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & ((2U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 4U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 8U)))))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = __Vtemp_h05f166ac__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__63__KET____DOT__i_sel_fpr_clobbers__0(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__63__KET____DOT__i_sel_fpr_clobbers__0\n"); );
    // Init
    SData/*31:0*/ __Vtemp_h95441656__0;
    // Body
    __Vtemp_h95441656__0 = ((0x800U & (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U] 
                                       >> 0x14U)) | 
                            (((IData)((0U != (0x60000000U 
                                              & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                              << 0xaU) | (((IData)(
                                                   (0U 
                                                    != 
                                                    (0x18000000U 
                                                     & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                                           << 9U) | 
                                          (((IData)(
                                                    (0U 
                                                     != 
                                                     (0x6000000U 
                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                                            << 8U) 
                                           | (((IData)(
                                                       (0U 
                                                        != 
                                                        (0x1800000U 
                                                         & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U]))) 
                                               << 7U) 
                                              | (((IData)(
                                                          (0U 
                                                           != 
                                                           (0x6000U 
                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                  << 6U) 
                                                 | (((IData)(
                                                             (0U 
                                                              != 
                                                              (0x1800U 
                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                     << 5U) 
                                                    | (((IData)(
                                                                (0U 
                                                                 != 
                                                                 (0x600U 
                                                                  & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                        << 4U) 
                                                       | (((IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x180U 
                                                                     & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                           << 3U) 
                                                          | (((IData)(
                                                                      (0U 
                                                                       != 
                                                                       (0x60U 
                                                                        & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                              << 2U) 
                                                             | (((IData)(
                                                                         (0U 
                                                                          != 
                                                                          (0x18U 
                                                                           & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))) 
                                                                 << 1U) 
                                                                | (IData)(
                                                                          (0U 
                                                                           != 
                                                                           (6U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes)))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__req_nodes = __Vtemp_h95441656__0;
}

VL_INLINE_OPT void Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__63__KET____DOT__i_sel_fpr_clobbers__1(Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                      Variane_tiny_soc_rr_arb_tree__N9_Tz19_Ez20_Az20___act_sequent__TOP__ariane_tiny_soc__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__gen_sel_clobbers__BRA__63__KET____DOT__i_sel_fpr_clobbers__1\n"); );
    // Init
    QData/*63:0*/ __Vtemp_h91c17470__0;
    // Body
    __Vtemp_h91c17470__0 = (((QData)((IData)((0xfU 
                                              & (IData)(
                                                        (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                         >> 0x20U))))) 
                             << 0x2cU) | (((QData)((IData)(
                                                           (0xfU 
                                                            & ((0x20000000U 
                                                                & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                ? (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x18U))
                                                                : (IData)(
                                                                          (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                           >> 0x1cU)))))) 
                                           << 0x28U) 
                                          | (((QData)((IData)(
                                                              (0xfU 
                                                               & ((0x8000000U 
                                                                   & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                   ? (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x10U))
                                                                   : (IData)(
                                                                             (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                              >> 0x14U)))))) 
                                              << 0x24U) 
                                             | (((QData)((IData)(
                                                                 (0xfU 
                                                                  & ((0x2000000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                      ? (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 8U))
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 0xcU)))))) 
                                                 << 0x20U) 
                                                | (QData)((IData)(
                                                                  ((((0x800000U 
                                                                      & vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__fpr_clobber_vld[0x11U])
                                                                      ? (IData)(vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu)
                                                                      : (IData)(
                                                                                (vlSymsp->TOP__ariane_tiny_soc.__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__clobber_fu 
                                                                                >> 4U))) 
                                                                    << 0x1cU) 
                                                                   | ((0xf000000U 
                                                                       & (((0x2000U 
                                                                            & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                            ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x34U))
                                                                            : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x38U))) 
                                                                          << 0x18U)) 
                                                                      | ((0xf00000U 
                                                                          & (((0x800U 
                                                                               & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                               ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x2cU))
                                                                               : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x30U))) 
                                                                             << 0x14U)) 
                                                                         | ((0xf0000U 
                                                                             & (((0x200U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x24U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x28U))) 
                                                                                << 0x10U)) 
                                                                            | ((0xf000U 
                                                                                & (((0x80U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x1cU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x20U))) 
                                                                                << 0xcU)) 
                                                                               | ((0xf00U 
                                                                                & (((0x20U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x14U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x18U))) 
                                                                                << 8U)) 
                                                                                | ((0xf0U 
                                                                                & (((8U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0xcU))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 0x10U))) 
                                                                                << 4U)) 
                                                                                | (0xfU 
                                                                                & ((2U 
                                                                                & (IData)(vlSelf->__PVT__gen_arbiter__DOT__req_nodes))
                                                                                 ? (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 4U))
                                                                                 : (IData)(
                                                                                (vlSelf->__PVT__gen_arbiter__DOT__data_nodes 
                                                                                >> 8U)))))))))))))))));
    vlSelf->__PVT__gen_arbiter__DOT__data_nodes = __Vtemp_h91c17470__0;
}
