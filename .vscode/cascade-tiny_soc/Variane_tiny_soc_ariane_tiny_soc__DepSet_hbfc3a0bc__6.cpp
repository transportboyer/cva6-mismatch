// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc_ariane_tiny_soc.h"

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__162(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__162\n"); );
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] = 0U;
    if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
         [0U])) {
        if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [0U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] = 0U;
        } else if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [0U])) {
            if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [0U])) {
                if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                     [0U])) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] = 0U;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__22 
                        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__stall;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__22;
                }
            } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                        [0U])) {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21 
                        = ((7U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                           >> 0x13U))) 
                           | (8U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                             >> 0x13U))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21 
                        = ((7U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                           >> 0xdU))) 
                           | (8U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                             >> 0xdU))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21;
                }
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20 
                        = ((3U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                           >> 0x13U))) 
                           | (5U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                             >> 0x13U))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20 
                        = ((3U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                           >> 0xdU))) 
                           | (5U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                             >> 0xdU))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20;
                }
            }
        } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [0U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [0U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__19 
                    = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_tlb_ctrl_ex;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__19;
            } else {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] = 0U;
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [0U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__17 
                = (1U & (((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0U] 
                           >> 0xeU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[6U] 
                                       >> 0x15U)) | 
                         (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0xcU] 
                          >> 0x1cU)));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__17;
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__16 
                = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_dreq_if_cache[2U] 
                         >> 3U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__16;
        }
    } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [0U])) {
        if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [0U])) {
            if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [0U])) {
                if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                     [0U])) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__15 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__gen_perf_counter__DOT__perf_counters_i__if_empty_i;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__15;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__14 
                        = (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_cnt_q) 
                                 >> 3U));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__14;
                }
            } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                        [0U])) {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13 
                        = (IData)(((0U == (0x7e000000U 
                                           & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U])) 
                                   & (0x9800U == (0x7f800U 
                                                  & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U]))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13 
                        = (IData)(((0U == (0x1f80000U 
                                           & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U])) 
                                   & (0x260U == (0x1fe0U 
                                                 & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U]))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13;
                }
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12 
                        = ((IData)(((0x200000U == (0x780000U 
                                                   & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U])) 
                                    & ((0U == (0xffU 
                                               & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                                  >> 0xbU))) 
                                       | (0x13U == 
                                          (0xffU & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                            >> 0xbU)))))) 
                           & ((1U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U] 
                                               >> 0x19U))) 
                              | (5U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U] 
                                                 >> 0x19U)))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12 
                        = ((IData)(((0x8000U == (0x1e000U 
                                                 & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U])) 
                                    & ((0U == (0xffU 
                                               & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                                  >> 5U))) 
                                       | (0x13U == 
                                          (0xffU & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                            >> 5U)))))) 
                           & ((1U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U] 
                                               >> 0x13U))) 
                              | (5U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U] 
                                                 >> 0x13U)))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12;
                }
            }
        } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [0U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [0U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__11 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[0U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__11;
            } else {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__10 
                    = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
                        >> 4U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U] 
                                  >> 5U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__10;
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [0U])) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9 
                    = (4U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                      >> 0x13U)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9;
            }
            if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9 
                    = (4U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                      >> 0xdU)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9;
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__8 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__eret;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__8;
        }
    } else if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [0U])) {
        if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [0U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [0U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__7 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_commit[0U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__7;
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6 
                        = (2U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                          >> 0x13U)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6 
                        = (2U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                          >> 0xdU)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6;
                }
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [0U])) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5 
                    = (1U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                      >> 0x13U)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5;
            }
            if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5 
                    = (1U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                      >> 0xdU)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5;
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__4 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dtlb_miss_ex_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__4;
        }
    } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [0U])) {
        if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [0U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__3 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__itlb_miss_ex_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__3;
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__2 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dcache_miss_cache_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__2;
        }
    } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [0U])) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__1 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_miss_cache_perf;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] 
            = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__1;
    } else {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[0U] = 0U;
    }
    if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
         [1U])) {
        if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [1U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] = 0U;
        } else if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [1U])) {
            if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [1U])) {
                if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                     [1U])) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] = 0U;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__22 
                        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__stall;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__22;
                }
            } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                        [1U])) {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21 
                        = ((7U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                           >> 0x13U))) 
                           | (8U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                             >> 0x13U))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21 
                        = ((7U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                           >> 0xdU))) 
                           | (8U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                             >> 0xdU))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21;
                }
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20 
                        = ((3U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                           >> 0x13U))) 
                           | (5U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                             >> 0x13U))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20 
                        = ((3U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                           >> 0xdU))) 
                           | (5U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                             >> 0xdU))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20;
                }
            }
        } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [1U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [1U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__19 
                    = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_tlb_ctrl_ex;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__19;
            } else {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] = 0U;
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [1U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__17 
                = (1U & (((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0U] 
                           >> 0xeU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[6U] 
                                       >> 0x15U)) | 
                         (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0xcU] 
                          >> 0x1cU)));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__17;
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__16 
                = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_dreq_if_cache[2U] 
                         >> 3U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__16;
        }
    } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [1U])) {
        if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [1U])) {
            if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [1U])) {
                if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                     [1U])) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__15 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__gen_perf_counter__DOT__perf_counters_i__if_empty_i;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__15;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__14 
                        = (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_cnt_q) 
                                 >> 3U));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__14;
                }
            } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                        [1U])) {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13 
                        = (IData)(((0U == (0x7e000000U 
                                           & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U])) 
                                   & (0x9800U == (0x7f800U 
                                                  & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U]))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13 
                        = (IData)(((0U == (0x1f80000U 
                                           & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U])) 
                                   & (0x260U == (0x1fe0U 
                                                 & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U]))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13;
                }
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12 
                        = ((IData)(((0x200000U == (0x780000U 
                                                   & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U])) 
                                    & ((0U == (0xffU 
                                               & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                                  >> 0xbU))) 
                                       | (0x13U == 
                                          (0xffU & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                            >> 0xbU)))))) 
                           & ((1U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U] 
                                               >> 0x19U))) 
                              | (5U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U] 
                                                 >> 0x19U)))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12 
                        = ((IData)(((0x8000U == (0x1e000U 
                                                 & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U])) 
                                    & ((0U == (0xffU 
                                               & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                                  >> 5U))) 
                                       | (0x13U == 
                                          (0xffU & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                            >> 5U)))))) 
                           & ((1U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U] 
                                               >> 0x13U))) 
                              | (5U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U] 
                                                 >> 0x13U)))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12;
                }
            }
        } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [1U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [1U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__11 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[0U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__11;
            } else {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__10 
                    = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
                        >> 4U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U] 
                                  >> 5U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__10;
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [1U])) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9 
                    = (4U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                      >> 0x13U)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9;
            }
            if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9 
                    = (4U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                      >> 0xdU)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9;
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__8 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__eret;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__8;
        }
    } else if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [1U])) {
        if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [1U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [1U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__7 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_commit[0U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__7;
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6 
                        = (2U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                          >> 0x13U)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6 
                        = (2U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                          >> 0xdU)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6;
                }
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [1U])) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5 
                    = (1U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                      >> 0x13U)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5;
            }
            if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5 
                    = (1U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                      >> 0xdU)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5;
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__4 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dtlb_miss_ex_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__4;
        }
    } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [1U])) {
        if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [1U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__3 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__itlb_miss_ex_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__3;
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__2 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dcache_miss_cache_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__2;
        }
    } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [1U])) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__1 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_miss_cache_perf;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] 
            = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__1;
    } else {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[1U] = 0U;
    }
    if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
         [2U])) {
        if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [2U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] = 0U;
        } else if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [2U])) {
            if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [2U])) {
                if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                     [2U])) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] = 0U;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__22 
                        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__stall;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__22;
                }
            } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                        [2U])) {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21 
                        = ((7U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                           >> 0x13U))) 
                           | (8U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                             >> 0x13U))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21 
                        = ((7U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                           >> 0xdU))) 
                           | (8U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                             >> 0xdU))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21;
                }
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20 
                        = ((3U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                           >> 0x13U))) 
                           | (5U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                             >> 0x13U))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20 
                        = ((3U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                           >> 0xdU))) 
                           | (5U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                             >> 0xdU))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20;
                }
            }
        } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [2U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [2U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__19 
                    = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_tlb_ctrl_ex;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__19;
            } else {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] = 0U;
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [2U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__17 
                = (1U & (((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0U] 
                           >> 0xeU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[6U] 
                                       >> 0x15U)) | 
                         (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0xcU] 
                          >> 0x1cU)));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__17;
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__16 
                = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_dreq_if_cache[2U] 
                         >> 3U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__16;
        }
    } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [2U])) {
        if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [2U])) {
            if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [2U])) {
                if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                     [2U])) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__15 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__gen_perf_counter__DOT__perf_counters_i__if_empty_i;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__15;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__14 
                        = (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_cnt_q) 
                                 >> 3U));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__14;
                }
            } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                        [2U])) {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13 
                        = (IData)(((0U == (0x7e000000U 
                                           & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U])) 
                                   & (0x9800U == (0x7f800U 
                                                  & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U]))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13 
                        = (IData)(((0U == (0x1f80000U 
                                           & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U])) 
                                   & (0x260U == (0x1fe0U 
                                                 & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U]))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13;
                }
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12 
                        = ((IData)(((0x200000U == (0x780000U 
                                                   & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U])) 
                                    & ((0U == (0xffU 
                                               & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                                  >> 0xbU))) 
                                       | (0x13U == 
                                          (0xffU & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                            >> 0xbU)))))) 
                           & ((1U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U] 
                                               >> 0x19U))) 
                              | (5U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U] 
                                                 >> 0x19U)))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12 
                        = ((IData)(((0x8000U == (0x1e000U 
                                                 & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U])) 
                                    & ((0U == (0xffU 
                                               & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                                  >> 5U))) 
                                       | (0x13U == 
                                          (0xffU & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                            >> 5U)))))) 
                           & ((1U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U] 
                                               >> 0x13U))) 
                              | (5U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U] 
                                                 >> 0x13U)))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12;
                }
            }
        } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [2U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [2U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__11 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[0U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__11;
            } else {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__10 
                    = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
                        >> 4U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U] 
                                  >> 5U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__10;
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [2U])) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9 
                    = (4U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                      >> 0x13U)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9;
            }
            if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9 
                    = (4U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                      >> 0xdU)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9;
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__8 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__eret;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__8;
        }
    } else if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [2U])) {
        if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [2U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [2U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__7 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_commit[0U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__7;
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6 
                        = (2U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                          >> 0x13U)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6 
                        = (2U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                          >> 0xdU)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6;
                }
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [2U])) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5 
                    = (1U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                      >> 0x13U)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5;
            }
            if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5 
                    = (1U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                      >> 0xdU)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5;
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__4 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dtlb_miss_ex_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__4;
        }
    } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [2U])) {
        if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [2U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__3 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__itlb_miss_ex_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__3;
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__2 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dcache_miss_cache_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__2;
        }
    } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [2U])) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__1 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_miss_cache_perf;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] 
            = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__1;
    } else {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[2U] = 0U;
    }
    if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
         [3U])) {
        if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [3U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] = 0U;
        } else if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [3U])) {
            if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [3U])) {
                if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                     [3U])) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] = 0U;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__22 
                        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__stall;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__22;
                }
            } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                        [3U])) {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21 
                        = ((7U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                           >> 0x13U))) 
                           | (8U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                             >> 0x13U))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21 
                        = ((7U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                           >> 0xdU))) 
                           | (8U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                             >> 0xdU))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21;
                }
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20 
                        = ((3U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                           >> 0x13U))) 
                           | (5U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                             >> 0x13U))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20 
                        = ((3U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                           >> 0xdU))) 
                           | (5U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                             >> 0xdU))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20;
                }
            }
        } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [3U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [3U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__19 
                    = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_tlb_ctrl_ex;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__19;
            } else {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] = 0U;
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [3U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__17 
                = (1U & (((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0U] 
                           >> 0xeU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[6U] 
                                       >> 0x15U)) | 
                         (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0xcU] 
                          >> 0x1cU)));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__17;
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__16 
                = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_dreq_if_cache[2U] 
                         >> 3U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__16;
        }
    } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [3U])) {
        if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [3U])) {
            if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [3U])) {
                if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                     [3U])) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__15 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__gen_perf_counter__DOT__perf_counters_i__if_empty_i;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__15;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__14 
                        = (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_cnt_q) 
                                 >> 3U));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__14;
                }
            } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                        [3U])) {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13 
                        = (IData)(((0U == (0x7e000000U 
                                           & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U])) 
                                   & (0x9800U == (0x7f800U 
                                                  & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U]))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13 
                        = (IData)(((0U == (0x1f80000U 
                                           & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U])) 
                                   & (0x260U == (0x1fe0U 
                                                 & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U]))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13;
                }
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12 
                        = ((IData)(((0x200000U == (0x780000U 
                                                   & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U])) 
                                    & ((0U == (0xffU 
                                               & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                                  >> 0xbU))) 
                                       | (0x13U == 
                                          (0xffU & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                            >> 0xbU)))))) 
                           & ((1U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U] 
                                               >> 0x19U))) 
                              | (5U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U] 
                                                 >> 0x19U)))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12 
                        = ((IData)(((0x8000U == (0x1e000U 
                                                 & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U])) 
                                    & ((0U == (0xffU 
                                               & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                                  >> 5U))) 
                                       | (0x13U == 
                                          (0xffU & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                            >> 5U)))))) 
                           & ((1U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U] 
                                               >> 0x13U))) 
                              | (5U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U] 
                                                 >> 0x13U)))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12;
                }
            }
        } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [3U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [3U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__11 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[0U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__11;
            } else {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__10 
                    = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
                        >> 4U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U] 
                                  >> 5U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__10;
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [3U])) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9 
                    = (4U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                      >> 0x13U)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9;
            }
            if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9 
                    = (4U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                      >> 0xdU)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9;
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__8 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__eret;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__8;
        }
    } else if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [3U])) {
        if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [3U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [3U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__7 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_commit[0U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__7;
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6 
                        = (2U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                          >> 0x13U)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6 
                        = (2U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                          >> 0xdU)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6;
                }
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [3U])) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5 
                    = (1U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                      >> 0x13U)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5;
            }
            if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5 
                    = (1U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                      >> 0xdU)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5;
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__4 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dtlb_miss_ex_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__4;
        }
    } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [3U])) {
        if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [3U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__3 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__itlb_miss_ex_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__3;
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__2 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dcache_miss_cache_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__2;
        }
    } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [3U])) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__1 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_miss_cache_perf;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] 
            = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__1;
    } else {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[3U] = 0U;
    }
    if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
         [4U])) {
        if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [4U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] = 0U;
        } else if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [4U])) {
            if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [4U])) {
                if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                     [4U])) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] = 0U;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__22 
                        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__stall;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__22;
                }
            } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                        [4U])) {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21 
                        = ((7U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                           >> 0x13U))) 
                           | (8U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                             >> 0x13U))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21 
                        = ((7U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                           >> 0xdU))) 
                           | (8U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                             >> 0xdU))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21;
                }
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20 
                        = ((3U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                           >> 0x13U))) 
                           | (5U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                             >> 0x13U))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20 
                        = ((3U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                           >> 0xdU))) 
                           | (5U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                             >> 0xdU))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20;
                }
            }
        } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [4U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [4U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__19 
                    = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_tlb_ctrl_ex;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__19;
            } else {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] = 0U;
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [4U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__17 
                = (1U & (((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0U] 
                           >> 0xeU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[6U] 
                                       >> 0x15U)) | 
                         (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0xcU] 
                          >> 0x1cU)));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__17;
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__16 
                = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_dreq_if_cache[2U] 
                         >> 3U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__16;
        }
    } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [4U])) {
        if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [4U])) {
            if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [4U])) {
                if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                     [4U])) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__15 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__gen_perf_counter__DOT__perf_counters_i__if_empty_i;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__15;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__14 
                        = (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_cnt_q) 
                                 >> 3U));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__14;
                }
            } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                        [4U])) {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13 
                        = (IData)(((0U == (0x7e000000U 
                                           & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U])) 
                                   & (0x9800U == (0x7f800U 
                                                  & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U]))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13 
                        = (IData)(((0U == (0x1f80000U 
                                           & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U])) 
                                   & (0x260U == (0x1fe0U 
                                                 & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U]))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13;
                }
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12 
                        = ((IData)(((0x200000U == (0x780000U 
                                                   & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U])) 
                                    & ((0U == (0xffU 
                                               & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                                  >> 0xbU))) 
                                       | (0x13U == 
                                          (0xffU & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                            >> 0xbU)))))) 
                           & ((1U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U] 
                                               >> 0x19U))) 
                              | (5U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U] 
                                                 >> 0x19U)))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12 
                        = ((IData)(((0x8000U == (0x1e000U 
                                                 & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U])) 
                                    & ((0U == (0xffU 
                                               & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                                  >> 5U))) 
                                       | (0x13U == 
                                          (0xffU & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                            >> 5U)))))) 
                           & ((1U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U] 
                                               >> 0x13U))) 
                              | (5U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U] 
                                                 >> 0x13U)))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12;
                }
            }
        } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [4U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [4U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__11 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[0U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__11;
            } else {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__10 
                    = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
                        >> 4U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U] 
                                  >> 5U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__10;
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [4U])) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9 
                    = (4U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                      >> 0x13U)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9;
            }
            if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9 
                    = (4U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                      >> 0xdU)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9;
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__8 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__eret;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__8;
        }
    } else if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [4U])) {
        if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [4U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [4U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__7 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_commit[0U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__7;
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6 
                        = (2U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                          >> 0x13U)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6 
                        = (2U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                          >> 0xdU)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6;
                }
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [4U])) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5 
                    = (1U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                      >> 0x13U)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5;
            }
            if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5 
                    = (1U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                      >> 0xdU)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5;
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__4 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dtlb_miss_ex_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__4;
        }
    } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [4U])) {
        if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [4U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__3 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__itlb_miss_ex_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__3;
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__2 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dcache_miss_cache_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__2;
        }
    } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [4U])) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__1 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_miss_cache_perf;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] 
            = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__1;
    } else {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[4U] = 0U;
    }
    if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
         [5U])) {
        if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [5U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] = 0U;
        } else if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [5U])) {
            if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [5U])) {
                if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                     [5U])) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] = 0U;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__22 
                        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__stall;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__22;
                }
            } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                        [5U])) {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21 
                        = ((7U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                           >> 0x13U))) 
                           | (8U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                             >> 0x13U))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21 
                        = ((7U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                           >> 0xdU))) 
                           | (8U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                             >> 0xdU))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__21;
                }
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20 
                        = ((3U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                           >> 0x13U))) 
                           | (5U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                             >> 0x13U))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20 
                        = ((3U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                           >> 0xdU))) 
                           | (5U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                             >> 0xdU))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__20;
                }
            }
        } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [5U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [5U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__19 
                    = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_tlb_ctrl_ex;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__19;
            } else {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] = 0U;
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [5U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__17 
                = (1U & (((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0U] 
                           >> 0xeU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[6U] 
                                       >> 0x15U)) | 
                         (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__ex_stage_i__dcache_req_ports_o[0xcU] 
                          >> 0x1cU)));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__17;
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__16 
                = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_dreq_if_cache[2U] 
                         >> 3U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__16;
        }
    } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [5U])) {
        if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [5U])) {
            if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [5U])) {
                if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                     [5U])) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__15 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__gen_perf_counter__DOT__perf_counters_i__if_empty_i;
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__15;
                } else {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__14 
                        = (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_cnt_q) 
                                 >> 3U));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__14;
                }
            } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                        [5U])) {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13 
                        = (IData)(((0U == (0x7e000000U 
                                           & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U])) 
                                   & (0x9800U == (0x7f800U 
                                                  & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U]))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13 
                        = (IData)(((0U == (0x1f80000U 
                                           & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U])) 
                                   & (0x260U == (0x1fe0U 
                                                 & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U]))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__13;
                }
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12 
                        = ((IData)(((0x200000U == (0x780000U 
                                                   & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U])) 
                                    & ((0U == (0xffU 
                                               & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                                  >> 0xbU))) 
                                       | (0x13U == 
                                          (0xffU & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                            >> 0xbU)))))) 
                           & ((1U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U] 
                                               >> 0x19U))) 
                              | (5U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x10U] 
                                                 >> 0x19U)))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12 
                        = ((IData)(((0x8000U == (0x1e000U 
                                                 & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U])) 
                                    & ((0U == (0xffU 
                                               & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                                  >> 5U))) 
                                       | (0x13U == 
                                          (0xffU & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                            >> 5U)))))) 
                           & ((1U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U] 
                                               >> 0x13U))) 
                              | (5U == (0x3fU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x24U] 
                                                 >> 0x13U)))));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__12;
                }
            }
        } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [5U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [5U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__11 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[0U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__11;
            } else {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__10 
                    = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
                        >> 4U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U] 
                                  >> 5U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__10;
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [5U])) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9 
                    = (4U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                      >> 0x13U)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9;
            }
            if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9 
                    = (4U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                      >> 0xdU)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__9;
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__8 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__eret;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__8;
        }
    } else if ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [5U])) {
        if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [5U])) {
            if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                 [5U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__7 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_commit[0U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__7;
            } else {
                if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6 
                        = (2U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                          >> 0x13U)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6;
                }
                if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6 
                        = (2U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                          >> 0xdU)));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__6;
                }
            }
        } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                    [5U])) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5 
                    = (1U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x11U] 
                                      >> 0x13U)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5;
            }
            if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5 
                    = (1U == (0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellout__i_scoreboard__commit_instr_o[0x25U] 
                                      >> 0xdU)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__5;
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__4 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dtlb_miss_ex_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__4;
        }
    } else if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [5U])) {
        if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
             [5U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__3 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__itlb_miss_ex_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__3;
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__2 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__dcache_miss_cache_perf;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__2;
        }
    } else if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__mhpmevent_q
                [5U])) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__1 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_miss_cache_perf;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] 
            = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hb3728c3b__1;
    } else {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events[5U] = 0U;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[5U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_q
        [5U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[4U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_q
        [4U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[3U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_q
        [3U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_q
        [2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_q
        [1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_q
        [0U];
    if ((1U & ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__debug_mode_q)) 
               & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__we_csr_perf))))) {
        if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events
            [0U]) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_h6b322830__0 
                = (1ULL + vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_q
                   [0U]);
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[0U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_h6b322830__0;
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[0U] = 0ULL;
        }
        if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events
            [1U]) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_h6b322830__0 
                = (1ULL + vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_q
                   [1U]);
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[1U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_h6b322830__0;
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[1U] = 0ULL;
        }
        if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events
            [2U]) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_h6b322830__0 
                = (1ULL + vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_q
                   [2U]);
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[2U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_h6b322830__0;
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[2U] = 0ULL;
        }
        if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events
            [3U]) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_h6b322830__0 
                = (1ULL + vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_q
                   [3U]);
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[3U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_h6b322830__0;
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[3U] = 0ULL;
        }
        if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events
            [4U]) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_h6b322830__0 
                = (1ULL + vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_q
                   [4U]);
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[4U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_h6b322830__0;
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[4U] = 0ULL;
        }
        if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__events
            [5U]) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_h6b322830__0 
                = (1ULL + vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_q
                   [5U]);
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[5U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_h6b322830__0;
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[5U] = 0ULL;
        }
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__we_csr_perf) {
        if ((0x1000U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                          >> 0xbU)))) {
                if ((0x400U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q))) {
                    if ((0x200U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q))) {
                        if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                      >> 8U)))) {
                            if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                          >> 7U)))) {
                                if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                              >> 6U)))) {
                                    if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                                  >> 5U)))) {
                                        if ((0x10U 
                                             & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q))) {
                                            if ((1U 
                                                 & (~ 
                                                    ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                                     >> 3U)))) {
                                                if (
                                                    (1U 
                                                     & (~ 
                                                        ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                                         >> 2U)))) {
                                                    if (
                                                        (1U 
                                                         & (~ 
                                                            ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                                             >> 1U)))) {
                                                        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hf31efe61__0 
                                                            = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__csr_regfile_i__perf_data_o;
                                                        if (
                                                            (5U 
                                                             >= 
                                                             (7U 
                                                              & ((0xfffU 
                                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                                                     >> 1U)) 
                                                                 - (IData)(3U))))) {
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[(7U 
                                                                                & ((0xfffU 
                                                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                                                                >> 1U)) 
                                                                                - (IData)(3U)))] 
                                                                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hf31efe61__0;
                                                        }
                                                    }
                                                }
                                            }
                                        } else if (
                                                   (8U 
                                                    & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q))) {
                                            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hf31efe61__0 
                                                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__csr_regfile_i__perf_data_o;
                                            if ((5U 
                                                 >= 
                                                 (7U 
                                                  & ((0xfffU 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                                         >> 1U)) 
                                                     - (IData)(3U))))) {
                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[(7U 
                                                                                & ((0xfffU 
                                                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                                                                >> 1U)) 
                                                                                - (IData)(3U)))] 
                                                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hf31efe61__0;
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q))) {
                                            if ((2U 
                                                 & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q))) {
                                                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hf31efe61__0 
                                                    = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellout__csr_regfile_i__perf_data_o;
                                                if (
                                                    (5U 
                                                     >= 
                                                     (7U 
                                                      & ((0xfffU 
                                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                                             >> 1U)) 
                                                         - (IData)(3U))))) {
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT__generic_counter_d[(7U 
                                                                                & ((0xfffU 
                                                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__csr_buffer_i__DOT__csr_reg_q) 
                                                                                >> 1U)) 
                                                                                - (IData)(3U)))] 
                                                        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__gen_perf_counter__DOT__perf_counters_i__DOT____Vlvbound_hf31efe61__0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__163(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__163\n"); );
    // Init
    CData/*7:0*/ __Vfunc_is_imm_fpr__14__op;
    __Vfunc_is_imm_fpr__14__op = 0;
    CData/*7:0*/ __Vfunc_is_imm_fpr__17__op;
    __Vfunc_is_imm_fpr__17__op = 0;
    CData/*7:0*/ __Vfunc_is_imm_fpr__20__op;
    __Vfunc_is_imm_fpr__20__op = 0;
    CData/*7:0*/ __Vfunc_is_imm_fpr__23__op;
    __Vfunc_is_imm_fpr__23__op = 0;
    CData/*7:0*/ __Vfunc_is_imm_fpr__26__op;
    __Vfunc_is_imm_fpr__26__op = 0;
    SData/*31:0*/ __Vtemp_h7f8f7123__0;
    // Body
    __Vfunc_is_imm_fpr__14__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__14__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__14__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__14__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__14__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__14__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__14__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__14__Vfuncout = 1U;
                goto __Vlabel188;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__14__Vfuncout = 0U;
                goto __Vlabel187;
            }
            __Vlabel188: ;
        }
        __Vlabel187: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0x1ffeU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | ((((((0x13dfU >= ((IData)(0x219U) + (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))))
                   ? (0x3fU & (((0U == (0x1fU & ((IData)(0x219U) 
                                                 + 
                                                 (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))
                                 ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                         (((IData)(0x21eU) 
                                           + (0x1fffU 
                                              & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))) 
                                          >> 5U)] << 
                                         ((IData)(0x20U) 
                                          - (0x1fU 
                                             & ((IData)(0x219U) 
                                                + (0x1fffU 
                                                   & ((IData)(0x27cU) 
                                                      * 
                                                      (7U 
                                                       & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))))))) 
                               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                  (((IData)(0x219U) 
                                    + (0x1fffU & ((IData)(0x27cU) 
                                                  * 
                                                  (7U 
                                                   & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))) 
                                   >> 5U)] >> (0x1fU 
                                               & ((IData)(0x219U) 
                                                  + 
                                                  (0x1fffU 
                                                   & ((IData)(0x27cU) 
                                                      * 
                                                      (7U 
                                                       & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))))
                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__wt_valid_ex_id)) 
               & (~ vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0U])) 
              & (((0x13dfU >= ((IData)(0x27aU) + (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))) 
                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                     (((IData)(0x27aU) + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))) 
                      >> 5U)] >> (0x1fU & ((IData)(0x27aU) 
                                           + (0x1fffU 
                                              & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))) 
                 == (IData)(vlSelf->__Vfunc_is_imm_fpr__14__Vfuncout))));
    __Vfunc_is_imm_fpr__17__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__17__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__17__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__17__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__17__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__17__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__17__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__17__Vfuncout = 1U;
                goto __Vlabel190;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__17__Vfuncout = 0U;
                goto __Vlabel189;
            }
            __Vlabel190: ;
        }
        __Vlabel189: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0x1ffdU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | (0xfffffffeU & (((((((0x13dfU >= ((IData)(0x219U) 
                                               + (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                         >> 3U))))))
                                   ? (0x3fU & (((0U 
                                                 == 
                                                 (0x1fU 
                                                  & ((IData)(0x219U) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                             >> 3U)))))))
                                                 ? 0U
                                                 : 
                                                (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                 (((IData)(0x21eU) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                           >> 3U))))) 
                                                  >> 5U)] 
                                                 << 
                                                 ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x219U) 
                                                      + 
                                                      (0x1fffU 
                                                       & ((IData)(0x27cU) 
                                                          * 
                                                          (7U 
                                                           & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                              >> 3U))))))))) 
                                               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                  (((IData)(0x219U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 3U))))) 
                                                   >> 5U)] 
                                                  >> 
                                                  (0x1fU 
                                                   & ((IData)(0x219U) 
                                                      + 
                                                      (0x1fffU 
                                                       & ((IData)(0x27cU) 
                                                          * 
                                                          (7U 
                                                           & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                              >> 3U)))))))))
                                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                                << 1U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__wt_valid_ex_id)) 
                              & ((~ (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[4U] 
                                     >> 1U)) << 1U)) 
                             & ((((0x13dfU >= ((IData)(0x27aU) 
                                               + (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                         >> 3U)))))) 
                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                     (((IData)(0x27aU) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 3U))))) 
                                      >> 5U)] >> (0x1fU 
                                                  & ((IData)(0x27aU) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                             >> 3U)))))))) 
                                 == (IData)(vlSelf->__Vfunc_is_imm_fpr__17__Vfuncout)) 
                                << 1U))));
    __Vfunc_is_imm_fpr__20__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__20__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__20__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__20__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__20__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__20__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__20__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__20__Vfuncout = 1U;
                goto __Vlabel192;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__20__Vfuncout = 0U;
                goto __Vlabel191;
            }
            __Vlabel192: ;
        }
        __Vlabel191: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0x1ffbU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | (0xfffffffcU & (((((((0x13dfU >= ((IData)(0x219U) 
                                               + (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                         >> 6U))))))
                                   ? (0x3fU & (((0U 
                                                 == 
                                                 (0x1fU 
                                                  & ((IData)(0x219U) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                             >> 6U)))))))
                                                 ? 0U
                                                 : 
                                                (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                 (((IData)(0x21eU) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                           >> 6U))))) 
                                                  >> 5U)] 
                                                 << 
                                                 ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x219U) 
                                                      + 
                                                      (0x1fffU 
                                                       & ((IData)(0x27cU) 
                                                          * 
                                                          (7U 
                                                           & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                              >> 6U))))))))) 
                                               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                  (((IData)(0x219U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 6U))))) 
                                                   >> 5U)] 
                                                  >> 
                                                  (0x1fU 
                                                   & ((IData)(0x219U) 
                                                      + 
                                                      (0x1fffU 
                                                       & ((IData)(0x27cU) 
                                                          * 
                                                          (7U 
                                                           & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                              >> 6U)))))))))
                                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                                << 2U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__wt_valid_ex_id)) 
                              & ((~ (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[8U] 
                                     >> 2U)) << 2U)) 
                             & ((((0x13dfU >= ((IData)(0x27aU) 
                                               + (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                         >> 6U)))))) 
                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                     (((IData)(0x27aU) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 6U))))) 
                                      >> 5U)] >> (0x1fU 
                                                  & ((IData)(0x27aU) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                             >> 6U)))))))) 
                                 == (IData)(vlSelf->__Vfunc_is_imm_fpr__20__Vfuncout)) 
                                << 2U))));
    __Vfunc_is_imm_fpr__23__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__23__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__23__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__23__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__23__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__23__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__23__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__23__Vfuncout = 1U;
                goto __Vlabel194;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__23__Vfuncout = 0U;
                goto __Vlabel193;
            }
            __Vlabel194: ;
        }
        __Vlabel193: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0x1ff7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | (0xfffffff8U & (((((((0x13dfU >= ((IData)(0x219U) 
                                               + (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                         >> 9U))))))
                                   ? (0x3fU & (((0U 
                                                 == 
                                                 (0x1fU 
                                                  & ((IData)(0x219U) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                             >> 9U)))))))
                                                 ? 0U
                                                 : 
                                                (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                 (((IData)(0x21eU) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                           >> 9U))))) 
                                                  >> 5U)] 
                                                 << 
                                                 ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x219U) 
                                                      + 
                                                      (0x1fffU 
                                                       & ((IData)(0x27cU) 
                                                          * 
                                                          (7U 
                                                           & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                              >> 9U))))))))) 
                                               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                  (((IData)(0x219U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 9U))))) 
                                                   >> 5U)] 
                                                  >> 
                                                  (0x1fU 
                                                   & ((IData)(0x219U) 
                                                      + 
                                                      (0x1fffU 
                                                       & ((IData)(0x27cU) 
                                                          * 
                                                          (7U 
                                                           & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                              >> 9U)))))))))
                                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                                << 3U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__wt_valid_ex_id)) 
                              & ((~ (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xcU] 
                                     >> 3U)) << 3U)) 
                             & ((((0x13dfU >= ((IData)(0x27aU) 
                                               + (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                         >> 9U)))))) 
                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                     (((IData)(0x27aU) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 9U))))) 
                                      >> 5U)] >> (0x1fU 
                                                  & ((IData)(0x27aU) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                             >> 9U)))))))) 
                                 == (IData)(vlSelf->__Vfunc_is_imm_fpr__23__Vfuncout)) 
                                << 3U))));
    __Vfunc_is_imm_fpr__26__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__26__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__26__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__26__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__26__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__26__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__26__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__26__Vfuncout = 1U;
                goto __Vlabel196;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__26__Vfuncout = 0U;
                goto __Vlabel195;
            }
            __Vlabel196: ;
        }
        __Vlabel195: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0x1fefU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | (0xfffffff0U & (((((((0x13dfU >= ((IData)(0x219U) 
                                               + (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                         >> 0xcU))))))
                                   ? (0x3fU & (((0U 
                                                 == 
                                                 (0x1fU 
                                                  & ((IData)(0x219U) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                             >> 0xcU)))))))
                                                 ? 0U
                                                 : 
                                                (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                 (((IData)(0x21eU) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                           >> 0xcU))))) 
                                                  >> 5U)] 
                                                 << 
                                                 ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x219U) 
                                                      + 
                                                      (0x1fffU 
                                                       & ((IData)(0x27cU) 
                                                          * 
                                                          (7U 
                                                           & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                              >> 0xcU))))))))) 
                                               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                  (((IData)(0x219U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 0xcU))))) 
                                                   >> 5U)] 
                                                  >> 
                                                  (0x1fU 
                                                   & ((IData)(0x219U) 
                                                      + 
                                                      (0x1fffU 
                                                       & ((IData)(0x27cU) 
                                                          * 
                                                          (7U 
                                                           & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                              >> 0xcU)))))))))
                                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                                << 4U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__wt_valid_ex_id)) 
                              & ((~ (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x10U] 
                                     >> 4U)) << 4U)) 
                             & ((((0x13dfU >= ((IData)(0x27aU) 
                                               + (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                         >> 0xcU)))))) 
                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                     (((IData)(0x27aU) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 0xcU))))) 
                                      >> 5U)] >> (0x1fU 
                                                  & ((IData)(0x27aU) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                             >> 0xcU)))))))) 
                                 == (IData)(vlSelf->__Vfunc_is_imm_fpr__26__Vfuncout)) 
                                << 4U))));
    __Vtemp_h7f8f7123__0 = ((0x2000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req) 
                                        << 1U)) | (
                                                   ((IData)(
                                                            (0U 
                                                             != 
                                                             (0xc00U 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)))) 
                                                    << 0xcU) 
                                                   | (((IData)(
                                                               (0U 
                                                                != 
                                                                (0x300U 
                                                                 & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)))) 
                                                       << 0xbU) 
                                                      | (((IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0xc0U 
                                                                    & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)))) 
                                                          << 0xaU) 
                                                         | (((IData)(
                                                                     (0U 
                                                                      != 
                                                                      (0x30U 
                                                                       & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)))) 
                                                             << 9U) 
                                                            | (((IData)(
                                                                        (0U 
                                                                         != 
                                                                         (0xcU 
                                                                          & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)))) 
                                                                << 8U) 
                                                               | (((IData)(
                                                                           (0U 
                                                                            != 
                                                                            (3U 
                                                                             & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)))) 
                                                                   << 7U) 
                                                                  | (((IData)(
                                                                              (0U 
                                                                               != 
                                                                               (0x6000U 
                                                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes)))) 
                                                                      << 6U) 
                                                                     | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x1800U 
                                                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes)))) 
                                                                         << 5U) 
                                                                        | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x600U 
                                                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes)))) 
                                                                            << 4U) 
                                                                           | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x180U 
                                                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes)))) 
                                                                               << 3U) 
                                                                              | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x60U 
                                                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes)))) 
                                                                                << 2U) 
                                                                                | (((IData)(
                                                                                (0U 
                                                                                != 
                                                                                (0x18U 
                                                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes)))) 
                                                                                << 1U) 
                                                                                | (IData)(
                                                                                (0U 
                                                                                != 
                                                                                (6U 
                                                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes)))))))))))))))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes 
        = __Vtemp_h7f8f7123__0;
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__164(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__164\n"); );
    // Body
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__i_wt_dcache_mem__rd_idx_i 
        = ((0x1c0U & ((IData)((0xfffffffffffffULL & 
                               ((0xffffffc00000000ULL 
                                 & ((QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_clean_rr__DOT__gen_arbiter__DOT__data_nodes[6U])) 
                                    << 0x22U)) | ((0xffffffffffffffcULL 
                                                   & ((QData)((IData)(
                                                                      vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_clean_rr__DOT__gen_arbiter__DOT__data_nodes[5U])) 
                                                      << 2U)) 
                                                  | ((QData)((IData)(
                                                                     vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_clean_rr__DOT__gen_arbiter__DOT__data_nodes[4U])) 
                                                     >> 0x1eU))))) 
                      << 6U)) | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_idx_o) 
                                  << 3U) | (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__0__KET____DOT__i_wt_dcache_ctrl__rd_idx_o)));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__i_wt_dcache_mem__rd_off_i 
        = ((0x800U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_clean_rr__DOT__gen_arbiter__DOT__data_nodes[4U] 
                      >> 0x12U)) | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_off_o) 
                                     << 4U) | (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__gen_rd_ports__BRA__0__KET____DOT__i_wt_dcache_ctrl__rd_off_o)));
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__165(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__165\n"); );
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__rr_d 
        = (7U & (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT____Vcellinp__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__out_ready_i) 
                  & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__req_nodes))
                  ? ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT__gen_lzc__DOT__sel_nodes))
                      ? vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_upper__DOT__gen_lzc__DOT__index_nodes
                      : vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__index_nodes)
                  : (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__rr_q)));
}

extern const VlWide<10>/*319:0*/ Variane_tiny_soc__ConstPool__CONST_he350679e_0;

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__166(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__166\n"); );
    // Body
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0U] 
        = (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__result_o) 
            << 9U) | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__status_o) 
                       << 4U) | ((8U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                        << 3U)) | (7U 
                                                   & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_tags)))));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[1U] 
        = (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__result_o) 
            >> 0x17U) | ((IData)((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__result_o 
                                  >> 0x20U)) << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[2U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[0U] 
            << 9U) | ((IData)((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__result_o 
                               >> 0x20U)) >> 0x17U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[3U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[0U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[1U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[4U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[1U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[2U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[5U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[2U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[3U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[6U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[3U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[4U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[7U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[4U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[5U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[8U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[5U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[6U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[9U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[6U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[7U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xaU] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[7U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[8U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xbU] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[8U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[9U] 
                         << 9U));
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__167(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__167\n"); );
    // Init
    VlWide<16>/*511:0*/ __Vtemp_h1c184478__0;
    // Body
    __Vtemp_h1c184478__0[1U] = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__0__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                 ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[6U] 
                                     << 0xeU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[5U] 
                                                 >> 0x12U))
                                 : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[4U] 
                                     << 0x17U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[3U] 
                                                  >> 9U)));
    __Vtemp_h1c184478__0[2U] = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                   ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xaU] 
                                       << 0x1cU) | 
                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[9U] 
                                       >> 4U)) : ((
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[7U] 
                                                   << 5U) 
                                                  | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[6U] 
                                                     >> 0x1bU))) 
                                 << 9U) | (0x1ffU & 
                                           ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__0__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                             ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[7U] 
                                                 << 0xeU) 
                                                | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[6U] 
                                                   >> 0x12U))
                                             : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[5U] 
                                                 << 0x17U) 
                                                | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[4U] 
                                                   >> 9U)))));
    __Vtemp_h1c184478__0[3U] = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                   ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xaU] 
                                       << 0x1cU) | 
                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[9U] 
                                       >> 4U)) : ((
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[7U] 
                                                   << 5U) 
                                                  | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[6U] 
                                                     >> 0x1bU))) 
                                 >> 0x17U) | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                                ? (
                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
                                                    << 0x1cU) 
                                                   | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xaU] 
                                                      >> 4U))
                                                : (
                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[8U] 
                                                    << 5U) 
                                                   | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[7U] 
                                                      >> 0x1bU))) 
                                              << 9U));
    __Vtemp_h1c184478__0[4U] = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__1__KET____DOT__sel)
                                   ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xeU] 
                                       << 0xaU) | (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
                                                   >> 0x16U))
                                   : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
                                       << 0x13U) | 
                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
                                       >> 0xdU))) << 0x12U) 
                                | ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                      ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
                                          << 0x1cU) 
                                         | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xaU] 
                                            >> 4U))
                                      : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[8U] 
                                          << 5U) | 
                                         (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[7U] 
                                          >> 0x1bU))) 
                                    >> 0x17U) | (0x3fe00U 
                                                 & (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                                      ? 
                                                     ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
                                                       << 0x1cU) 
                                                      | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
                                                         >> 4U))
                                                      : 
                                                     ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[9U] 
                                                       << 5U) 
                                                      | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[8U] 
                                                         >> 0x1bU))) 
                                                    << 9U))));
    __Vtemp_h1c184478__0[5U] = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__1__KET____DOT__sel)
                                   ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xeU] 
                                       << 0xaU) | (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
                                                   >> 0x16U))
                                   : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
                                       << 0x13U) | 
                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
                                       >> 0xdU))) >> 0xeU) 
                                | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__1__KET____DOT__sel)
                                     ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xfU] 
                                         << 0xaU) | 
                                        (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xeU] 
                                         >> 0x16U))
                                     : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
                                         << 0x13U) 
                                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
                                           >> 0xdU))) 
                                   << 0x12U));
    __Vtemp_h1c184478__0[6U] = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__2__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                   ? ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[3U] 
                                       << 0x17U) | 
                                      (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[2U] 
                                       >> 9U)) : vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0U]) 
                                 << 0x1bU) | ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__1__KET____DOT__sel)
                                                 ? 
                                                ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xfU] 
                                                  << 0xaU) 
                                                 | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xeU] 
                                                    >> 0x16U))
                                                 : 
                                                ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
                                                  << 0x13U) 
                                                 | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
                                                    >> 0xdU))) 
                                               >> 0xeU) 
                                              | (0x7fc0000U 
                                                 & (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__1__KET____DOT__sel)
                                                      ? 
                                                     (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xfU] 
                                                      >> 0x16U)
                                                      : 
                                                     ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xeU] 
                                                       << 0x13U) 
                                                      | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
                                                         >> 0xdU))) 
                                                    << 0x12U))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0U] 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__0__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
            ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[5U] 
                << 0xeU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[4U] 
                            >> 0x12U)) : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[3U] 
                                           << 0x17U) 
                                          | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[2U] 
                                             >> 9U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[1U] 
        = __Vtemp_h1c184478__0[1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[2U] 
        = __Vtemp_h1c184478__0[2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[3U] 
        = __Vtemp_h1c184478__0[3U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[4U] 
        = __Vtemp_h1c184478__0[4U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[5U] 
        = __Vtemp_h1c184478__0[5U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[6U] 
        = __Vtemp_h1c184478__0[6U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[7U] 
        = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__2__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
              ? ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[3U] 
                  << 0x17U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[2U] 
                               >> 9U)) : vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0U]) 
            >> 5U) | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__2__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                        ? ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[4U] 
                            << 0x17U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[3U] 
                                         >> 9U)) : 
                       vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[1U]) 
                      << 0x1bU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[8U] 
        = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__2__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
              ? ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[4U] 
                  << 0x17U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[3U] 
                               >> 9U)) : vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[1U]) 
            >> 5U) | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__2__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                        ? ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[5U] 
                            << 0x17U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[4U] 
                                         >> 9U)) : 
                       vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[2U]) 
                      << 0x1bU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[9U] 
        = (((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[7U] 
             << 9U) | (0x1f0U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[6U] 
                                 >> 0x17U))) | (0xfU 
                                                & (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__2__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                                     ? 
                                                    ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[5U] 
                                                      << 0x17U) 
                                                     | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[4U] 
                                                        >> 9U))
                                                     : 
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[2U]) 
                                                   >> 5U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xaU] 
        = ((0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[7U] 
                    >> 0x17U)) | ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[8U] 
                                   << 9U) | (0x1f0U 
                                             & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[7U] 
                                                >> 0x17U))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
        = ((0xffffe000U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[9U] 
                           << 9U)) | ((0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[8U] 
                                               >> 0x17U)) 
                                      | (0x1ff0U & 
                                         ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[9U] 
                                           << 9U) | 
                                          (0x1f0U & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[8U] 
                                            >> 0x17U))))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
        = (((0x1e00U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xaU] 
                        << 9U)) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[9U] 
                                   >> 0x17U)) | (0xffffe000U 
                                                 & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xaU] 
                                                    << 9U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
        = (((0x1e00U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xbU] 
                        << 9U)) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xaU] 
                                   >> 0x17U)) | (0x3fe000U 
                                                 & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xbU] 
                                                    << 9U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xeU] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xfU] = 0U;
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__168(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__168\n"); );
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[3U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[3U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[4U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[4U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[5U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[5U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[6U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[6U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[7U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[7U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[8U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[8U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[9U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[9U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0xaU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0xaU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0xbU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0xbU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0xcU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0xcU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0xdU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0xdU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0xeU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0xeU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0xfU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0xfU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0x10U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0x10U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0x11U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0x11U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0x12U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0x12U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0x13U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0x13U];
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_sb_rename) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0x13U] 
            = (0x7ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0x13U]);
    }
    if ((1U & (((~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0x13U] 
                    >> 0x1bU)) | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_sb_rename)) 
               & (~ (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__gen_perf_counter__DOT__perf_counters_i__if_empty_i))))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0U] 
                << 1U) | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__is_control_flow_instr));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[1U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[1U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[2U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[1U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[2U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[3U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[2U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[3U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[4U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[3U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[4U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[5U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[4U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[5U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[6U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[5U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[6U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[7U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[6U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[7U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[8U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[7U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[8U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[9U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[8U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[9U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0xaU] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[9U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0xbU] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xbU] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0xcU] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xbU] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0xdU] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xdU] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0xeU] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xdU] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0xfU] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xfU] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0x10U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xfU] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0x11U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x11U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0x12U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x11U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x12U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0x13U] 
            = (0x8000000U | ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x12U] 
                              >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x13U] 
                                           << 1U)));
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_ctrl_if) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0x13U] 
            = (0x7ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_n[0x13U]);
    }
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__169(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__169\n"); );
    // Init
    VlWide<30>/*959:0*/ __Vtemp_h0f797a89__0;
    // Body
    __Vtemp_h0f797a89__0[1U] = (IData)((((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                          ? (((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[3U])) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[2U])))
                                          : (((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[5U])) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[4U])))) 
                                        >> 0x20U));
    __Vtemp_h0f797a89__0[2U] = (IData)(((8U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                         ? (((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[7U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[6U])))
                                         : (((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[9U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[8U])))));
    __Vtemp_h0f797a89__0[3U] = (IData)((((8U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                          ? (((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[7U])) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[6U])))
                                          : (((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[9U])) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[8U])))) 
                                        >> 0x20U));
    __Vtemp_h0f797a89__0[4U] = (IData)(((0x20U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                         ? (((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xbU])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xaU])))
                                         : (((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xdU])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xcU])))));
    __Vtemp_h0f797a89__0[5U] = (IData)((((0x20U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                          ? (((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xbU])) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xaU])))
                                          : (((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xdU])) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xcU])))) 
                                        >> 0x20U));
    __Vtemp_h0f797a89__0[6U] = (IData)(((0x80U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                         ? (((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xfU])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xeU])))
                                         : (((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x11U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x10U])))));
    __Vtemp_h0f797a89__0[7U] = (IData)((((0x80U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                          ? (((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xfU])) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xeU])))
                                          : (((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x11U])) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x10U])))) 
                                        >> 0x20U));
    __Vtemp_h0f797a89__0[8U] = (IData)(((0x200U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                         ? (((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x13U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x12U])))
                                         : (((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x15U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x14U])))));
    __Vtemp_h0f797a89__0[9U] = (IData)((((0x200U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                          ? (((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x13U])) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x12U])))
                                          : (((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x15U])) 
                                              << 0x20U) 
                                             | (QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x14U])))) 
                                        >> 0x20U));
    __Vtemp_h0f797a89__0[0xaU] = (IData)(((0x800U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                           ? (((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x17U])) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x16U])))
                                           : (((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x19U])) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x18U])))));
    __Vtemp_h0f797a89__0[0xbU] = (IData)((((0x800U 
                                            & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                            ? (((QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x17U])) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x16U])))
                                            : (((QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x19U])) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x18U])))) 
                                          >> 0x20U));
    __Vtemp_h0f797a89__0[0xcU] = (IData)(((0x2000U 
                                           & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                           ? (((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x1bU])) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x1aU])))
                                           : (((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x1dU])) 
                                               << 0x20U) 
                                              | (QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x1cU])))));
    __Vtemp_h0f797a89__0[0xdU] = (IData)((((0x2000U 
                                            & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                                            ? (((QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x1bU])) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x1aU])))
                                            : (((QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x1dU])) 
                                                << 0x20U) 
                                               | (QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x1cU])))) 
                                          >> 0x20U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0U] 
        = (IData)(((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))
                    ? (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[2U])))
                    : (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[4U])))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[1U] 
        = __Vtemp_h0f797a89__0[1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[2U] 
        = __Vtemp_h0f797a89__0[2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[3U] 
        = __Vtemp_h0f797a89__0[3U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[4U] 
        = __Vtemp_h0f797a89__0[4U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[5U] 
        = __Vtemp_h0f797a89__0[5U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[6U] 
        = __Vtemp_h0f797a89__0[6U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[7U] 
        = __Vtemp_h0f797a89__0[7U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[8U] 
        = __Vtemp_h0f797a89__0[8U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[9U] 
        = __Vtemp_h0f797a89__0[9U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xaU] 
        = __Vtemp_h0f797a89__0[0xaU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
        = __Vtemp_h0f797a89__0[0xbU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
        = __Vtemp_h0f797a89__0[0xcU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
        = __Vtemp_h0f797a89__0[0xdU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xeU] 
        = (IData)(((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req))
                    ? (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0U])))
                    : (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[2U])))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0xfU] 
        = (IData)((((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req))
                     ? (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[1U])) 
                         << 0x20U) | (QData)((IData)(
                                                     vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0U])))
                     : (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[3U])) 
                         << 0x20U) | (QData)((IData)(
                                                     vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[2U])))) 
                   >> 0x20U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x10U] 
        = (IData)(((4U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req))
                    ? (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[4U])))
                    : (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[6U])))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x11U] 
        = (IData)((((4U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req))
                     ? (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[5U])) 
                         << 0x20U) | (QData)((IData)(
                                                     vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[4U])))
                     : (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[7U])) 
                         << 0x20U) | (QData)((IData)(
                                                     vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[6U])))) 
                   >> 0x20U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x12U] 
        = (IData)(((0x10U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req))
                    ? (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[8U])))
                    : (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0xaU])))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x13U] 
        = (IData)((((0x10U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req))
                     ? (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[9U])) 
                         << 0x20U) | (QData)((IData)(
                                                     vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[8U])))
                     : (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0xbU])) 
                         << 0x20U) | (QData)((IData)(
                                                     vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0xaU])))) 
                   >> 0x20U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x14U] 
        = (IData)(((0x40U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req))
                    ? (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0xcU])))
                    : (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0xfU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0xeU])))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x15U] 
        = (IData)((((0x40U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req))
                     ? (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0xdU])) 
                         << 0x20U) | (QData)((IData)(
                                                     vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0xcU])))
                     : (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0xfU])) 
                         << 0x20U) | (QData)((IData)(
                                                     vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0xeU])))) 
                   >> 0x20U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x16U] 
        = (IData)(((0x100U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req))
                    ? (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x11U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x10U])))
                    : (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x13U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x12U])))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x17U] 
        = (IData)((((0x100U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req))
                     ? (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x11U])) 
                         << 0x20U) | (QData)((IData)(
                                                     vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x10U])))
                     : (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x13U])) 
                         << 0x20U) | (QData)((IData)(
                                                     vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x12U])))) 
                   >> 0x20U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x18U] 
        = (IData)(((0x400U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req))
                    ? (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x15U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x14U])))
                    : (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x17U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x16U])))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x19U] 
        = (IData)((((0x400U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req))
                     ? (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x15U])) 
                         << 0x20U) | (QData)((IData)(
                                                     vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x14U])))
                     : (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x17U])) 
                         << 0x20U) | (QData)((IData)(
                                                     vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x16U])))) 
                   >> 0x20U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x1aU] 
        = (IData)((((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x19U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x18U]))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x1bU] 
        = (IData)(((((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x19U])) 
                     << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vcellinp__i_sel_rs1__data_i[0x18U]))) 
                   >> 0x20U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x1cU] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0x1dU] = 0U;
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__170(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__170\n"); );
    // Init
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____Vlvbound_h0697e6b6__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____Vlvbound_h0697e6b6__0 = 0;
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_idx_d 
        = (7U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_cl_vld_d)
                  ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_cl_idx_d)
                  : ((8U >= (0xfU & ((IData)(3U) * 
                                     (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes)))))
                      ? ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__i_wt_dcache_mem__rd_idx_i) 
                         >> (0xfU & ((IData)(3U) * 
                                     (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes)))))
                      : 0U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_idx 
        = (0x3fU & ((0x38U & ((IData)((0xfffffffffffffULL 
                                       & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____VdfgTmp_h0536a70a__0 
                                          >> 1U))) 
                              << 3U)) | (7U & (IData)(
                                                      (0xfffffffffffffULL 
                                                       & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____VdfgTmp_h0536a70a__0 
                                                          >> 1U))))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_req = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_ack = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_we = 0U;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____Vlvbound_h0697e6b6__0 
        = ((1U & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__i_wt_dcache_mem__rd_off_i) 
                  >> 3U)) == (1U & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____VdfgTmp_h0536a70a__0)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_collision 
        = ((6U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_collision)) 
           | (IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____Vlvbound_h0697e6b6__0));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____Vlvbound_h0697e6b6__0 
        = ((1U & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__i_wt_dcache_mem__rd_off_i) 
                  >> 7U)) == (1U & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____VdfgTmp_h0536a70a__0)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_collision 
        = ((5U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_collision)) 
           | ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____Vlvbound_h0697e6b6__0) 
              << 1U));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____Vlvbound_h0697e6b6__0 
        = ((1U & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__i_wt_dcache_mem__rd_off_i) 
                  >> 0xbU)) == (1U & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____VdfgTmp_h0536a70a__0)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_collision 
        = ((3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_collision)) 
           | ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____Vlvbound_h0697e6b6__0) 
              << 2U));
    if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_cl_vld_d) 
         & (0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_cl_we)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_idx 
            = (0x3fU & (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_cl_idx_d) 
                         << 3U) | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_cl_idx_d)));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_req = 3U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_we = 3U;
    } else {
        if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__rd_acked) {
            if ((1U & (~ ((2U >= (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes))) 
                          & (4U >> (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes))))))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____Vlvbound_h69fadb7f__0 
                    = ((8U >= (0xfU & ((IData)(3U) 
                                       * (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes)))))
                        ? (7U & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__i_wt_dcache_mem__rd_idx_i) 
                                 >> (0xfU & ((IData)(3U) 
                                             * (3U 
                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes))))))
                        : 0U);
                if ((5U >= (7U & ((IData)(3U) * ((0xbU 
                                                  >= 
                                                  (0xfU 
                                                   & ((IData)(3U) 
                                                      + 
                                                      (0xcU 
                                                       & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes) 
                                                          << 2U))))) 
                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__i_wt_dcache_mem__rd_off_i) 
                                                    >> 
                                                    (0xfU 
                                                     & ((IData)(3U) 
                                                        + 
                                                        (0xcU 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes) 
                                                            << 2U)))))))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_idx 
                        = (((~ ((IData)(7U) << (7U 
                                                & ((IData)(3U) 
                                                   * 
                                                   ((0xbU 
                                                     >= 
                                                     (0xfU 
                                                      & ((IData)(3U) 
                                                         + 
                                                         (0xcU 
                                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes) 
                                                             << 2U))))) 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__i_wt_dcache_mem__rd_off_i) 
                                                       >> 
                                                       (0xfU 
                                                        & ((IData)(3U) 
                                                           + 
                                                           (0xcU 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes) 
                                                               << 2U)))))))))) 
                            & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_idx)) 
                           | (0x3fU & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____Vlvbound_h69fadb7f__0) 
                                       << (7U & ((IData)(3U) 
                                                 * 
                                                 ((0xbU 
                                                   >= 
                                                   (0xfU 
                                                    & ((IData)(3U) 
                                                       + 
                                                       (0xcU 
                                                        & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes) 
                                                           << 2U))))) 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__i_wt_dcache_mem__rd_off_i) 
                                                     >> 
                                                     (0xfU 
                                                      & ((IData)(3U) 
                                                         + 
                                                         (0xcU 
                                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes) 
                                                             << 2U)))))))))));
                }
                vlSelf->__Vfunc_dcache_cl_bin2oh__122__in 
                    = ((0xbU >= (0xfU & ((IData)(3U) 
                                         + (0xcU & 
                                            ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes) 
                                             << 2U))))) 
                       & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__i_wt_dcache_mem__rd_off_i) 
                          >> (0xfU & ((IData)(3U) + 
                                      (0xcU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes) 
                                               << 2U))))));
                vlSelf->__Vfunc_dcache_cl_bin2oh__122__out = 0U;
                vlSelf->__Vfunc_dcache_cl_bin2oh__122__out 
                    = ((IData)(vlSelf->__Vfunc_dcache_cl_bin2oh__122__out) 
                       | (3U & ((IData)(1U) << (IData)(vlSelf->__Vfunc_dcache_cl_bin2oh__122__in))));
                vlSelf->__Vfunc_dcache_cl_bin2oh__122__Vfuncout 
                    = vlSelf->__Vfunc_dcache_cl_bin2oh__122__out;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_req 
                    = vlSelf->__Vfunc_dcache_cl_bin2oh__122__Vfuncout;
            }
        }
        if ((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_req))) {
            if ((1U & (((2U >= (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes))) 
                        & (4U >> (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes)))) 
                       | (~ (((2U >= (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes))) 
                              & ((((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__i_wt_dcache_wbuffer__rd_ack_i) 
                                   << 2U) | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__gen_rd_ports__BRA__1__KET____DOT__i_wt_dcache_ctrl__rd_ack_i) 
                                              << 1U) 
                                             | (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellinp__gen_rd_ports__BRA__0__KET____DOT__i_wt_dcache_ctrl__rd_ack_i))) 
                                 >> (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes)))) 
                             & ((2U >= (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes))) 
                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_collision) 
                                   >> (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__i_rr_arb_tree__DOT__gen_arbiter__DOT__index_nodes))))))))) {
                vlSelf->__Vfunc_dcache_cl_bin2oh__123__in 
                    = (1U & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____VdfgTmp_h0536a70a__0));
                vlSelf->__Vfunc_dcache_cl_bin2oh__124__in 
                    = (1U & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____VdfgTmp_h0536a70a__0));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_ack = 1U;
                vlSelf->__Vfunc_dcache_cl_bin2oh__123__out = 0U;
                vlSelf->__Vfunc_dcache_cl_bin2oh__124__out = 0U;
                vlSelf->__Vfunc_dcache_cl_bin2oh__123__out 
                    = ((IData)(vlSelf->__Vfunc_dcache_cl_bin2oh__123__out) 
                       | (3U & ((IData)(1U) << (IData)(vlSelf->__Vfunc_dcache_cl_bin2oh__123__in))));
                vlSelf->__Vfunc_dcache_cl_bin2oh__124__out 
                    = ((IData)(vlSelf->__Vfunc_dcache_cl_bin2oh__124__out) 
                       | (3U & ((IData)(1U) << (IData)(vlSelf->__Vfunc_dcache_cl_bin2oh__124__in))));
                vlSelf->__Vfunc_dcache_cl_bin2oh__123__Vfuncout 
                    = vlSelf->__Vfunc_dcache_cl_bin2oh__123__out;
                vlSelf->__Vfunc_dcache_cl_bin2oh__124__Vfuncout 
                    = vlSelf->__Vfunc_dcache_cl_bin2oh__124__out;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_req 
                    = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_req) 
                       | (IData)(vlSelf->__Vfunc_dcache_cl_bin2oh__123__Vfuncout));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT__bank_we 
                    = vlSelf->__Vfunc_dcache_cl_bin2oh__124__Vfuncout;
            }
        }
    }
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____Vcellinp__gen_data_banks__BRA__0__KET____DOT__i_data_sram__be_i 
        = ((((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_h1eedff6d__0)
              ? ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__cl_write_en)
                  ? 0xffU : 0U) : ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_req) 
                                     >> 3U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_ack))
                                    ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_data_be)
                                    : 0U)) << 0x18U) 
           | ((((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_h1dd79f45__0)
                 ? ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__cl_write_en)
                     ? 0xffU : 0U) : ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_req) 
                                        >> 2U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_ack))
                                       ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_data_be)
                                       : 0U)) << 0x10U) 
              | ((((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hdedd6328__0)
                    ? ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__cl_write_en)
                        ? 0xffU : 0U) : ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_req) 
                                           >> 1U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_ack))
                                          ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_data_be)
                                          : 0U)) << 8U) 
                 | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_mem__DOT____VdfgTmp_hdf62ef5a__0)
                     ? ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__cl_write_en)
                         ? 0xffU : 0U) : (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_req) 
                                           & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_ack))
                                           ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_data_be)
                                           : 0U)))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__evict = 0U;
    if (((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_q)) 
         & ((0x68fU >= ((IData)(4U) + (0x7ffU & ((IData)(0xd2U) 
                                                 * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))) 
            & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
               (((IData)(4U) + (0x7ffU & ((IData)(0xd2U) 
                                          * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                >> 5U)] >> (0x1fU & ((IData)(4U) + 
                                     (0x7ffU & ((IData)(0xd2U) 
                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))))) {
        if (((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_data_be)) 
             & (0U != ((0x68fU >= (0x7ffU & ((IData)(0xd2U) 
                                             * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))
                        ? (0xfU & (((0U == (0x1fU & 
                                            ((IData)(0xd2U) 
                                             * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))
                                     ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                                             (((IData)(3U) 
                                               + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                              >> 5U)] 
                                             << ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) 
                                   | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                                      (0x3fU & (((IData)(0xd2U) 
                                                 * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)) 
                                                >> 5U))] 
                                      >> (0x1fU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))
                        : 0U)))) {
            if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_ack) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__evict = 1U;
            }
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__evict = 1U;
        }
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__read_pointer_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__read_pointer_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_q;
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__miss_rtrn_vld) 
          >> 2U) & (8U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_n 
            = (0xfU & ((IData)(1U) + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_q)));
    }
    if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__evict) 
         & (0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__read_pointer_n 
            = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__read_pointer_q)));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_n 
            = (0xfU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_q) 
                       - (IData)(1U)));
    }
    if ((((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__miss_rtrn_vld) 
            >> 2U) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__evict)) 
          & (8U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_q))) 
         & (0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_n 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_q;
    }
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__171(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__171\n"); );
    // Init
    VlWide<16>/*511:0*/ __Vtemp_h43c154a0__0;
    // Body
    __Vtemp_h43c154a0__0[1U] = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__0__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                 ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[6U] 
                                     << 0xeU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[5U] 
                                                 >> 0x12U))
                                 : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[4U] 
                                     << 0x17U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[3U] 
                                                  >> 9U)));
    __Vtemp_h43c154a0__0[2U] = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                   ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xaU] 
                                       << 0x1cU) | 
                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[9U] 
                                       >> 4U)) : ((
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[7U] 
                                                   << 5U) 
                                                  | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[6U] 
                                                     >> 0x1bU))) 
                                 << 9U) | (0x1ffU & 
                                           ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__0__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                             ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[7U] 
                                                 << 0xeU) 
                                                | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[6U] 
                                                   >> 0x12U))
                                             : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[5U] 
                                                 << 0x17U) 
                                                | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[4U] 
                                                   >> 9U)))));
    __Vtemp_h43c154a0__0[3U] = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                   ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xaU] 
                                       << 0x1cU) | 
                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[9U] 
                                       >> 4U)) : ((
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[7U] 
                                                   << 5U) 
                                                  | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[6U] 
                                                     >> 0x1bU))) 
                                 >> 0x17U) | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                                ? (
                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
                                                    << 0x1cU) 
                                                   | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xaU] 
                                                      >> 4U))
                                                : (
                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[8U] 
                                                    << 5U) 
                                                   | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[7U] 
                                                      >> 0x1bU))) 
                                              << 9U));
    __Vtemp_h43c154a0__0[4U] = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__1__KET____DOT__sel)
                                   ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xeU] 
                                       << 0xaU) | (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
                                                   >> 0x16U))
                                   : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
                                       << 0x13U) | 
                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
                                       >> 0xdU))) << 0x12U) 
                                | ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                      ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
                                          << 0x1cU) 
                                         | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xaU] 
                                            >> 4U))
                                      : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[8U] 
                                          << 5U) | 
                                         (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[7U] 
                                          >> 0x1bU))) 
                                    >> 0x17U) | (0x3fe00U 
                                                 & (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
                                                      ? 
                                                     ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
                                                       << 0x1cU) 
                                                      | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
                                                         >> 4U))
                                                      : 
                                                     ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[9U] 
                                                       << 5U) 
                                                      | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[8U] 
                                                         >> 0x1bU))) 
                                                    << 9U))));
    __Vtemp_h43c154a0__0[5U] = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__1__KET____DOT__sel)
                                   ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xeU] 
                                       << 0xaU) | (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
                                                   >> 0x16U))
                                   : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
                                       << 0x13U) | 
                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
                                       >> 0xdU))) >> 0xeU) 
                                | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__1__KET____DOT__sel)
                                     ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xfU] 
                                         << 0xaU) | 
                                        (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xeU] 
                                         >> 0x16U))
                                     : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
                                         << 0x13U) 
                                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
                                           >> 0xdU))) 
                                   << 0x12U));
    __Vtemp_h43c154a0__0[6U] = ((((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_valid_q))
                                   ? vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0U]
                                   : ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[3U] 
                                       << 0x17U) | 
                                      (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[2U] 
                                       >> 9U))) << 0x1bU) 
                                | ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__1__KET____DOT__sel)
                                      ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xfU] 
                                          << 0xaU) 
                                         | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xeU] 
                                            >> 0x16U))
                                      : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
                                          << 0x13U) 
                                         | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
                                            >> 0xdU))) 
                                    >> 0xeU) | (0x7fc0000U 
                                                & (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__1__KET____DOT__gen_level__BRA__1__KET____DOT__sel)
                                                     ? 
                                                    (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xfU] 
                                                     >> 0x16U)
                                                     : 
                                                    ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xeU] 
                                                      << 0x13U) 
                                                     | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
                                                        >> 0xdU))) 
                                                   << 0x12U))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0U] 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_levels__BRA__0__KET____DOT__gen_level__BRA__0__KET____DOT__sel)
            ? ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[5U] 
                << 0xeU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[4U] 
                            >> 0x12U)) : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[3U] 
                                           << 0x17U) 
                                          | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[2U] 
                                             >> 9U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[1U] 
        = __Vtemp_h43c154a0__0[1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[2U] 
        = __Vtemp_h43c154a0__0[2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[3U] 
        = __Vtemp_h43c154a0__0[3U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[4U] 
        = __Vtemp_h43c154a0__0[4U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[5U] 
        = __Vtemp_h43c154a0__0[5U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[6U] 
        = __Vtemp_h43c154a0__0[6U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[7U] 
        = ((((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_valid_q))
              ? vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0U]
              : ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[3U] 
                  << 0x17U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[2U] 
                               >> 9U))) >> 5U) | ((
                                                   (1U 
                                                    & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_valid_q))
                                                    ? 
                                                   vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[1U]
                                                    : 
                                                   ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[4U] 
                                                     << 0x17U) 
                                                    | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[3U] 
                                                       >> 9U))) 
                                                  << 0x1bU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[8U] 
        = ((((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_valid_q))
              ? vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[1U]
              : ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[4U] 
                  << 0x17U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[3U] 
                               >> 9U))) >> 5U) | ((
                                                   (1U 
                                                    & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_valid_q))
                                                    ? 
                                                   vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[2U]
                                                    : 
                                                   ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[5U] 
                                                     << 0x17U) 
                                                    | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[4U] 
                                                       >> 9U))) 
                                                  << 0x1bU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[9U] 
        = (((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[7U] 
             << 9U) | (0x1f0U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[6U] 
                                 >> 0x17U))) | (0xfU 
                                                & (((1U 
                                                     & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_valid_q))
                                                     ? 
                                                    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[2U]
                                                     : 
                                                    ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[5U] 
                                                      << 0x17U) 
                                                     | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[4U] 
                                                        >> 9U))) 
                                                   >> 5U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xaU] 
        = ((0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[7U] 
                    >> 0x17U)) | ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[8U] 
                                   << 9U) | (0x1f0U 
                                             & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[7U] 
                                                >> 0x17U))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xbU] 
        = ((0xffffe000U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[9U] 
                           << 9U)) | ((0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[8U] 
                                               >> 0x17U)) 
                                      | (0x1ff0U & 
                                         ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[9U] 
                                           << 9U) | 
                                          (0x1f0U & 
                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[8U] 
                                            >> 0x17U))))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xcU] 
        = (((0x1e00U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xaU] 
                        << 9U)) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[9U] 
                                   >> 0x17U)) | (0xffffe000U 
                                                 & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xaU] 
                                                    << 9U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xdU] 
        = (((0x1e00U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xbU] 
                        << 9U)) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xaU] 
                                   >> 0x17U)) | (0x3fe000U 
                                                 & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xbU] 
                                                    << 9U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xeU] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__data_nodes[0xfU] = 0U;
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__172(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__172\n"); );
    // Init
    CData/*7:0*/ __Vfunc_is_imm_fpr__58__op;
    __Vfunc_is_imm_fpr__58__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__59__op;
    __Vfunc_is_rs2_fpr__59__op = 0;
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_a_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_a_regfile;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_regfile;
    __Vfunc_is_imm_fpr__58__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__58__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__58__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__58__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__58__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__58__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__58__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__58__Vfuncout = 1U;
                goto __Vlabel198;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__58__Vfuncout = 0U;
                goto __Vlabel197;
            }
            __Vlabel198: ;
        }
        __Vlabel197: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_n 
        = ((IData)(vlSelf->__Vfunc_is_imm_fpr__58__Vfuncout)
            ? vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_c_regfile
            : (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U])) 
                << 0x27U) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xfU])) 
                              << 7U) | ((QData)((IData)(
                                                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xeU])) 
                                        >> 0x19U))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__trans_id_n 
        = (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                 >> 0x17U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fu_n 
        = (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                   >> 0x13U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operator_n 
        = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                    >> 0xbU));
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__forward_rs1) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_a_n 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs1__DOT__gen_arbiter__DOT__data_nodes[1U])) 
                << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs1__DOT__gen_arbiter__DOT__data_nodes[0U])));
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__forward_rs2) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_n 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs2__DOT__gen_arbiter__DOT__data_nodes[1U])) 
                << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs2__DOT__gen_arbiter__DOT__data_nodes[0U])));
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__forward_rs3) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_n 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[1U])) 
                << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__data_nodes[0U])));
    }
    if ((0x200000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xeU])) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_a_n 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x13U])) 
                << 0x26U) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x12U])) 
                              << 6U) | ((QData)((IData)(
                                                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U])) 
                                        >> 0x1aU)));
    }
    if ((0x400000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xeU])) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_a_n 
            = (QData)((IData)((0x1fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                        >> 5U))));
    }
    __Vfunc_is_rs2_fpr__59__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__59__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__59__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__59__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__59__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__59__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__59__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__59__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__59__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__59__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__59__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__59__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__59__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__59__Vfuncout = 1U;
                goto __Vlabel200;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__59__Vfuncout = 0U;
                goto __Vlabel199;
            }
            __Vlabel200: ;
        }
        __Vlabel199: ;
    }
    if (((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xeU] 
            >> 0x17U) & (2U != (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                        >> 0x13U)))) 
          & (4U != (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                            >> 0x13U)))) & (~ (IData)(vlSelf->__Vfunc_is_rs2_fpr__59__Vfuncout)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_n 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U])) 
                << 0x27U) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xfU])) 
                              << 7U) | ((QData)((IData)(
                                                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xeU])) 
                                        >> 0x19U)));
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[3U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[3U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[4U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[4U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[5U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[5U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[6U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[6U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[7U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[7U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[8U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[8U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[9U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[9U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0xaU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[0xaU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0xbU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[0xbU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0xcU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[0xcU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0xdU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[0xdU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0xeU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[0xeU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0xfU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[0xfU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0x10U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[0x10U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0x11U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[0x11U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0x12U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[0x12U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0x13U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[0x13U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[2U] 
        = (0xffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[2U]);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[3U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[4U] 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_n) 
           << 0x10U);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[5U] 
        = ((0xffU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_n) 
                     >> 0x10U)) | ((0xff00U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_n) 
                                               >> 0x10U)) 
                                   | ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_n 
                                               >> 0x20U)) 
                                      << 0x10U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[6U] 
        = ((0xffU & ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_n 
                              >> 0x20U)) >> 0x10U)) 
           | ((0xff00U & ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_n 
                                   >> 0x20U)) >> 0x10U)) 
              | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_a_n) 
                 << 0x10U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[7U] 
        = ((0xffU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_a_n) 
                     >> 0x10U)) | ((0xff00U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_a_n) 
                                               >> 0x10U)) 
                                   | ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_a_n 
                                               >> 0x20U)) 
                                      << 0x10U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[8U] 
        = ((0xffff0000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[8U]) 
           | ((0xffU & ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_a_n 
                                 >> 0x20U)) >> 0x10U)) 
              | (0xff00U & ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_a_n 
                                     >> 0x20U)) >> 0x10U))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[1U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[2U] 
        = (0xffffff00U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[2U]);
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__173(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__173\n"); );
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_d[0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_q[0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_d[1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_q[1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_d[2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_q[2U];
    if (((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_rtrn_id_fifo__DOT__status_cnt_q)) 
         & ((0x68fU >= ((IData)(4U) + (0x7ffU & ((IData)(0xd2U) 
                                                 * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))) 
            & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
               (((IData)(4U) + (0x7ffU & ((IData)(0xd2U) 
                                          * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                >> 5U)] >> (0x1fU & ((IData)(4U) + 
                                     (0x7ffU & ((IData)(0xd2U) 
                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))))) {
        if (((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_data_be)) 
             & (0U != ((0x68fU >= (0x7ffU & ((IData)(0xd2U) 
                                             * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))
                        ? (0xfU & (((0U == (0x1fU & 
                                            ((IData)(0xd2U) 
                                             * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))
                                     ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                                             (((IData)(3U) 
                                               + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                              >> 5U)] 
                                             << ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) 
                                   | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                                      (0x3fU & (((IData)(0xd2U) 
                                                 * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)) 
                                                >> 5U))] 
                                      >> (0x1fU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))
                        : 0U)))) {
            if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_ack) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_hdcca2994__0 = 0U;
                if ((0x5fU >= ((IData)(0xbU) + (0x7fU 
                                                & ((IData)(0xcU) 
                                                   * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_d[(
                                                                                ((IData)(0xbU) 
                                                                                + 
                                                                                (0x7fU 
                                                                                & ((IData)(0xcU) 
                                                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0xbU) 
                                                   + 
                                                   (0x7fU 
                                                    & ((IData)(0xcU) 
                                                       * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_d[
                            (((IData)(0xbU) + (0x7fU 
                                               & ((IData)(0xcU) 
                                                  * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_hdcca2994__0) 
                                         << (0x1fU 
                                             & ((IData)(0xbU) 
                                                + (0x7fU 
                                                   & ((IData)(0xcU) 
                                                      * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))))));
                }
            }
        } else {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_hdcca2994__1 = 0U;
            if ((0x5fU >= ((IData)(0xbU) + (0x7fU & 
                                            ((IData)(0xcU) 
                                             * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_d[(
                                                                                ((IData)(0xbU) 
                                                                                + 
                                                                                (0x7fU 
                                                                                & ((IData)(0xcU) 
                                                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0xbU) 
                                             + (0x7fU 
                                                & ((IData)(0xcU) 
                                                   * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_d[
                        (((IData)(0xbU) + (0x7fU & 
                                           ((IData)(0xcU) 
                                            * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_hdcca2994__1) 
                                     << (0x1fU & ((IData)(0xbU) 
                                                  + 
                                                  (0x7fU 
                                                   & ((IData)(0xcU) 
                                                      * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))))));
            }
        }
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__dirty_rd_en) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_ha568f166__0 = 1U;
        if ((0x5fU >= ((IData)(0xbU) + (0x7fU & ((IData)(0xcU) 
                                                 * 
                                                 (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_tx_id_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_d[(
                                                                                ((IData)(0xbU) 
                                                                                + 
                                                                                (0x7fU 
                                                                                & ((IData)(0xcU) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_tx_id_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                = (((~ ((IData)(1U) << (0x1fU & ((IData)(0xbU) 
                                                 + 
                                                 (0x7fU 
                                                  & ((IData)(0xcU) 
                                                     * 
                                                     (7U 
                                                      & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_tx_id_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_d[
                    (((IData)(0xbU) + (0x7fU & ((IData)(0xcU) 
                                                * (7U 
                                                   & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_tx_id_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                     >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_ha568f166__0) 
                                 << (0x1fU & ((IData)(0xbU) 
                                              + (0x7fU 
                                                 & ((IData)(0xcU) 
                                                    * 
                                                    (7U 
                                                     & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_tx_id_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h9a42295e__0 
            = (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes);
        if ((0x5fU >= (0x7fU & ((IData)(0xcU) * (7U 
                                                 & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_tx_id_rr__DOT__gen_arbiter__DOT__index_nodes))))) {
            VL_ASSIGNSEL_WI(96,3,(0x7fU & ((IData)(0xcU) 
                                           * (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_tx_id_rr__DOT__gen_arbiter__DOT__index_nodes))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h9a42295e__0);
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_ha4efd4c6__0 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_be;
        if ((0x5fU >= ((IData)(3U) + (0x7fU & ((IData)(0xcU) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_tx_id_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
            VL_ASSIGNSEL_WI(96,8,((IData)(3U) + (0x7fU 
                                                 & ((IData)(0xcU) 
                                                    * 
                                                    (7U 
                                                     & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_tx_id_rr__DOT__gen_arbiter__DOT__index_nodes)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_ha4efd4c6__0);
        }
    }
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__174(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__174\n"); );
    // Init
    IData/*31:0*/ __Vilp;
    // Body
    __Vilp = 0U;
    while ((__Vilp <= 0x34U)) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[__Vilp] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__ni_pending_d 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__ni_pending_q;
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_en_q1) {
        if ((0U != ((0x68fU >= ((IData)(0xdU) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1)))))
                     ? (0xffU & (((0U == (0x1fU & ((IData)(0xdU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1))))))
                                   ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                                           (((IData)(0x14U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1)))) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (0x1fU 
                                                  & ((IData)(0xdU) 
                                                     + 
                                                     (0x7ffU 
                                                      & ((IData)(0xd2U) 
                                                         * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1)))))))) 
                                 | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                                    (((IData)(0xdU) 
                                      + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1)))) 
                                     >> 5U)] >> (0x1fU 
                                                 & ((IData)(0xdU) 
                                                    + 
                                                    (0x7ffU 
                                                     & ((IData)(0xd2U) 
                                                        * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1))))))))
                     : 0U))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h4aa3a377__0 = 1U;
            if ((0x68fU >= ((IData)(4U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(4U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(4U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(4U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h4aa3a377__0) 
                                     << (0x1fU & ((IData)(4U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1)))))));
            }
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_hd09d2287__0 
                = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rd_hit_oh_q;
            if ((0x68fU >= (0x7ffU & ((IData)(0xd2U) 
                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1))))) {
                VL_ASSIGNSEL_WI(1680,4,(0x7ffU & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__check_ptr_q1))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_hd09d2287__0);
            }
        }
    }
    if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__inval_hit))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0U] 
            = (0xffffffefU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0U]);
    }
    if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__inval_hit))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[6U] 
            = (0xffbfffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[6U]);
    }
    if ((4U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__inval_hit))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0xdU] 
            = (0xfffffeffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0xdU]);
    }
    if ((8U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__inval_hit))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0x13U] 
            = (0xfbffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0x13U]);
    }
    if ((0x10U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__inval_hit))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0x1aU] 
            = (0xffffefffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0x1aU]);
    }
    if ((0x20U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__inval_hit))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0x20U] 
            = (0xbfffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0x20U]);
    }
    if ((0x40U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__inval_hit))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0x27U] 
            = (0xfffeffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0x27U]);
    }
    if ((0x80U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__inval_hit))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0x2eU] 
            = (0xfffffffbU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[0x2eU]);
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__evict) {
        if (((0x5fU >= ((IData)(3U) + (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o))))) 
             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_q[
                (((IData)(3U) + (0x7fU & ((IData)(0xcU) 
                                          * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))) 
                 >> 5U)] >> (0x1fU & ((IData)(3U) + 
                                      (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))))))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0 = 0U;
            if ((0x68fU >= ((IData)(5U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(5U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(5U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(5U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0) 
                                     << (0x1fU & ((IData)(5U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
            }
            if ((1U & (~ ((0x68fU >= ((IData)(0x15U) 
                                      + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))) 
                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                             (((IData)(0x15U) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                              >> 5U)] >> (0x1fU & ((IData)(0x15U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))))))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0 = 0U;
                if ((0x68fU >= ((IData)(0xdU) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0xdU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0xdU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0xdU) + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0) 
                                         << (0x1fU 
                                             & ((IData)(0xdU) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
                }
            }
        }
        if (((0x5fU >= ((IData)(4U) + (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o))))) 
             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_q[
                (((IData)(4U) + (0x7fU & ((IData)(0xcU) 
                                          * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))) 
                 >> 5U)] >> (0x1fU & ((IData)(4U) + 
                                      (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))))))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0 = 0U;
            if ((0x68fU >= ((IData)(6U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(6U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(6U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(6U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0) 
                                     << (0x1fU & ((IData)(6U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
            }
            if ((1U & (~ ((0x68fU >= ((IData)(0x16U) 
                                      + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))) 
                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                             (((IData)(0x16U) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                              >> 5U)] >> (0x1fU & ((IData)(0x16U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))))))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0 = 0U;
                if ((0x68fU >= ((IData)(0xeU) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0xeU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0xeU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0xeU) + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0) 
                                         << (0x1fU 
                                             & ((IData)(0xeU) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
                }
            }
        }
        if (((0x5fU >= ((IData)(5U) + (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o))))) 
             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_q[
                (((IData)(5U) + (0x7fU & ((IData)(0xcU) 
                                          * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))) 
                 >> 5U)] >> (0x1fU & ((IData)(5U) + 
                                      (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))))))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0 = 0U;
            if ((0x68fU >= ((IData)(7U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(7U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(7U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(7U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0) 
                                     << (0x1fU & ((IData)(7U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
            }
            if ((1U & (~ ((0x68fU >= ((IData)(0x17U) 
                                      + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))) 
                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                             (((IData)(0x17U) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                              >> 5U)] >> (0x1fU & ((IData)(0x17U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))))))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0 = 0U;
                if ((0x68fU >= ((IData)(0xfU) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0xfU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0xfU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0xfU) + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0) 
                                         << (0x1fU 
                                             & ((IData)(0xfU) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
                }
            }
        }
        if (((0x5fU >= ((IData)(6U) + (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o))))) 
             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_q[
                (((IData)(6U) + (0x7fU & ((IData)(0xcU) 
                                          * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))) 
                 >> 5U)] >> (0x1fU & ((IData)(6U) + 
                                      (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))))))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0 = 0U;
            if ((0x68fU >= ((IData)(8U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(8U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(8U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(8U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0) 
                                     << (0x1fU & ((IData)(8U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
            }
            if ((1U & (~ ((0x68fU >= ((IData)(0x18U) 
                                      + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))) 
                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                             (((IData)(0x18U) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                              >> 5U)] >> (0x1fU & ((IData)(0x18U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))))))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0 = 0U;
                if ((0x68fU >= ((IData)(0x10U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x10U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x10U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x10U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0) 
                                         << (0x1fU 
                                             & ((IData)(0x10U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
                }
            }
        }
        if (((0x5fU >= ((IData)(7U) + (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o))))) 
             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_q[
                (((IData)(7U) + (0x7fU & ((IData)(0xcU) 
                                          * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))) 
                 >> 5U)] >> (0x1fU & ((IData)(7U) + 
                                      (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))))))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0 = 0U;
            if ((0x68fU >= ((IData)(9U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(9U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(9U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(9U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0) 
                                     << (0x1fU & ((IData)(9U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
            }
            if ((1U & (~ ((0x68fU >= ((IData)(0x19U) 
                                      + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))) 
                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                             (((IData)(0x19U) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                              >> 5U)] >> (0x1fU & ((IData)(0x19U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))))))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0 = 0U;
                if ((0x68fU >= ((IData)(0x11U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x11U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x11U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x11U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0) 
                                         << (0x1fU 
                                             & ((IData)(0x11U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
                }
            }
        }
        if (((0x5fU >= ((IData)(8U) + (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o))))) 
             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_q[
                (((IData)(8U) + (0x7fU & ((IData)(0xcU) 
                                          * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))) 
                 >> 5U)] >> (0x1fU & ((IData)(8U) + 
                                      (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))))))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0 = 0U;
            if ((0x68fU >= ((IData)(0xaU) + (0x7ffU 
                                             & ((IData)(0xd2U) 
                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0xaU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0xaU) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0xaU) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0) 
                                     << (0x1fU & ((IData)(0xaU) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
            }
            if ((1U & (~ ((0x68fU >= ((IData)(0x1aU) 
                                      + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))) 
                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                             (((IData)(0x1aU) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                              >> 5U)] >> (0x1fU & ((IData)(0x1aU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))))))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0 = 0U;
                if ((0x68fU >= ((IData)(0x12U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x12U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x12U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x12U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0) 
                                         << (0x1fU 
                                             & ((IData)(0x12U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
                }
            }
        }
        if (((0x5fU >= ((IData)(9U) + (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o))))) 
             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_q[
                (((IData)(9U) + (0x7fU & ((IData)(0xcU) 
                                          * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))) 
                 >> 5U)] >> (0x1fU & ((IData)(9U) + 
                                      (0x7fU & ((IData)(0xcU) 
                                                * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))))))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0 = 0U;
            if ((0x68fU >= ((IData)(0xbU) + (0x7ffU 
                                             & ((IData)(0xd2U) 
                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0xbU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0xbU) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0xbU) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0) 
                                     << (0x1fU & ((IData)(0xbU) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
            }
            if ((1U & (~ ((0x68fU >= ((IData)(0x1bU) 
                                      + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))) 
                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                             (((IData)(0x1bU) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                              >> 5U)] >> (0x1fU & ((IData)(0x1bU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))))))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0 = 0U;
                if ((0x68fU >= ((IData)(0x13U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x13U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x13U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x13U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0) 
                                         << (0x1fU 
                                             & ((IData)(0x13U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
                }
            }
        }
        if (((0x5fU >= ((IData)(0xaU) + (0x7fU & ((IData)(0xcU) 
                                                  * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o))))) 
             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_stat_q[
                (((IData)(0xaU) + (0x7fU & ((IData)(0xcU) 
                                            * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))) 
                 >> 5U)] >> (0x1fU & ((IData)(0xaU) 
                                      + (0x7fU & ((IData)(0xcU) 
                                                  * (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vcellout__i_rtrn_id_fifo__data_o)))))))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0 = 0U;
            if ((0x68fU >= ((IData)(0xcU) + (0x7ffU 
                                             & ((IData)(0xd2U) 
                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0xcU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0xcU) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0xcU) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h217df442__0) 
                                     << (0x1fU & ((IData)(0xcU) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
            }
            if ((1U & (~ ((0x68fU >= ((IData)(0x1cU) 
                                      + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))) 
                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_q[
                             (((IData)(0x1cU) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                              >> 5U)] >> (0x1fU & ((IData)(0x1cU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))))))) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0 = 0U;
                if ((0x68fU >= ((IData)(0x14U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x14U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x14U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x14U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h3d018e2d__0) 
                                         << (0x1fU 
                                             & ((IData)(0x14U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
                }
            }
        }
        if ((0U == ((0x68fU >= ((IData)(0xdU) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))
                     ? (0xffU & (((0U == (0x1fU & ((IData)(0xdU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))
                                   ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                                           (((IData)(0x14U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (0x1fU 
                                                  & ((IData)(0xdU) 
                                                     + 
                                                     (0x7ffU 
                                                      & ((IData)(0xd2U) 
                                                         * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))))) 
                                 | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                                    (((IData)(0xdU) 
                                      + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                     >> 5U)] >> (0x1fU 
                                                 & ((IData)(0xdU) 
                                                    + 
                                                    (0x7ffU 
                                                     & ((IData)(0xd2U) 
                                                        * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))))
                     : 0U))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_hee2db260__0 = 0U;
            if ((0x68fU >= ((IData)(4U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(4U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(4U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(4U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_hee2db260__0) 
                                     << (0x1fU & ((IData)(4U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr)))))));
            }
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__ni_pending_d 
                = ((~ ((IData)(1U) << (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rtrn_ptr))) 
                   & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__ni_pending_d));
        }
    }
    if (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT____Vcellout__i_wt_dcache_wbuffer__miss_req_o) 
         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__miss_ack) 
            >> 2U))) {
        if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_be))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0 = 0U;
            if ((0x68fU >= ((IData)(0x15U) + (0x7ffU 
                                              & ((IData)(0xd2U) 
                                                 * 
                                                 (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x15U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0x15U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0x15U) + (0x7ffU 
                                            & ((IData)(0xd2U) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0) 
                                     << (0x1fU & ((IData)(0x15U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0 = 1U;
            if ((0x68fU >= ((IData)(5U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(5U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(5U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(5U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0) 
                                     << (0x1fU & ((IData)(5U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
        }
        if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_be))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0 = 0U;
            if ((0x68fU >= ((IData)(0x16U) + (0x7ffU 
                                              & ((IData)(0xd2U) 
                                                 * 
                                                 (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x16U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0x16U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0x16U) + (0x7ffU 
                                            & ((IData)(0xd2U) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0) 
                                     << (0x1fU & ((IData)(0x16U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0 = 1U;
            if ((0x68fU >= ((IData)(6U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(6U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(6U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(6U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0) 
                                     << (0x1fU & ((IData)(6U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
        }
        if ((4U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_be))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0 = 0U;
            if ((0x68fU >= ((IData)(0x17U) + (0x7ffU 
                                              & ((IData)(0xd2U) 
                                                 * 
                                                 (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x17U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0x17U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0x17U) + (0x7ffU 
                                            & ((IData)(0xd2U) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0) 
                                     << (0x1fU & ((IData)(0x17U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0 = 1U;
            if ((0x68fU >= ((IData)(7U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(7U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(7U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(7U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0) 
                                     << (0x1fU & ((IData)(7U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
        }
        if ((8U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_be))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0 = 0U;
            if ((0x68fU >= ((IData)(0x18U) + (0x7ffU 
                                              & ((IData)(0xd2U) 
                                                 * 
                                                 (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x18U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0x18U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0x18U) + (0x7ffU 
                                            & ((IData)(0xd2U) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0) 
                                     << (0x1fU & ((IData)(0x18U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0 = 1U;
            if ((0x68fU >= ((IData)(8U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(8U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(8U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(8U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0) 
                                     << (0x1fU & ((IData)(8U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
        }
        if ((0x10U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_be))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0 = 0U;
            if ((0x68fU >= ((IData)(0x19U) + (0x7ffU 
                                              & ((IData)(0xd2U) 
                                                 * 
                                                 (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x19U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0x19U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0x19U) + (0x7ffU 
                                            & ((IData)(0xd2U) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0) 
                                     << (0x1fU & ((IData)(0x19U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0 = 1U;
            if ((0x68fU >= ((IData)(9U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(9U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(9U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(9U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0) 
                                     << (0x1fU & ((IData)(9U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
        }
        if ((0x20U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_be))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0 = 0U;
            if ((0x68fU >= ((IData)(0x1aU) + (0x7ffU 
                                              & ((IData)(0xd2U) 
                                                 * 
                                                 (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x1aU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0x1aU) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0x1aU) + (0x7ffU 
                                            & ((IData)(0xd2U) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0) 
                                     << (0x1fU & ((IData)(0x1aU) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0 = 1U;
            if ((0x68fU >= ((IData)(0xaU) + (0x7ffU 
                                             & ((IData)(0xd2U) 
                                                * (7U 
                                                   & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0xaU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0xaU) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0xaU) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0) 
                                     << (0x1fU & ((IData)(0xaU) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
        }
        if ((0x40U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_be))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0 = 0U;
            if ((0x68fU >= ((IData)(0x1bU) + (0x7ffU 
                                              & ((IData)(0xd2U) 
                                                 * 
                                                 (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x1bU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0x1bU) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0x1bU) + (0x7ffU 
                                            & ((IData)(0xd2U) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0) 
                                     << (0x1fU & ((IData)(0x1bU) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0 = 1U;
            if ((0x68fU >= ((IData)(0xbU) + (0x7ffU 
                                             & ((IData)(0xd2U) 
                                                * (7U 
                                                   & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0xbU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0xbU) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0xbU) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0) 
                                     << (0x1fU & ((IData)(0xbU) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
        }
        if ((0x80U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__tx_be))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0 = 0U;
            if ((0x68fU >= ((IData)(0x1cU) + (0x7ffU 
                                              & ((IData)(0xd2U) 
                                                 * 
                                                 (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x1cU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0x1cU) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0x1cU) + (0x7ffU 
                                            & ((IData)(0xd2U) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h20c5bfa5__0) 
                                     << (0x1fU & ((IData)(0x1cU) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0 = 1U;
            if ((0x68fU >= ((IData)(0xcU) + (0x7ffU 
                                             & ((IData)(0xd2U) 
                                                * (7U 
                                                   & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0xcU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * 
                                                                                (7U 
                                                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(0xcU) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(0xcU) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h21f2b0c4__0) 
                                     << (0x1fU & ((IData)(0xcU) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * 
                                                      (7U 
                                                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__i_dirty_rr__DOT__gen_arbiter__DOT__index_nodes)))))));
            }
        }
    }
    if (((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[0U] 
          >> 0xeU) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__rdy))) {
        if (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____VdfgExtracted_ha76e6224__0) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_hac2e6fc6__0 = 0U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__ni_pending_d 
                = (((~ ((IData)(1U) << (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))) 
                    & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__ni_pending_d)) 
                   | (0xffU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__is_ni) 
                               << (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))));
            if ((0x68fU >= ((IData)(4U) + (0x7ffU & 
                                           ((IData)(0xd2U) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(4U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                    = (((~ ((IData)(1U) << (0x1fU & 
                                            ((IData)(4U) 
                                             + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                        (((IData)(4U) + (0x7ffU & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                         >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_hac2e6fc6__0) 
                                     << (0x1fU & ((IData)(4U) 
                                                  + 
                                                  (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
            }
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_hea8e6ae3__0 
                = ((0x1ffffffffffff0ULL & (((QData)((IData)(
                                                            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[5U])) 
                                            << 0x15U) 
                                           | (0x1ffffffffffff0ULL 
                                              & ((QData)((IData)(
                                                                 vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[4U])) 
                                                 >> 0xbU)))) 
                   | (QData)((IData)((0xfU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[6U] 
                                              >> 3U)))));
            if ((0x68fU >= ((IData)(0x9dU) + (0x7ffU 
                                              & ((IData)(0xd2U) 
                                                 * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                VL_ASSIGNSEL_WQ(1680,53,((IData)(0x9dU) 
                                         + (0x7ffU 
                                            & ((IData)(0xd2U) 
                                               * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_hea8e6ae3__0);
            }
            if ((0x20U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[0U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0 = 1U;
                if ((0x68fU >= ((IData)(0xdU) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0xdU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0xdU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0xdU) + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0) 
                                         << (0x1fU 
                                             & ((IData)(0xdU) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0 = 1U;
                if ((0x68fU >= ((IData)(0x15U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x15U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x15U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x15U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0) 
                                         << (0x1fU 
                                             & ((IData)(0x15U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0 
                    = (0xffU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[2U] 
                                >> 0xfU));
                if ((0x68fU >= ((IData)(0x5dU) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x5dU) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0);
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0 = 0U;
                if ((0x68fU >= ((IData)(0x1dU) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x1dU) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0);
                }
            }
            if ((0x40U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[0U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0 = 1U;
                if ((0x68fU >= ((IData)(0xeU) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0xeU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0xeU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0xeU) + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0) 
                                         << (0x1fU 
                                             & ((IData)(0xeU) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0 = 1U;
                if ((0x68fU >= ((IData)(0x16U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x16U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x16U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x16U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0) 
                                         << (0x1fU 
                                             & ((IData)(0x16U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0 
                    = (0xffU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[2U] 
                                >> 0x17U));
                if ((0x68fU >= ((IData)(0x65U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x65U) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0);
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0 = 0U;
                if ((0x68fU >= ((IData)(0x25U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x25U) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0);
                }
            }
            if ((0x80U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[0U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0 = 1U;
                if ((0x68fU >= ((IData)(0xfU) + (0x7ffU 
                                                 & ((IData)(0xd2U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0xfU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0xfU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0xfU) + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0) 
                                         << (0x1fU 
                                             & ((IData)(0xfU) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0 = 1U;
                if ((0x68fU >= ((IData)(0x17U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x17U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x17U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x17U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0) 
                                         << (0x1fU 
                                             & ((IData)(0x17U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0 
                    = (0xffU & ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[3U] 
                                 << 1U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[2U] 
                                           >> 0x1fU)));
                if ((0x68fU >= ((IData)(0x6dU) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x6dU) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0);
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0 = 0U;
                if ((0x68fU >= ((IData)(0x2dU) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x2dU) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0);
                }
            }
            if ((0x100U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[0U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0 = 1U;
                if ((0x68fU >= ((IData)(0x10U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x10U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x10U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x10U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0) 
                                         << (0x1fU 
                                             & ((IData)(0x10U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0 = 1U;
                if ((0x68fU >= ((IData)(0x18U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x18U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x18U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x18U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0) 
                                         << (0x1fU 
                                             & ((IData)(0x18U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0 
                    = (0xffU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[3U] 
                                >> 7U));
                if ((0x68fU >= ((IData)(0x75U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x75U) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0);
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0 = 0U;
                if ((0x68fU >= ((IData)(0x35U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x35U) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0);
                }
            }
            if ((0x200U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[0U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0 = 1U;
                if ((0x68fU >= ((IData)(0x11U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x11U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x11U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x11U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0) 
                                         << (0x1fU 
                                             & ((IData)(0x11U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0 = 1U;
                if ((0x68fU >= ((IData)(0x19U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x19U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x19U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x19U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0) 
                                         << (0x1fU 
                                             & ((IData)(0x19U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0 
                    = (0xffU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[3U] 
                                >> 0xfU));
                if ((0x68fU >= ((IData)(0x7dU) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x7dU) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0);
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0 = 0U;
                if ((0x68fU >= ((IData)(0x3dU) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x3dU) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0);
                }
            }
            if ((0x400U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[0U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0 = 1U;
                if ((0x68fU >= ((IData)(0x12U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x12U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x12U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x12U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0) 
                                         << (0x1fU 
                                             & ((IData)(0x12U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0 = 1U;
                if ((0x68fU >= ((IData)(0x1aU) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x1aU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x1aU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x1aU) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0) 
                                         << (0x1fU 
                                             & ((IData)(0x1aU) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0 
                    = (0xffU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[3U] 
                                >> 0x17U));
                if ((0x68fU >= ((IData)(0x85U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x85U) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0);
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0 = 0U;
                if ((0x68fU >= ((IData)(0x45U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x45U) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0);
                }
            }
            if ((0x800U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[0U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0 = 1U;
                if ((0x68fU >= ((IData)(0x13U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x13U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x13U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x13U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0) 
                                         << (0x1fU 
                                             & ((IData)(0x13U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0 = 1U;
                if ((0x68fU >= ((IData)(0x1bU) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x1bU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x1bU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x1bU) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0) 
                                         << (0x1fU 
                                             & ((IData)(0x1bU) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0 
                    = (0xffU & ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[4U] 
                                 << 1U) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[3U] 
                                           >> 0x1fU)));
                if ((0x68fU >= ((IData)(0x8dU) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x8dU) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0);
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0 = 0U;
                if ((0x68fU >= ((IData)(0x4dU) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x4dU) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0);
                }
            }
            if ((0x1000U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[0U])) {
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0 = 1U;
                if ((0x68fU >= ((IData)(0x14U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x14U) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x14U) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x14U) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h527f9e8e__0) 
                                         << (0x1fU 
                                             & ((IData)(0x14U) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0 = 1U;
                if ((0x68fU >= ((IData)(0x1cU) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[(
                                                                                ((IData)(0x1cU) 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(0xd2U) 
                                                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                                                                                >> 5U)] 
                        = (((~ ((IData)(1U) << (0x1fU 
                                                & ((IData)(0x1cU) 
                                                   + 
                                                   (0x7ffU 
                                                    & ((IData)(0xd2U) 
                                                       * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr))))))) 
                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d[
                            (((IData)(0x1cU) + (0x7ffU 
                                                & ((IData)(0xd2U) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))) 
                             >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_he62c09fd__0) 
                                         << (0x1fU 
                                             & ((IData)(0x1cU) 
                                                + (0x7ffU 
                                                   & ((IData)(0xd2U) 
                                                      * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))));
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0 
                    = (0xffU & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT____Vcellout__i_store_unit__req_port_o[4U] 
                                >> 7U));
                if ((0x68fU >= ((IData)(0x95U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x95U) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h067230d7__0);
                }
                vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0 = 0U;
                if ((0x68fU >= ((IData)(0x55U) + (0x7ffU 
                                                  & ((IData)(0xd2U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))))) {
                    VL_ASSIGNSEL_WI(1680,8,((IData)(0x55U) 
                                            + (0x7ffU 
                                               & ((IData)(0xd2U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wr_ptr)))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT__wbuffer_d, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_wbuffer__DOT____Vlvbound_h0946d1ac__0);
                }
            }
        }
    }
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__175(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___act_comb__TOP__ariane_tiny_soc__175\n"); );
    // Init
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_en;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_en = 0;
    // Body
    VL_ASSIGN_W(5088,vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q);
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_en = 0U;
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0x13U] 
           >> 0x1bU) & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_sb_rename)) 
         & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_unissued_instr_ctrl_id)))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_en = 1U;
        vlSelf->__Vfunc_is_rd_fpr__11__op = (0xffU 
                                             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_rename_sb[0x11U] 
                                                >> 0xbU));
        {
            {
                if ((((((((((0x51U <= (IData)(vlSelf->__Vfunc_is_rd_fpr__11__op)) 
                            & (0x54U >= (IData)(vlSelf->__Vfunc_is_rd_fpr__11__op))) 
                           | ((0x59U <= (IData)(vlSelf->__Vfunc_is_rd_fpr__11__op)) 
                              & (0x62U >= (IData)(vlSelf->__Vfunc_is_rd_fpr__11__op)))) 
                          | (0x64U == (IData)(vlSelf->__Vfunc_is_rd_fpr__11__op))) 
                         | (0x65U == (IData)(vlSelf->__Vfunc_is_rd_fpr__11__op))) 
                        | (0x66U == (IData)(vlSelf->__Vfunc_is_rd_fpr__11__op))) 
                       | (0x68U == (IData)(vlSelf->__Vfunc_is_rd_fpr__11__op))) 
                      | ((0x6bU <= (IData)(vlSelf->__Vfunc_is_rd_fpr__11__op)) 
                         & (0x6fU >= (IData)(vlSelf->__Vfunc_is_rd_fpr__11__op)))) 
                     | ((0x76U <= (IData)(vlSelf->__Vfunc_is_rd_fpr__11__op)) 
                        & (0x79U >= (IData)(vlSelf->__Vfunc_is_rd_fpr__11__op))))) {
                    vlSelf->__Vfunc_is_rd_fpr__11__Vfuncout = 1U;
                    goto __Vlabel202;
                } else {
                    vlSelf->__Vfunc_is_rd_fpr__11__Vfuncout = 0U;
                    goto __Vlabel201;
                }
                __Vlabel202: ;
            }
            __Vlabel201: ;
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[0U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[1U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[1U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[2U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[2U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[3U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[3U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[4U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[4U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[5U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[5U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[6U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[6U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[7U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[7U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[8U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[8U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[9U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[9U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[0xaU] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0xaU];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[0xbU] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0xbU];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[0xcU] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0xcU];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[0xdU] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0xdU];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[0xeU] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0xeU];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[0xfU] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0xfU];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[0x10U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0x10U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[0x11U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0x11U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[0x12U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0x12U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0[0x13U] 
            = (0x8000000U | (((IData)(vlSelf->__Vfunc_is_rd_fpr__11__Vfuncout) 
                              << 0x1aU) | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__decoded_instr[0x13U]));
        if (VL_LIKELY((0x13dfU >= (0x1fffU & ((IData)(0x27cU) 
                                              * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_pointer_q)))))) {
            VL_ASSIGNSEL_WW(5088,636,(0x1fffU & ((IData)(0x27cU) 
                                                 * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_pointer_q))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hf1302422__0);
        }
    }
    if ((IData)(((0U == (0x780000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x11U])) 
                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x13U] 
                    >> 0x1bU)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0xeU] 
            = (0x1000000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0xeU]);
    }
    if ((IData)(((0U == (0x78000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x25U])) 
                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x27U] 
                    >> 0x17U)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x22U] 
            = (0x100000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x22U]);
    }
    if ((IData)(((0U == (0x7800U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x39U])) 
                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x3bU] 
                    >> 0x13U)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x36U] 
            = (0x10000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x36U]);
    }
    if ((IData)(((0U == (0x780U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4dU])) 
                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4fU] 
                    >> 0xfU)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x4aU] 
            = (0x1000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x4aU]);
    }
    if ((IData)(((0U == (0x78U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x61U])) 
                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x63U] 
                    >> 0xbU)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x5eU] 
            = (0x100U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x5eU]);
    }
    if (((0U == (0xfU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x75U] 
                          << 1U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x74U] 
                                    >> 0x1fU)))) & 
         (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x77U] 
          >> 7U))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x72U] 
            = (0x10U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x72U]);
    }
    if ((IData)(((0U == (0x78000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x88U])) 
                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x8bU] 
                    >> 3U)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x86U] 
            = (1U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x86U]);
    }
    if ((IData)(((0U == (0x7800000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9cU])) 
                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9eU] 
                    >> 0x1fU)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x99U] 
            = (0x10000000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x99U]);
    }
    if ((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__lsu_rmask))) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h334770f3__0 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                << 0x28U) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                              << 8U) | ((QData)((IData)(
                                                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                        >> 0x18U)));
        if (VL_LIKELY((0x13dfU >= ((IData)(0x50U) + 
                                   (0x1fffU & ((IData)(0x27cU) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U]))))))) {
            VL_ASSIGNSEL_WQ(5088,64,((IData)(0x50U) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h334770f3__0);
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hdacf9a8b__0 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__lsu_rmask;
        if (VL_LIKELY((0x13dfU >= ((IData)(0x48U) + 
                                   (0x1fffU & ((IData)(0x27cU) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U]))))))) {
            VL_ASSIGNSEL_WI(5088,8,((IData)(0x48U) 
                                    + (0x1fffU & ((IData)(0x27cU) 
                                                  * 
                                                  (7U 
                                                   & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hdacf9a8b__0);
        }
    } else if ((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__lsu_wmask))) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h334770f3__1 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                << 0x28U) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                              << 8U) | ((QData)((IData)(
                                                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                        >> 0x18U)));
        if (VL_LIKELY((0x13dfU >= ((IData)(0x50U) + 
                                   (0x1fffU & ((IData)(0x27cU) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U]))))))) {
            VL_ASSIGNSEL_WQ(5088,64,((IData)(0x50U) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h334770f3__1);
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hdb23f3d9__0 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__lsu_wmask;
        if (VL_LIKELY((0x13dfU >= ((IData)(0x40U) + 
                                   (0x1fffU & ((IData)(0x27cU) 
                                               * (7U 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U]))))))) {
            VL_ASSIGNSEL_WI(5088,8,((IData)(0x40U) 
                                    + (0x1fffU & ((IData)(0x27cU) 
                                                  * 
                                                  (7U 
                                                   & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_hdb23f3d9__0);
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h030ddad3__0 
            = (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__wbdata_i[3U])) 
                << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__wbdata_i[2U])));
        if (VL_LIKELY((0x13dfU >= (0x1fffU & ((IData)(0x27cU) 
                                              * (7U 
                                                 & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])))))) {
            VL_ASSIGNSEL_WQ(5088,64,(0x1fffU & ((IData)(0x27cU) 
                                                * (7U 
                                                   & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U]))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h030ddad3__0);
        }
    }
    if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__wt_valid_ex_id) 
         & ((0x13dfU >= ((IData)(0x27bU) + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))) 
            & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
               (((IData)(0x27bU) + (0x1fffU & ((IData)(0x27cU) 
                                               * (7U 
                                                  & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))) 
                >> 5U)] >> (0x1fU & ((IData)(0x27bU) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))))) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h1fef8d97__0 = 1U;
        if (VL_LIKELY((0x13dfU >= ((IData)(0x1d8U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[(
                                                                                ((IData)(0x1d8U) 
                                                                                + 
                                                                                (0x1fffU 
                                                                                & ((IData)(0x27cU) 
                                                                                * 
                                                                                (7U 
                                                                                & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))) 
                                                                                >> 5U)] 
                = (((~ ((IData)(1U) << (0x1fU & ((IData)(0x1d8U) 
                                                 + 
                                                 (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))) 
                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                    (((IData)(0x1d8U) + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))) 
                     >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h1fef8d97__0) 
                                 << (0x1fU & ((IData)(0x1d8U) 
                                              + (0x1fffU 
                                                 & ((IData)(0x27cU) 
                                                    * 
                                                    (7U 
                                                     & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))))));
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_ha816a8dd__0 
            = (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__wbdata_i[1U])) 
                << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__wbdata_i[0U])));
        if (VL_LIKELY((0x13dfU >= ((IData)(0x1d9U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))) {
            VL_ASSIGNSEL_WQ(5088,64,((IData)(0x1d9U) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_ha816a8dd__0);
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h82bd7aa0__0 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U])) 
                << 0x3bU) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[1U])) 
                              << 0x1bU) | ((QData)((IData)(
                                                           vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U])) 
                                           >> 5U)));
        if (VL_LIKELY((0x13dfU >= ((IData)(0x111U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))) {
            VL_ASSIGNSEL_WQ(5088,64,((IData)(0x111U) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h82bd7aa0__0);
        }
        if (((9U == ((0x13dfU >= ((IData)(0x233U) + 
                                  (0x1fffU & ((IData)(0x27cU) 
                                              * (7U 
                                                 & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))))
                      ? (0xfU & (((0U == (0x1fU & ((IData)(0x233U) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))
                                   ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                                           (((IData)(0x236U) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (0x1fU 
                                                  & ((IData)(0x233U) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))))))) 
                                 | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                                    (((IData)(0x233U) 
                                      + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))) 
                                     >> 5U)] >> (0x1fU 
                                                 & ((IData)(0x233U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))))
                      : 0U)) & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__x_we_ex_id)))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h57bbd98c__0 = 0U;
            if (VL_LIKELY((0x13dfU >= ((IData)(0x219U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))) {
                VL_ASSIGNSEL_WI(5088,6,((IData)(0x219U) 
                                        + (0x1fffU 
                                           & ((IData)(0x27cU) 
                                              * (7U 
                                                 & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h57bbd98c__0);
            }
        }
        if ((1U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[0U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0U];
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[1U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[1U];
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[2U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[2U];
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[3U] 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[3U];
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[4U] 
                = (1U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[4U]);
            if (VL_LIKELY((0x13dfU >= ((IData)(0x154U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))) {
                VL_ASSIGNSEL_WW(5088,129,((IData)(0x154U) 
                                          + (0x1fffU 
                                             & ((IData)(0x27cU) 
                                                * (7U 
                                                   & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0);
            }
        } else if (((7U == ((0x13dfU >= ((IData)(0x233U) 
                                         + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))))
                             ? (0xfU & (((0U == (0x1fU 
                                                 & ((IData)(0x233U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))
                                          ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                  (((IData)(0x236U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x233U) 
                                                       + 
                                                       (0x1fffU 
                                                        & ((IData)(0x27cU) 
                                                           * 
                                                           (7U 
                                                            & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))))))) 
                                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                           (((IData)(0x233U) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))) 
                                            >> 5U)] 
                                           >> (0x1fU 
                                               & ((IData)(0x233U) 
                                                  + 
                                                  (0x1fffU 
                                                   & ((IData)(0x27cU) 
                                                      * 
                                                      (7U 
                                                       & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))))
                             : 0U)) | (8U == ((0x13dfU 
                                               >= ((IData)(0x233U) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))))
                                               ? (0xfU 
                                                  & (((0U 
                                                       == 
                                                       (0x1fU 
                                                        & ((IData)(0x233U) 
                                                           + 
                                                           (0x1fffU 
                                                            & ((IData)(0x27cU) 
                                                               * 
                                                               (7U 
                                                                & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))
                                                       ? 0U
                                                       : 
                                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                       (((IData)(0x236U) 
                                                         + 
                                                         (0x1fffU 
                                                          & ((IData)(0x27cU) 
                                                             * 
                                                             (7U 
                                                              & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))) 
                                                        >> 5U)] 
                                                       << 
                                                       ((IData)(0x20U) 
                                                        - 
                                                        (0x1fU 
                                                         & ((IData)(0x233U) 
                                                            + 
                                                            (0x1fffU 
                                                             & ((IData)(0x27cU) 
                                                                * 
                                                                (7U 
                                                                 & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))))))) 
                                                     | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                        (((IData)(0x233U) 
                                                          + 
                                                          (0x1fffU 
                                                           & ((IData)(0x27cU) 
                                                              * 
                                                              (7U 
                                                               & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))) 
                                                         >> 5U)] 
                                                        >> 
                                                        (0x1fU 
                                                         & ((IData)(0x233U) 
                                                            + 
                                                            (0x1fffU 
                                                             & ((IData)(0x27cU) 
                                                                * 
                                                                (7U 
                                                                 & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))))
                                               : 0U)))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h827a85fa__0 
                = (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[4U])) 
                    << 0x3fU) | (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[3U])) 
                                  << 0x1fU) | ((QData)((IData)(
                                                               vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[2U])) 
                                               >> 1U)));
            if (VL_LIKELY((0x13dfU >= ((IData)(0x195U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i)))))))) {
                VL_ASSIGNSEL_WQ(5088,64,((IData)(0x195U) 
                                         + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h827a85fa__0);
            }
        }
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__wt_valid_ex_id) 
          >> 1U) & ((0x13dfU >= ((IData)(0x27bU) + 
                                 (0x1fffU & ((IData)(0x27cU) 
                                             * (7U 
                                                & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                   >> 3U)))))) 
                    & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                       (((IData)(0x27bU) + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 3U))))) 
                        >> 5U)] >> (0x1fU & ((IData)(0x27bU) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 3U)))))))))) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h1fef8d97__0 = 1U;
        if (VL_LIKELY((0x13dfU >= ((IData)(0x1d8U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 3U)))))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[(
                                                                                ((IData)(0x1d8U) 
                                                                                + 
                                                                                (0x1fffU 
                                                                                & ((IData)(0x27cU) 
                                                                                * 
                                                                                (7U 
                                                                                & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                                >> 3U))))) 
                                                                                >> 5U)] 
                = (((~ ((IData)(1U) << (0x1fU & ((IData)(0x1d8U) 
                                                 + 
                                                 (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                         >> 3U)))))))) 
                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                    (((IData)(0x1d8U) + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                   >> 3U))))) 
                     >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h1fef8d97__0) 
                                 << (0x1fU & ((IData)(0x1d8U) 
                                              + (0x1fffU 
                                                 & ((IData)(0x27cU) 
                                                    * 
                                                    (7U 
                                                     & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                        >> 3U))))))));
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_ha816a8dd__0 
            = (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__wbdata_i[3U])) 
                << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__wbdata_i[2U])));
        if (VL_LIKELY((0x13dfU >= ((IData)(0x1d9U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 3U)))))))) {
            VL_ASSIGNSEL_WQ(5088,64,((IData)(0x1d9U) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 3U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_ha816a8dd__0);
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h82bd7aa0__0 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U])) 
                << 0x3bU) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[1U])) 
                              << 0x1bU) | ((QData)((IData)(
                                                           vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U])) 
                                           >> 5U)));
        if (VL_LIKELY((0x13dfU >= ((IData)(0x111U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 3U)))))))) {
            VL_ASSIGNSEL_WQ(5088,64,((IData)(0x111U) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 3U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h82bd7aa0__0);
        }
        if (((9U == ((0x13dfU >= ((IData)(0x233U) + 
                                  (0x1fffU & ((IData)(0x27cU) 
                                              * (7U 
                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                    >> 3U))))))
                      ? (0xfU & (((0U == (0x1fU & ((IData)(0x233U) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                           >> 3U)))))))
                                   ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                                           (((IData)(0x236U) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 3U))))) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (0x1fU 
                                                  & ((IData)(0x233U) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                             >> 3U))))))))) 
                                 | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                                    (((IData)(0x233U) 
                                      + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                   >> 3U))))) 
                                     >> 5U)] >> (0x1fU 
                                                 & ((IData)(0x233U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 3U)))))))))
                      : 0U)) & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__x_we_ex_id)))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h57bbd98c__0 = 0U;
            if (VL_LIKELY((0x13dfU >= ((IData)(0x219U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 3U)))))))) {
                VL_ASSIGNSEL_WI(5088,6,((IData)(0x219U) 
                                        + (0x1fffU 
                                           & ((IData)(0x27cU) 
                                              * (7U 
                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                    >> 3U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h57bbd98c__0);
            }
        }
        if ((2U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[4U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[0U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[5U] 
                    << 0x1fU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[4U] 
                                 >> 1U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[1U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[6U] 
                    << 0x1fU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[5U] 
                                 >> 1U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[2U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[7U] 
                    << 0x1fU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[6U] 
                                 >> 1U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[3U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[8U] 
                    << 0x1fU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[7U] 
                                 >> 1U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[4U] 
                = (1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[8U] 
                         >> 1U));
            if (VL_LIKELY((0x13dfU >= ((IData)(0x154U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 3U)))))))) {
                VL_ASSIGNSEL_WW(5088,129,((IData)(0x154U) 
                                          + (0x1fffU 
                                             & ((IData)(0x27cU) 
                                                * (7U 
                                                   & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                      >> 3U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0);
            }
        } else if (((7U == ((0x13dfU >= ((IData)(0x233U) 
                                         + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 3U))))))
                             ? (0xfU & (((0U == (0x1fU 
                                                 & ((IData)(0x233U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 3U)))))))
                                          ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                  (((IData)(0x236U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 3U))))) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x233U) 
                                                       + 
                                                       (0x1fffU 
                                                        & ((IData)(0x27cU) 
                                                           * 
                                                           (7U 
                                                            & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                               >> 3U))))))))) 
                                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                           (((IData)(0x233U) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 3U))))) 
                                            >> 5U)] 
                                           >> (0x1fU 
                                               & ((IData)(0x233U) 
                                                  + 
                                                  (0x1fffU 
                                                   & ((IData)(0x27cU) 
                                                      * 
                                                      (7U 
                                                       & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                          >> 3U)))))))))
                             : 0U)) | (8U == ((0x13dfU 
                                               >= ((IData)(0x233U) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                           >> 3U))))))
                                               ? (0xfU 
                                                  & (((0U 
                                                       == 
                                                       (0x1fU 
                                                        & ((IData)(0x233U) 
                                                           + 
                                                           (0x1fffU 
                                                            & ((IData)(0x27cU) 
                                                               * 
                                                               (7U 
                                                                & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                   >> 3U)))))))
                                                       ? 0U
                                                       : 
                                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                       (((IData)(0x236U) 
                                                         + 
                                                         (0x1fffU 
                                                          & ((IData)(0x27cU) 
                                                             * 
                                                             (7U 
                                                              & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                 >> 3U))))) 
                                                        >> 5U)] 
                                                       << 
                                                       ((IData)(0x20U) 
                                                        - 
                                                        (0x1fU 
                                                         & ((IData)(0x233U) 
                                                            + 
                                                            (0x1fffU 
                                                             & ((IData)(0x27cU) 
                                                                * 
                                                                (7U 
                                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                    >> 3U))))))))) 
                                                     | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                        (((IData)(0x233U) 
                                                          + 
                                                          (0x1fffU 
                                                           & ((IData)(0x27cU) 
                                                              * 
                                                              (7U 
                                                               & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                  >> 3U))))) 
                                                         >> 5U)] 
                                                        >> 
                                                        (0x1fU 
                                                         & ((IData)(0x233U) 
                                                            + 
                                                            (0x1fffU 
                                                             & ((IData)(0x27cU) 
                                                                * 
                                                                (7U 
                                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                    >> 3U)))))))))
                                               : 0U)))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h827a85fa__0 
                = (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[8U])) 
                    << 0x3eU) | (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[7U])) 
                                  << 0x1eU) | ((QData)((IData)(
                                                               vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[6U])) 
                                               >> 2U)));
            if (VL_LIKELY((0x13dfU >= ((IData)(0x195U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 3U)))))))) {
                VL_ASSIGNSEL_WQ(5088,64,((IData)(0x195U) 
                                         + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 3U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h827a85fa__0);
            }
        }
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__wt_valid_ex_id) 
          >> 2U) & ((0x13dfU >= ((IData)(0x27bU) + 
                                 (0x1fffU & ((IData)(0x27cU) 
                                             * (7U 
                                                & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                   >> 6U)))))) 
                    & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                       (((IData)(0x27bU) + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 6U))))) 
                        >> 5U)] >> (0x1fU & ((IData)(0x27bU) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 6U)))))))))) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h1fef8d97__0 = 1U;
        if (VL_LIKELY((0x13dfU >= ((IData)(0x1d8U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 6U)))))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[(
                                                                                ((IData)(0x1d8U) 
                                                                                + 
                                                                                (0x1fffU 
                                                                                & ((IData)(0x27cU) 
                                                                                * 
                                                                                (7U 
                                                                                & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                                >> 6U))))) 
                                                                                >> 5U)] 
                = (((~ ((IData)(1U) << (0x1fU & ((IData)(0x1d8U) 
                                                 + 
                                                 (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                         >> 6U)))))))) 
                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                    (((IData)(0x1d8U) + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                   >> 6U))))) 
                     >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h1fef8d97__0) 
                                 << (0x1fU & ((IData)(0x1d8U) 
                                              + (0x1fffU 
                                                 & ((IData)(0x27cU) 
                                                    * 
                                                    (7U 
                                                     & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                        >> 6U))))))));
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_ha816a8dd__0 
            = (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__wbdata_i[5U])) 
                << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__wbdata_i[4U])));
        if (VL_LIKELY((0x13dfU >= ((IData)(0x1d9U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 6U)))))))) {
            VL_ASSIGNSEL_WQ(5088,64,((IData)(0x1d9U) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 6U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_ha816a8dd__0);
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h82bd7aa0__0 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U])) 
                << 0x3bU) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[1U])) 
                              << 0x1bU) | ((QData)((IData)(
                                                           vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U])) 
                                           >> 5U)));
        if (VL_LIKELY((0x13dfU >= ((IData)(0x111U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 6U)))))))) {
            VL_ASSIGNSEL_WQ(5088,64,((IData)(0x111U) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 6U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h82bd7aa0__0);
        }
        if (((9U == ((0x13dfU >= ((IData)(0x233U) + 
                                  (0x1fffU & ((IData)(0x27cU) 
                                              * (7U 
                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                    >> 6U))))))
                      ? (0xfU & (((0U == (0x1fU & ((IData)(0x233U) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                           >> 6U)))))))
                                   ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                                           (((IData)(0x236U) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 6U))))) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (0x1fU 
                                                  & ((IData)(0x233U) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                             >> 6U))))))))) 
                                 | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                                    (((IData)(0x233U) 
                                      + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                   >> 6U))))) 
                                     >> 5U)] >> (0x1fU 
                                                 & ((IData)(0x233U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 6U)))))))))
                      : 0U)) & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__x_we_ex_id)))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h57bbd98c__0 = 0U;
            if (VL_LIKELY((0x13dfU >= ((IData)(0x219U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 6U)))))))) {
                VL_ASSIGNSEL_WI(5088,6,((IData)(0x219U) 
                                        + (0x1fffU 
                                           & ((IData)(0x27cU) 
                                              * (7U 
                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                    >> 6U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h57bbd98c__0);
            }
        }
        if ((4U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[8U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[0U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[9U] 
                    << 0x1eU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[8U] 
                                 >> 2U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[1U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xaU] 
                    << 0x1eU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[9U] 
                                 >> 2U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[2U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xbU] 
                    << 0x1eU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xaU] 
                                 >> 2U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[3U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xcU] 
                    << 0x1eU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xbU] 
                                 >> 2U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[4U] 
                = (1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xcU] 
                         >> 2U));
            if (VL_LIKELY((0x13dfU >= ((IData)(0x154U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 6U)))))))) {
                VL_ASSIGNSEL_WW(5088,129,((IData)(0x154U) 
                                          + (0x1fffU 
                                             & ((IData)(0x27cU) 
                                                * (7U 
                                                   & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                      >> 6U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0);
            }
        } else if (((7U == ((0x13dfU >= ((IData)(0x233U) 
                                         + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 6U))))))
                             ? (0xfU & (((0U == (0x1fU 
                                                 & ((IData)(0x233U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 6U)))))))
                                          ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                  (((IData)(0x236U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 6U))))) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x233U) 
                                                       + 
                                                       (0x1fffU 
                                                        & ((IData)(0x27cU) 
                                                           * 
                                                           (7U 
                                                            & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                               >> 6U))))))))) 
                                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                           (((IData)(0x233U) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 6U))))) 
                                            >> 5U)] 
                                           >> (0x1fU 
                                               & ((IData)(0x233U) 
                                                  + 
                                                  (0x1fffU 
                                                   & ((IData)(0x27cU) 
                                                      * 
                                                      (7U 
                                                       & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                          >> 6U)))))))))
                             : 0U)) | (8U == ((0x13dfU 
                                               >= ((IData)(0x233U) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                           >> 6U))))))
                                               ? (0xfU 
                                                  & (((0U 
                                                       == 
                                                       (0x1fU 
                                                        & ((IData)(0x233U) 
                                                           + 
                                                           (0x1fffU 
                                                            & ((IData)(0x27cU) 
                                                               * 
                                                               (7U 
                                                                & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                   >> 6U)))))))
                                                       ? 0U
                                                       : 
                                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                       (((IData)(0x236U) 
                                                         + 
                                                         (0x1fffU 
                                                          & ((IData)(0x27cU) 
                                                             * 
                                                             (7U 
                                                              & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                 >> 6U))))) 
                                                        >> 5U)] 
                                                       << 
                                                       ((IData)(0x20U) 
                                                        - 
                                                        (0x1fU 
                                                         & ((IData)(0x233U) 
                                                            + 
                                                            (0x1fffU 
                                                             & ((IData)(0x27cU) 
                                                                * 
                                                                (7U 
                                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                    >> 6U))))))))) 
                                                     | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                        (((IData)(0x233U) 
                                                          + 
                                                          (0x1fffU 
                                                           & ((IData)(0x27cU) 
                                                              * 
                                                              (7U 
                                                               & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                  >> 6U))))) 
                                                         >> 5U)] 
                                                        >> 
                                                        (0x1fU 
                                                         & ((IData)(0x233U) 
                                                            + 
                                                            (0x1fffU 
                                                             & ((IData)(0x27cU) 
                                                                * 
                                                                (7U 
                                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                    >> 6U)))))))))
                                               : 0U)))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h827a85fa__0 
                = (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xcU])) 
                    << 0x3dU) | (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xbU])) 
                                  << 0x1dU) | ((QData)((IData)(
                                                               vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xaU])) 
                                               >> 3U)));
            if (VL_LIKELY((0x13dfU >= ((IData)(0x195U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 6U)))))))) {
                VL_ASSIGNSEL_WQ(5088,64,((IData)(0x195U) 
                                         + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 6U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h827a85fa__0);
            }
        }
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__wt_valid_ex_id) 
          >> 3U) & ((0x13dfU >= ((IData)(0x27bU) + 
                                 (0x1fffU & ((IData)(0x27cU) 
                                             * (7U 
                                                & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                   >> 9U)))))) 
                    & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                       (((IData)(0x27bU) + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 9U))))) 
                        >> 5U)] >> (0x1fU & ((IData)(0x27bU) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 9U)))))))))) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h1fef8d97__0 = 1U;
        if (VL_LIKELY((0x13dfU >= ((IData)(0x1d8U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 9U)))))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[(
                                                                                ((IData)(0x1d8U) 
                                                                                + 
                                                                                (0x1fffU 
                                                                                & ((IData)(0x27cU) 
                                                                                * 
                                                                                (7U 
                                                                                & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                                >> 9U))))) 
                                                                                >> 5U)] 
                = (((~ ((IData)(1U) << (0x1fU & ((IData)(0x1d8U) 
                                                 + 
                                                 (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                         >> 9U)))))))) 
                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                    (((IData)(0x1d8U) + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                   >> 9U))))) 
                     >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h1fef8d97__0) 
                                 << (0x1fU & ((IData)(0x1d8U) 
                                              + (0x1fffU 
                                                 & ((IData)(0x27cU) 
                                                    * 
                                                    (7U 
                                                     & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                        >> 9U))))))));
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_ha816a8dd__0 
            = (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__wbdata_i[7U])) 
                << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__wbdata_i[6U])));
        if (VL_LIKELY((0x13dfU >= ((IData)(0x1d9U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 9U)))))))) {
            VL_ASSIGNSEL_WQ(5088,64,((IData)(0x1d9U) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 9U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_ha816a8dd__0);
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h82bd7aa0__0 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U])) 
                << 0x3bU) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[1U])) 
                              << 0x1bU) | ((QData)((IData)(
                                                           vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U])) 
                                           >> 5U)));
        if (VL_LIKELY((0x13dfU >= ((IData)(0x111U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 9U)))))))) {
            VL_ASSIGNSEL_WQ(5088,64,((IData)(0x111U) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 9U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h82bd7aa0__0);
        }
        if (((9U == ((0x13dfU >= ((IData)(0x233U) + 
                                  (0x1fffU & ((IData)(0x27cU) 
                                              * (7U 
                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                    >> 9U))))))
                      ? (0xfU & (((0U == (0x1fU & ((IData)(0x233U) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                           >> 9U)))))))
                                   ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                                           (((IData)(0x236U) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 9U))))) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (0x1fU 
                                                  & ((IData)(0x233U) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                             >> 9U))))))))) 
                                 | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                                    (((IData)(0x233U) 
                                      + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                   >> 9U))))) 
                                     >> 5U)] >> (0x1fU 
                                                 & ((IData)(0x233U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 9U)))))))))
                      : 0U)) & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__x_we_ex_id)))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h57bbd98c__0 = 0U;
            if (VL_LIKELY((0x13dfU >= ((IData)(0x219U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 9U)))))))) {
                VL_ASSIGNSEL_WI(5088,6,((IData)(0x219U) 
                                        + (0x1fffU 
                                           & ((IData)(0x27cU) 
                                              * (7U 
                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                    >> 9U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h57bbd98c__0);
            }
        }
        if ((8U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xcU])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[0U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xdU] 
                    << 0x1dU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xcU] 
                                 >> 3U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[1U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xeU] 
                    << 0x1dU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xdU] 
                                 >> 3U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[2U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xfU] 
                    << 0x1dU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xeU] 
                                 >> 3U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[3U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x10U] 
                    << 0x1dU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xfU] 
                                 >> 3U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[4U] 
                = (1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x10U] 
                         >> 3U));
            if (VL_LIKELY((0x13dfU >= ((IData)(0x154U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 9U)))))))) {
                VL_ASSIGNSEL_WW(5088,129,((IData)(0x154U) 
                                          + (0x1fffU 
                                             & ((IData)(0x27cU) 
                                                * (7U 
                                                   & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                      >> 9U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0);
            }
        } else if (((7U == ((0x13dfU >= ((IData)(0x233U) 
                                         + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 9U))))))
                             ? (0xfU & (((0U == (0x1fU 
                                                 & ((IData)(0x233U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 9U)))))))
                                          ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                  (((IData)(0x236U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 9U))))) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x233U) 
                                                       + 
                                                       (0x1fffU 
                                                        & ((IData)(0x27cU) 
                                                           * 
                                                           (7U 
                                                            & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                               >> 9U))))))))) 
                                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                           (((IData)(0x233U) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 9U))))) 
                                            >> 5U)] 
                                           >> (0x1fU 
                                               & ((IData)(0x233U) 
                                                  + 
                                                  (0x1fffU 
                                                   & ((IData)(0x27cU) 
                                                      * 
                                                      (7U 
                                                       & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                          >> 9U)))))))))
                             : 0U)) | (8U == ((0x13dfU 
                                               >= ((IData)(0x233U) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                           >> 9U))))))
                                               ? (0xfU 
                                                  & (((0U 
                                                       == 
                                                       (0x1fU 
                                                        & ((IData)(0x233U) 
                                                           + 
                                                           (0x1fffU 
                                                            & ((IData)(0x27cU) 
                                                               * 
                                                               (7U 
                                                                & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                   >> 9U)))))))
                                                       ? 0U
                                                       : 
                                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                       (((IData)(0x236U) 
                                                         + 
                                                         (0x1fffU 
                                                          & ((IData)(0x27cU) 
                                                             * 
                                                             (7U 
                                                              & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                 >> 9U))))) 
                                                        >> 5U)] 
                                                       << 
                                                       ((IData)(0x20U) 
                                                        - 
                                                        (0x1fU 
                                                         & ((IData)(0x233U) 
                                                            + 
                                                            (0x1fffU 
                                                             & ((IData)(0x27cU) 
                                                                * 
                                                                (7U 
                                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                    >> 9U))))))))) 
                                                     | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                        (((IData)(0x233U) 
                                                          + 
                                                          (0x1fffU 
                                                           & ((IData)(0x27cU) 
                                                              * 
                                                              (7U 
                                                               & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                  >> 9U))))) 
                                                         >> 5U)] 
                                                        >> 
                                                        (0x1fU 
                                                         & ((IData)(0x233U) 
                                                            + 
                                                            (0x1fffU 
                                                             & ((IData)(0x27cU) 
                                                                * 
                                                                (7U 
                                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                    >> 9U)))))))))
                                               : 0U)))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h827a85fa__0 
                = (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x10U])) 
                    << 0x3cU) | (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xfU])) 
                                  << 0x1cU) | ((QData)((IData)(
                                                               vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0xeU])) 
                                               >> 4U)));
            if (VL_LIKELY((0x13dfU >= ((IData)(0x195U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 9U)))))))) {
                VL_ASSIGNSEL_WQ(5088,64,((IData)(0x195U) 
                                         + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 9U))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h827a85fa__0);
            }
        }
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__wt_valid_ex_id) 
          >> 4U) & ((0x13dfU >= ((IData)(0x27bU) + 
                                 (0x1fffU & ((IData)(0x27cU) 
                                             * (7U 
                                                & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                   >> 0xcU)))))) 
                    & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                       (((IData)(0x27bU) + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 0xcU))))) 
                        >> 5U)] >> (0x1fU & ((IData)(0x27bU) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 0xcU)))))))))) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h1fef8d97__0 = 1U;
        if (VL_LIKELY((0x13dfU >= ((IData)(0x1d8U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 0xcU)))))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[(
                                                                                ((IData)(0x1d8U) 
                                                                                + 
                                                                                (0x1fffU 
                                                                                & ((IData)(0x27cU) 
                                                                                * 
                                                                                (7U 
                                                                                & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                                >> 0xcU))))) 
                                                                                >> 5U)] 
                = (((~ ((IData)(1U) << (0x1fU & ((IData)(0x1d8U) 
                                                 + 
                                                 (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                         >> 0xcU)))))))) 
                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                    (((IData)(0x1d8U) + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                   >> 0xcU))))) 
                     >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h1fef8d97__0) 
                                 << (0x1fU & ((IData)(0x1d8U) 
                                              + (0x1fffU 
                                                 & ((IData)(0x27cU) 
                                                    * 
                                                    (7U 
                                                     & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                        >> 0xcU))))))));
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_ha816a8dd__0 
            = (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__wbdata_i[9U])) 
                << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__wbdata_i[8U])));
        if (VL_LIKELY((0x13dfU >= ((IData)(0x1d9U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 0xcU)))))))) {
            VL_ASSIGNSEL_WQ(5088,64,((IData)(0x1d9U) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 0xcU))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_ha816a8dd__0);
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h82bd7aa0__0 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U])) 
                << 0x3bU) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[1U])) 
                              << 0x1bU) | ((QData)((IData)(
                                                           vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U])) 
                                           >> 5U)));
        if (VL_LIKELY((0x13dfU >= ((IData)(0x111U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 0xcU)))))))) {
            VL_ASSIGNSEL_WQ(5088,64,((IData)(0x111U) 
                                     + (0x1fffU & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 0xcU))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h82bd7aa0__0);
        }
        if (((9U == ((0x13dfU >= ((IData)(0x233U) + 
                                  (0x1fffU & ((IData)(0x27cU) 
                                              * (7U 
                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                    >> 0xcU))))))
                      ? (0xfU & (((0U == (0x1fU & ((IData)(0x233U) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                           >> 0xcU)))))))
                                   ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                                           (((IData)(0x236U) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 0xcU))))) 
                                            >> 5U)] 
                                           << ((IData)(0x20U) 
                                               - (0x1fU 
                                                  & ((IData)(0x233U) 
                                                     + 
                                                     (0x1fffU 
                                                      & ((IData)(0x27cU) 
                                                         * 
                                                         (7U 
                                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                             >> 0xcU))))))))) 
                                 | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                                    (((IData)(0x233U) 
                                      + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                   >> 0xcU))))) 
                                     >> 5U)] >> (0x1fU 
                                                 & ((IData)(0x233U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 0xcU)))))))))
                      : 0U)) & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__x_we_ex_id)))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h57bbd98c__0 = 0U;
            if (VL_LIKELY((0x13dfU >= ((IData)(0x219U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 0xcU)))))))) {
                VL_ASSIGNSEL_WI(5088,6,((IData)(0x219U) 
                                        + (0x1fffU 
                                           & ((IData)(0x27cU) 
                                              * (7U 
                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                    >> 0xcU))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h57bbd98c__0);
            }
        }
        if ((0x10U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x10U])) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[0U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x11U] 
                    << 0x1cU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x10U] 
                                 >> 4U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[1U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x12U] 
                    << 0x1cU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x11U] 
                                 >> 4U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[2U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x13U] 
                    << 0x1cU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x12U] 
                                 >> 4U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[3U] 
                = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x14U] 
                    << 0x1cU) | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x13U] 
                                 >> 4U));
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0[4U] 
                = (1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x14U] 
                         >> 4U));
            if (VL_LIKELY((0x13dfU >= ((IData)(0x154U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 0xcU)))))))) {
                VL_ASSIGNSEL_WW(5088,129,((IData)(0x154U) 
                                          + (0x1fffU 
                                             & ((IData)(0x27cU) 
                                                * (7U 
                                                   & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                      >> 0xcU))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_he498e490__0);
            }
        } else if (((7U == ((0x13dfU >= ((IData)(0x233U) 
                                         + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 0xcU))))))
                             ? (0xfU & (((0U == (0x1fU 
                                                 & ((IData)(0x233U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 0xcU)))))))
                                          ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                  (((IData)(0x236U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x27cU) 
                                                        * 
                                                        (7U 
                                                         & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                            >> 0xcU))))) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x233U) 
                                                       + 
                                                       (0x1fffU 
                                                        & ((IData)(0x27cU) 
                                                           * 
                                                           (7U 
                                                            & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                               >> 0xcU))))))))) 
                                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                           (((IData)(0x233U) 
                                             + (0x1fffU 
                                                & ((IData)(0x27cU) 
                                                   * 
                                                   (7U 
                                                    & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                       >> 0xcU))))) 
                                            >> 5U)] 
                                           >> (0x1fU 
                                               & ((IData)(0x233U) 
                                                  + 
                                                  (0x1fffU 
                                                   & ((IData)(0x27cU) 
                                                      * 
                                                      (7U 
                                                       & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                          >> 0xcU)))))))))
                             : 0U)) | (8U == ((0x13dfU 
                                               >= ((IData)(0x233U) 
                                                   + 
                                                   (0x1fffU 
                                                    & ((IData)(0x27cU) 
                                                       * 
                                                       (7U 
                                                        & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                           >> 0xcU))))))
                                               ? (0xfU 
                                                  & (((0U 
                                                       == 
                                                       (0x1fU 
                                                        & ((IData)(0x233U) 
                                                           + 
                                                           (0x1fffU 
                                                            & ((IData)(0x27cU) 
                                                               * 
                                                               (7U 
                                                                & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                   >> 0xcU)))))))
                                                       ? 0U
                                                       : 
                                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                       (((IData)(0x236U) 
                                                         + 
                                                         (0x1fffU 
                                                          & ((IData)(0x27cU) 
                                                             * 
                                                             (7U 
                                                              & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                 >> 0xcU))))) 
                                                        >> 5U)] 
                                                       << 
                                                       ((IData)(0x20U) 
                                                        - 
                                                        (0x1fU 
                                                         & ((IData)(0x233U) 
                                                            + 
                                                            (0x1fffU 
                                                             & ((IData)(0x27cU) 
                                                                * 
                                                                (7U 
                                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                    >> 0xcU))))))))) 
                                                     | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[
                                                        (((IData)(0x233U) 
                                                          + 
                                                          (0x1fffU 
                                                           & ((IData)(0x27cU) 
                                                              * 
                                                              (7U 
                                                               & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                  >> 0xcU))))) 
                                                         >> 5U)] 
                                                        >> 
                                                        (0x1fU 
                                                         & ((IData)(0x233U) 
                                                            + 
                                                            (0x1fffU 
                                                             & ((IData)(0x27cU) 
                                                                * 
                                                                (7U 
                                                                 & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                                    >> 0xcU)))))))))
                                               : 0U)))) {
            vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h827a85fa__0 
                = (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x14U])) 
                    << 0x3bU) | (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x13U])) 
                                  << 0x1bU) | ((QData)((IData)(
                                                               vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__ex_ex_i[0x12U])) 
                                               >> 5U)));
            if (VL_LIKELY((0x13dfU >= ((IData)(0x195U) 
                                       + (0x1fffU & 
                                          ((IData)(0x27cU) 
                                           * (7U & 
                                              ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                               >> 0xcU)))))))) {
                VL_ASSIGNSEL_WQ(5088,64,((IData)(0x195U) 
                                         + (0x1fffU 
                                            & ((IData)(0x27cU) 
                                               * (7U 
                                                  & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__issue_stage_i__trans_id_i) 
                                                     >> 0xcU))))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h827a85fa__0);
            }
        }
    }
    if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h62502e61__0 = 0U;
        if (VL_LIKELY((0x13dfU >= ((IData)(0x27bU) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q)))))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[(
                                                                                ((IData)(0x27bU) 
                                                                                + 
                                                                                (0x1fffU 
                                                                                & ((IData)(0x27cU) 
                                                                                * 
                                                                                (7U 
                                                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q))))) 
                                                                                >> 5U)] 
                = (((~ ((IData)(1U) << (0x1fU & ((IData)(0x27bU) 
                                                 + 
                                                 (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q)))))))) 
                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                    (((IData)(0x27bU) + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q))))) 
                     >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h62502e61__0) 
                                 << (0x1fU & ((IData)(0x27bU) 
                                              + (0x1fffU 
                                                 & ((IData)(0x27cU) 
                                                    * 
                                                    (7U 
                                                     & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q))))))));
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h62820a7e__0 = 0U;
        if (VL_LIKELY((0x13dfU >= ((IData)(0x1d8U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q)))))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[(
                                                                                ((IData)(0x1d8U) 
                                                                                + 
                                                                                (0x1fffU 
                                                                                & ((IData)(0x27cU) 
                                                                                * 
                                                                                (7U 
                                                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q))))) 
                                                                                >> 5U)] 
                = (((~ ((IData)(1U) << (0x1fU & ((IData)(0x1d8U) 
                                                 + 
                                                 (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q)))))))) 
                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                    (((IData)(0x1d8U) + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q))))) 
                     >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h62820a7e__0) 
                                 << (0x1fU & ((IData)(0x1d8U) 
                                              + (0x1fffU 
                                                 & ((IData)(0x27cU) 
                                                    * 
                                                    (7U 
                                                     & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q))))))));
        }
    }
    if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__commit_ack))) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h62502e61__0 = 0U;
        if (VL_LIKELY((0x13dfU >= ((IData)(0x27bU) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q) 
                                                     >> 3U)))))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[(
                                                                                ((IData)(0x27bU) 
                                                                                + 
                                                                                (0x1fffU 
                                                                                & ((IData)(0x27cU) 
                                                                                * 
                                                                                (7U 
                                                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q) 
                                                                                >> 3U))))) 
                                                                                >> 5U)] 
                = (((~ ((IData)(1U) << (0x1fU & ((IData)(0x27bU) 
                                                 + 
                                                 (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q) 
                                                         >> 3U)))))))) 
                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                    (((IData)(0x27bU) + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q) 
                                                   >> 3U))))) 
                     >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h62502e61__0) 
                                 << (0x1fU & ((IData)(0x27bU) 
                                              + (0x1fffU 
                                                 & ((IData)(0x27cU) 
                                                    * 
                                                    (7U 
                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q) 
                                                        >> 3U))))))));
        }
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h62820a7e__0 = 0U;
        if (VL_LIKELY((0x13dfU >= ((IData)(0x1d8U) 
                                   + (0x1fffU & ((IData)(0x27cU) 
                                                 * 
                                                 (7U 
                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q) 
                                                     >> 3U)))))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[(
                                                                                ((IData)(0x1d8U) 
                                                                                + 
                                                                                (0x1fffU 
                                                                                & ((IData)(0x27cU) 
                                                                                * 
                                                                                (7U 
                                                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q) 
                                                                                >> 3U))))) 
                                                                                >> 5U)] 
                = (((~ ((IData)(1U) << (0x1fU & ((IData)(0x1d8U) 
                                                 + 
                                                 (0x1fffU 
                                                  & ((IData)(0x27cU) 
                                                     * 
                                                     (7U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q) 
                                                         >> 3U)))))))) 
                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[
                    (((IData)(0x1d8U) + (0x1fffU & 
                                         ((IData)(0x27cU) 
                                          * (7U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q) 
                                                   >> 3U))))) 
                     >> 5U)]) | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT____Vlvbound_h62820a7e__0) 
                                 << (0x1fU & ((IData)(0x1d8U) 
                                              + (0x1fffU 
                                                 & ((IData)(0x27cU) 
                                                    * 
                                                    (7U 
                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__commit_pointer_q) 
                                                        >> 3U))))))));
        }
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_ctrl_id) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x13U] 
            = (0xf7ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x13U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0xeU] 
            = (0xfeffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0xeU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0xaU] 
            = (0xffefffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0xaU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x27U] 
            = (0xff7fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x27U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x22U] 
            = (0xffefffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x22U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x1eU] 
            = (0xfffeffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x1eU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x3bU] 
            = (0xfff7ffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x3bU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x36U] 
            = (0xfffeffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x36U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x32U] 
            = (0xffffefffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x32U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x4fU] 
            = (0xffff7fffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x4fU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x4aU] 
            = (0xffffefffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x4aU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x46U] 
            = (0xfffffeffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x46U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x63U] 
            = (0xfffff7ffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x63U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x5eU] 
            = (0xfffffeffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x5eU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x5aU] 
            = (0xffffffefU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x5aU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x77U] 
            = (0xffffff7fU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x77U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x72U] 
            = (0xffffffefU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x72U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x6eU] 
            = (0xfffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x6eU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x8bU] 
            = (0xfffffff7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x8bU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x86U] 
            = (0xfffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x86U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x81U] 
            = (0xefffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x81U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x9eU] 
            = (0x7fffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x9eU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x99U] 
            = (0xefffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x99U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x95U] 
            = (0xfeffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_n[0x95U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_pointer_n = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_cnt_n = 0U;
    } else {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_pointer_n 
            = (7U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_pointer_q) 
                     + (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_en)));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_cnt_n 
            = (0xfU & (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_cnt_q) 
                        - (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__num_commit)) 
                       + (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_en)));
    }
}
