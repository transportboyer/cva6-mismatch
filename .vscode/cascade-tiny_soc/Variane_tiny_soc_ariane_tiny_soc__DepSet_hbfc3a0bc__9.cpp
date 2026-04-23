// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc_ariane_tiny_soc.h"

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__126(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__126\n"); );
    // Init
    CData/*7:0*/ __Vfunc_is_rs1_fpr__27__op;
    __Vfunc_is_rs1_fpr__27__op = 0;
    CData/*7:0*/ __Vfunc_is_rs1_fpr__30__op;
    __Vfunc_is_rs1_fpr__30__op = 0;
    CData/*7:0*/ __Vfunc_is_rs1_fpr__33__op;
    __Vfunc_is_rs1_fpr__33__op = 0;
    CData/*7:0*/ __Vfunc_is_rs1_fpr__36__op;
    __Vfunc_is_rs1_fpr__36__op = 0;
    CData/*7:0*/ __Vfunc_is_rs1_fpr__39__op;
    __Vfunc_is_rs1_fpr__39__op = 0;
    CData/*7:0*/ __Vfunc_is_rs1_fpr__42__op;
    __Vfunc_is_rs1_fpr__42__op = 0;
    CData/*7:0*/ __Vfunc_is_rs1_fpr__45__op;
    __Vfunc_is_rs1_fpr__45__op = 0;
    CData/*7:0*/ __Vfunc_is_rs1_fpr__48__op;
    __Vfunc_is_rs1_fpr__48__op = 0;
    // Body
    __Vfunc_is_rs1_fpr__27__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__27__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__27__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__27__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__27__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__27__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__27__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__27__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__27__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__27__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__27__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__27__Vfuncout = 1U;
                goto __Vlabel257;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__27__Vfuncout = 0U;
                goto __Vlabel256;
            }
            __Vlabel257: ;
        }
        __Vlabel256: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0x1fdfU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
           | (0x3e0U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x10U] 
                                      >> 0x19U)) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
                           << 5U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x13U] 
                                     >> 0x16U)) & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0xeU] 
                                                   >> 0x13U)) 
                        & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x13U] 
                                   >> 0x1aU)) == (IData)(vlSelf->__Vfunc_is_rs1_fpr__27__Vfuncout)) 
                           << 5U))));
    __Vfunc_is_rs1_fpr__30__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__30__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__30__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__30__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__30__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__30__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__30__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__30__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__30__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__30__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__30__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__30__Vfuncout = 1U;
                goto __Vlabel259;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__30__Vfuncout = 0U;
                goto __Vlabel258;
            }
            __Vlabel259: ;
        }
        __Vlabel258: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0x1fbfU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
           | (0x7fc0U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x24U] 
                                       >> 0x15U)) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
                            << 6U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x27U] 
                                      >> 0x11U)) & 
                          (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x22U] 
                           >> 0xeU)) & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x27U] 
                                                >> 0x16U)) 
                                         == (IData)(vlSelf->__Vfunc_is_rs1_fpr__30__Vfuncout)) 
                                        << 6U))));
    __Vfunc_is_rs1_fpr__33__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__33__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__33__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__33__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__33__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__33__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__33__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__33__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__33__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__33__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__33__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__33__Vfuncout = 1U;
                goto __Vlabel261;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__33__Vfuncout = 0U;
                goto __Vlabel260;
            }
            __Vlabel261: ;
        }
        __Vlabel260: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0x1f7fU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
           | (0xfff80U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x38U] 
                                        >> 0x11U)) 
                              == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
                             << 7U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x3bU] 
                                       >> 0xcU)) & 
                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x36U] 
                            >> 9U)) & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x3bU] 
                                               >> 0x12U)) 
                                        == (IData)(vlSelf->__Vfunc_is_rs1_fpr__33__Vfuncout)) 
                                       << 7U))));
    __Vfunc_is_rs1_fpr__36__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__36__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__36__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__36__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__36__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__36__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__36__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__36__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__36__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__36__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__36__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__36__Vfuncout = 1U;
                goto __Vlabel263;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__36__Vfuncout = 0U;
                goto __Vlabel262;
            }
            __Vlabel263: ;
        }
        __Vlabel262: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0x1effU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
           | (0x1ffff00U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4cU] 
                                          >> 0xdU)) 
                                == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
                               << 8U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4fU] 
                                         >> 7U)) & 
                             (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4aU] 
                              >> 4U)) & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4fU] 
                                                 >> 0xeU)) 
                                          == (IData)(vlSelf->__Vfunc_is_rs1_fpr__36__Vfuncout)) 
                                         << 8U))));
    __Vfunc_is_rs1_fpr__39__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__39__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__39__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__39__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__39__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__39__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__39__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__39__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__39__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__39__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__39__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__39__Vfuncout = 1U;
                goto __Vlabel265;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__39__Vfuncout = 0U;
                goto __Vlabel264;
            }
            __Vlabel265: ;
        }
        __Vlabel264: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0x1dffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
           | (0x3ffffe00U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x60U] 
                                           >> 9U)) 
                                 == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
                                << 9U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x63U] 
                                          >> 2U)) & 
                              (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x5eU] 
                               << 1U)) & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x63U] 
                                                  >> 0xaU)) 
                                           == (IData)(vlSelf->__Vfunc_is_rs1_fpr__39__Vfuncout)) 
                                          << 9U))));
    __Vfunc_is_rs1_fpr__42__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__42__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__42__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__42__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__42__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__42__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__42__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__42__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__42__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__42__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__42__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__42__Vfuncout = 1U;
                goto __Vlabel267;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__42__Vfuncout = 0U;
                goto __Vlabel266;
            }
            __Vlabel267: ;
        }
        __Vlabel266: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0x1bffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
           | (0xfffffc00U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x74U] 
                                           >> 5U)) 
                                 == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
                                << 0xaU) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x77U] 
                                            << 3U)) 
                              & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x72U] 
                                 << 6U)) & (((1U & 
                                              (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x77U] 
                                               >> 6U)) 
                                             == (IData)(vlSelf->__Vfunc_is_rs1_fpr__42__Vfuncout)) 
                                            << 0xaU))));
    __Vfunc_is_rs1_fpr__45__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__45__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__45__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__45__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__45__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__45__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__45__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__45__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__45__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__45__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__45__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__45__Vfuncout = 1U;
                goto __Vlabel269;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__45__Vfuncout = 0U;
                goto __Vlabel268;
            }
            __Vlabel269: ;
        }
        __Vlabel268: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0x17ffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
           | (0xfffff800U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x88U] 
                                           >> 1U)) 
                                 == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
                                << 0xbU) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x8bU] 
                                            << 8U)) 
                              & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x86U] 
                                 << 0xbU)) & (((1U 
                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x8bU] 
                                                   >> 2U)) 
                                               == (IData)(vlSelf->__Vfunc_is_rs1_fpr__45__Vfuncout)) 
                                              << 0xbU))));
    __Vfunc_is_rs1_fpr__48__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__48__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__48__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__48__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__48__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__48__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__48__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__48__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__48__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__48__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__48__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__48__Vfuncout = 1U;
                goto __Vlabel271;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__48__Vfuncout = 0U;
                goto __Vlabel270;
            }
            __Vlabel271: ;
        }
        __Vlabel270: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0xfffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
           | (0x1000U & ((((((0x3fU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9cU] 
                                        << 3U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9bU] 
                                                  >> 0x1dU))) 
                             == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
                            << 0xcU) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9eU] 
                                        >> 0x13U)) 
                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x99U] 
                             >> 0x10U)) & (((1U & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9eU] 
                                                   >> 0x1eU)) 
                                            == (IData)(vlSelf->__Vfunc_is_rs1_fpr__48__Vfuncout)) 
                                           << 0xcU))));
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__127(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__127\n"); );
    // Init
    CData/*7:0*/ __Vfunc_is_rs2_fpr__28__op;
    __Vfunc_is_rs2_fpr__28__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__31__op;
    __Vfunc_is_rs2_fpr__31__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__34__op;
    __Vfunc_is_rs2_fpr__34__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__37__op;
    __Vfunc_is_rs2_fpr__37__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__40__op;
    __Vfunc_is_rs2_fpr__40__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__43__op;
    __Vfunc_is_rs2_fpr__43__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__46__op;
    __Vfunc_is_rs2_fpr__46__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__49__op;
    __Vfunc_is_rs2_fpr__49__op = 0;
    // Body
    __Vfunc_is_rs2_fpr__28__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__28__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__28__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__28__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__28__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__28__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__28__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__28__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__28__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__28__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__28__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__28__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__28__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__28__Vfuncout = 1U;
                goto __Vlabel273;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__28__Vfuncout = 0U;
                goto __Vlabel272;
            }
            __Vlabel273: ;
        }
        __Vlabel272: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0x1fdfU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
           | (0x3e0U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x10U] 
                                      >> 0x19U)) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
                           << 5U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x13U] 
                                     >> 0x16U)) & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0xeU] 
                                                   >> 0x13U)) 
                        & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x13U] 
                                   >> 0x1aU)) == (IData)(vlSelf->__Vfunc_is_rs2_fpr__28__Vfuncout)) 
                           << 5U))));
    __Vfunc_is_rs2_fpr__31__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__31__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__31__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__31__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__31__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__31__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__31__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__31__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__31__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__31__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__31__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__31__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__31__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__31__Vfuncout = 1U;
                goto __Vlabel275;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__31__Vfuncout = 0U;
                goto __Vlabel274;
            }
            __Vlabel275: ;
        }
        __Vlabel274: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0x1fbfU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
           | (0x7fc0U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x24U] 
                                       >> 0x15U)) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
                            << 6U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x27U] 
                                      >> 0x11U)) & 
                          (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x22U] 
                           >> 0xeU)) & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x27U] 
                                                >> 0x16U)) 
                                         == (IData)(vlSelf->__Vfunc_is_rs2_fpr__31__Vfuncout)) 
                                        << 6U))));
    __Vfunc_is_rs2_fpr__34__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__34__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__34__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__34__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__34__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__34__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__34__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__34__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__34__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__34__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__34__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__34__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__34__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__34__Vfuncout = 1U;
                goto __Vlabel277;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__34__Vfuncout = 0U;
                goto __Vlabel276;
            }
            __Vlabel277: ;
        }
        __Vlabel276: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0x1f7fU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
           | (0xfff80U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x38U] 
                                        >> 0x11U)) 
                              == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
                             << 7U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x3bU] 
                                       >> 0xcU)) & 
                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x36U] 
                            >> 9U)) & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x3bU] 
                                               >> 0x12U)) 
                                        == (IData)(vlSelf->__Vfunc_is_rs2_fpr__34__Vfuncout)) 
                                       << 7U))));
    __Vfunc_is_rs2_fpr__37__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__37__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__37__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__37__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__37__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__37__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__37__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__37__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__37__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__37__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__37__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__37__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__37__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__37__Vfuncout = 1U;
                goto __Vlabel279;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__37__Vfuncout = 0U;
                goto __Vlabel278;
            }
            __Vlabel279: ;
        }
        __Vlabel278: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0x1effU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
           | (0x1ffff00U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4cU] 
                                          >> 0xdU)) 
                                == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
                               << 8U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4fU] 
                                         >> 7U)) & 
                             (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4aU] 
                              >> 4U)) & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4fU] 
                                                 >> 0xeU)) 
                                          == (IData)(vlSelf->__Vfunc_is_rs2_fpr__37__Vfuncout)) 
                                         << 8U))));
    __Vfunc_is_rs2_fpr__40__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__40__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__40__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__40__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__40__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__40__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__40__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__40__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__40__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__40__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__40__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__40__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__40__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__40__Vfuncout = 1U;
                goto __Vlabel281;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__40__Vfuncout = 0U;
                goto __Vlabel280;
            }
            __Vlabel281: ;
        }
        __Vlabel280: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0x1dffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
           | (0x3ffffe00U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x60U] 
                                           >> 9U)) 
                                 == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
                                << 9U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x63U] 
                                          >> 2U)) & 
                              (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x5eU] 
                               << 1U)) & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x63U] 
                                                  >> 0xaU)) 
                                           == (IData)(vlSelf->__Vfunc_is_rs2_fpr__40__Vfuncout)) 
                                          << 9U))));
    __Vfunc_is_rs2_fpr__43__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__43__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__43__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__43__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__43__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__43__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__43__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__43__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__43__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__43__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__43__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__43__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__43__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__43__Vfuncout = 1U;
                goto __Vlabel283;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__43__Vfuncout = 0U;
                goto __Vlabel282;
            }
            __Vlabel283: ;
        }
        __Vlabel282: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0x1bffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
           | (0xfffffc00U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x74U] 
                                           >> 5U)) 
                                 == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
                                << 0xaU) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x77U] 
                                            << 3U)) 
                              & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x72U] 
                                 << 6U)) & (((1U & 
                                              (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x77U] 
                                               >> 6U)) 
                                             == (IData)(vlSelf->__Vfunc_is_rs2_fpr__43__Vfuncout)) 
                                            << 0xaU))));
    __Vfunc_is_rs2_fpr__46__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__46__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__46__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__46__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__46__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__46__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__46__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__46__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__46__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__46__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__46__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__46__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__46__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__46__Vfuncout = 1U;
                goto __Vlabel285;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__46__Vfuncout = 0U;
                goto __Vlabel284;
            }
            __Vlabel285: ;
        }
        __Vlabel284: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0x17ffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
           | (0xfffff800U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x88U] 
                                           >> 1U)) 
                                 == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
                                << 0xbU) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x8bU] 
                                            << 8U)) 
                              & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x86U] 
                                 << 0xbU)) & (((1U 
                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x8bU] 
                                                   >> 2U)) 
                                               == (IData)(vlSelf->__Vfunc_is_rs2_fpr__46__Vfuncout)) 
                                              << 0xbU))));
    __Vfunc_is_rs2_fpr__49__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__49__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__49__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__49__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__49__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__49__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__49__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__49__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__49__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__49__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__49__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__49__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__49__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__49__Vfuncout = 1U;
                goto __Vlabel287;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__49__Vfuncout = 0U;
                goto __Vlabel286;
            }
            __Vlabel287: ;
        }
        __Vlabel286: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0xfffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
           | (0x1000U & ((((((0x3fU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9cU] 
                                        << 3U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9bU] 
                                                  >> 0x1dU))) 
                             == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
                            << 0xcU) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9eU] 
                                        >> 0x13U)) 
                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x99U] 
                             >> 0x10U)) & (((1U & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9eU] 
                                                   >> 0x1eU)) 
                                            == (IData)(vlSelf->__Vfunc_is_rs2_fpr__49__Vfuncout)) 
                                           << 0xcU))));
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__128(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__128\n"); );
    // Init
    CData/*7:0*/ __Vfunc_is_rs1_fpr__51__op;
    __Vfunc_is_rs1_fpr__51__op = 0;
    // Body
    __Vfunc_is_rs1_fpr__51__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__51__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__51__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__51__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__51__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__51__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__51__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__51__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__51__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__51__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__51__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__51__Vfuncout = 1U;
                goto __Vlabel289;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__51__Vfuncout = 0U;
                goto __Vlabel288;
            }
            __Vlabel289: ;
        }
        __Vlabel288: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_valid_sb_iro 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs1__DOT__gen_arbiter__DOT__req_nodes) 
           & ((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
              | (IData)(vlSelf->__Vfunc_is_rs1_fpr__51__Vfuncout)));
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__129(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__129\n"); );
    // Init
    CData/*7:0*/ __Vfunc_is_rs2_fpr__52__op;
    __Vfunc_is_rs2_fpr__52__op = 0;
    // Body
    __Vfunc_is_rs2_fpr__52__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__52__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__52__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__52__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__52__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__52__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__52__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__52__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__52__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__52__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__52__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__52__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__52__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__52__Vfuncout = 1U;
                goto __Vlabel291;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__52__Vfuncout = 0U;
                goto __Vlabel290;
            }
            __Vlabel291: ;
        }
        __Vlabel290: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_valid_iro_sb 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs2__DOT__gen_arbiter__DOT__req_nodes) 
           & ((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
              | (IData)(vlSelf->__Vfunc_is_rs2_fpr__52__Vfuncout)));
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__141(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__141\n"); );
    // Init
    CData/*3:0*/ __Vfunc_get_opgroup__79__op;
    __Vfunc_get_opgroup__79__op = 0;
    // Body
    __Vfunc_get_opgroup__79__op = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____Vcellinp__fpu_gen__DOT__i_fpnew_bulk__op_i;
    {
        {
            {
                {
                    {
                        if ((8U & (IData)(__Vfunc_get_opgroup__79__op))) {
                            if ((4U & (IData)(__Vfunc_get_opgroup__79__op))) {
                                if ((2U & (IData)(__Vfunc_get_opgroup__79__op))) {
                                    if ((1U & (IData)(__Vfunc_get_opgroup__79__op))) {
                                        vlSelf->__Vfunc_get_opgroup__79__Vfuncout = 2U;
                                        goto __Vlabel292;
                                    } else {
                                        vlSelf->__Vfunc_get_opgroup__79__Vfuncout = 3U;
                                        goto __Vlabel293;
                                    }
                                } else {
                                    vlSelf->__Vfunc_get_opgroup__79__Vfuncout = 3U;
                                    goto __Vlabel293;
                                }
                            } else if ((2U & (IData)(__Vfunc_get_opgroup__79__op))) {
                                vlSelf->__Vfunc_get_opgroup__79__Vfuncout = 3U;
                                goto __Vlabel293;
                            } else {
                                vlSelf->__Vfunc_get_opgroup__79__Vfuncout = 2U;
                                goto __Vlabel294;
                            }
                        } else if ((4U & (IData)(__Vfunc_get_opgroup__79__op))) {
                            if ((2U & (IData)(__Vfunc_get_opgroup__79__op))) {
                                vlSelf->__Vfunc_get_opgroup__79__Vfuncout = 2U;
                                goto __Vlabel294;
                            } else {
                                vlSelf->__Vfunc_get_opgroup__79__Vfuncout = 1U;
                                goto __Vlabel295;
                            }
                        } else {
                            vlSelf->__Vfunc_get_opgroup__79__Vfuncout = 0U;
                            goto __Vlabel296;
                        }
                        __Vlabel296: ;
                    }
                    __Vlabel295: ;
                }
                __Vlabel294: ;
            }
            __Vlabel293: ;
        }
        __Vlabel292: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_in_ready 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_in_valid) 
           & (((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__in_valid) 
                 & ((4U >= (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____Vcellinp__fpu_gen__DOT__i_fpnew_bulk__dst_fmt_i)) 
                    & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__fmt_in_ready) 
                       >> (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____Vcellinp__fpu_gen__DOT__i_fpnew_bulk__dst_fmt_i)))) 
                << 3U) | ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__2__KET____DOT__in_valid) 
                            & ((4U >= (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____Vcellinp__fpu_gen__DOT__i_fpnew_bulk__dst_fmt_i)) 
                               & (((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__2__KET____DOT__i_opgroup_block__DOT__gen_parallel_slices__BRA__1__KET____DOT__active_format__DOT__i_fmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_noncomp__DOT__inp_pipe_ready)) 
                                   | (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__2__KET____DOT__i_opgroup_block__DOT__gen_parallel_slices__BRA__0__KET____DOT__active_format__DOT__i_fmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_noncomp__DOT__inp_pipe_ready) 
                                            >> 1U))) 
                                  >> (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____Vcellinp__fpu_gen__DOT__i_fpnew_bulk__dst_fmt_i)))) 
                           << 2U) | ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__in_valid) 
                                       & ((4U >= (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____Vcellinp__fpu_gen__DOT__i_fpnew_bulk__dst_fmt_i)) 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__fmt_in_ready) 
                                             >> (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____Vcellinp__fpu_gen__DOT__i_fpnew_bulk__dst_fmt_i)))) 
                                      << 1U) | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__in_valid) 
                                                & ((4U 
                                                    >= (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____Vcellinp__fpu_gen__DOT__i_fpnew_bulk__dst_fmt_i)) 
                                                   & (((2U 
                                                        & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__gen_parallel_slices__BRA__1__KET____DOT__active_format__DOT__i_fmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fma__DOT__inp_pipe_ready)) 
                                                       | (1U 
                                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__0__KET____DOT__i_opgroup_block__DOT__gen_parallel_slices__BRA__0__KET____DOT__active_format__DOT__i_fmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fma__DOT__inp_pipe_ready) 
                                                             >> 1U))) 
                                                      >> (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____Vcellinp__fpu_gen__DOT__i_fpnew_bulk__dst_fmt_i))))))) 
              >> (IData)(vlSelf->__Vfunc_get_opgroup__79__Vfuncout)));
}

extern const VlUnpacked<CData/*0:0*/, 128> Variane_tiny_soc__ConstPool__TABLE_hc019c758_0;
extern const VlUnpacked<CData/*0:0*/, 128> Variane_tiny_soc__ConstPool__TABLE_h3f10331a_0;
extern const VlUnpacked<CData/*1:0*/, 128> Variane_tiny_soc__ConstPool__TABLE_h86314493_0;

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__145(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__145\n"); );
    // Init
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_hc7552e30__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_hc7552e30__0 = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__in_ready;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__in_ready = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__out_valid;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__out_valid = 0;
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT____VdfgTmp_haa4a8797__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT____VdfgTmp_haa4a8797__0 = 0;
    CData/*6:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    // Body
    __Vtableidx3 = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_ctrl_ex) 
                     << 6U) | ((0x20U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__out_pipe_ready) 
                                         << 4U)) | 
                               ((0x10U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__divsqrt_done) 
                                          << 4U)) | 
                                (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__unit_ready) 
                                  << 3U) | ((4U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__inp_pipe_valid_q) 
                                                   << 2U)) 
                                            | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__state_q))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__in_ready 
        = Variane_tiny_soc__ConstPool__TABLE_hc019c758_0
        [__Vtableidx3];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__out_valid 
        = Variane_tiny_soc__ConstPool__TABLE_h3f10331a_0
        [__Vtableidx3];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__state_d 
        = Variane_tiny_soc__ConstPool__TABLE_h86314493_0
        [__Vtableidx3];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__out_pipe_valid_q 
        = ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__out_pipe_valid_q)) 
           | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__out_valid) 
              << 1U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__divsqrt_ready 
        = ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__divsqrt_ready)) 
           | (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__in_ready));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT____VdfgTmp_haa4a8797__0 
        = ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flush_ctrl_ex)) 
           & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__in_ready));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_hc7552e30__0 
        = (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__out_pipe_valid_q));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp 
        = ((0x1eU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp)) 
           | (IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_hc7552e30__0));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_hc7552e30__0 = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp 
        = ((0x1dU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp)) 
           | ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_hc7552e30__0) 
              << 1U));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_hc7552e30__0 = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp 
        = ((0x1bU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp)) 
           | ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_hc7552e30__0) 
              << 2U));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_hc7552e30__0 = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp 
        = ((0x17U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp)) 
           | ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_hc7552e30__0) 
              << 3U));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_hc7552e30__0 = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT__gen_lzc__DOT__in_tmp)) 
           | ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__i_arbiter__DOT__gen_arbiter__DOT__gen_int_rr__DOT__gen_fair_arb__DOT__i_lzc_lower__DOT____Vlvbound_hc7552e30__0) 
              << 4U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__sqrt_valid 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__inp_pipe_valid_q) 
           & ((4U != (0xfU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__inp_pipe_op_q))) 
              & (IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT____VdfgTmp_haa4a8797__0)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__div_valid 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__inp_pipe_valid_q) 
           & ((4U == (0xfU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__inp_pipe_op_q))) 
              & (IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT____VdfgTmp_haa4a8797__0)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Sign_z_DN 
        = (1U & (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__div_valid) 
                  & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__unit_ready))
                  ? ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Sign_a_D) 
                     ^ ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__divsqrt_fmt))
                         ? ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__divsqrt_fmt))
                             ? (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__inp_pipe_operands_q[2U] 
                                >> 0xfU) : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__inp_pipe_operands_q[2U] 
                                            >> 0xfU))
                         : ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__divsqrt_fmt))
                             ? (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__inp_pipe_operands_q[3U] 
                                >> 0x1fU) : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__inp_pipe_operands_q[2U] 
                                             >> 0x1fU))))
                  : (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__unit_ready) 
                      & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__sqrt_valid))
                      ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Sign_a_D)
                      : (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Sign_z_DP))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__Start_S 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__div_valid) 
           | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__sqrt_valid));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT____VdfgTmp_h7840609b__0 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__Start_S) 
           & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__unit_ready));
    if (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT____VdfgTmp_h7840609b__0) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__RM_DN 
            = (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__inp_pipe_rnd_mode_q));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Inf_a_SN 
            = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Exp_a_prenorm_Inf_NaN_S) 
               & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Mant_a_prenorm_zero_S));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Inf_b_SN 
            = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Exp_b_prenorm_Inf_NaN_S) 
               & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Mant_b_prenorm_zero_S));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Zero_a_SN 
            = ((~ (IData)((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Exp_a_D)))) 
               & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Mant_a_prenorm_zero_S));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Zero_b_SN 
            = ((~ (IData)((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Exp_b_D)))) 
               & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Mant_b_prenorm_zero_S));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__NaN_a_SN 
            = ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Mant_a_prenorm_zero_S)) 
               & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Exp_a_prenorm_Inf_NaN_S));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__NaN_b_SN 
            = ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Mant_b_prenorm_zero_S)) 
               & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Exp_b_prenorm_Inf_NaN_S));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__SNaN_SN 
            = (((~ (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Mant_a_NonH_D 
                            >> 0x33U))) & ((0U != (0x7ffffffffffffULL 
                                                   & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Mant_a_NonH_D)) 
                                           & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__NaN_a_SN))) 
               | ((~ (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Mant_b_NonH_D 
                              >> 0x33U))) & ((0U != 
                                              (0x7ffffffffffffULL 
                                               & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Mant_b_NonH_D)) 
                                             & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__NaN_b_SN))));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__Special_case_SB 
            = (1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__div_valid)
                         ? ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Zero_a_SN) 
                            | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Zero_b_SN) 
                               | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Inf_a_SN) 
                                  | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Inf_b_SN) 
                                     | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__NaN_a_SN) 
                                        | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__NaN_b_SN))))))
                         : ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Zero_a_SN) 
                            | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Inf_a_SN) 
                               | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__NaN_a_SN) 
                                  | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Sign_a_D)))))));
    } else {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__RM_DN 
            = (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__RM_DP));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Inf_a_SN 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Inf_a_SP;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Inf_b_SN 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Inf_b_SP;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Zero_a_SN 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Zero_a_SP;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Zero_b_SN 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Zero_b_SP;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__NaN_a_SN 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__NaN_a_SP;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__NaN_b_SN 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__NaN_b_SP;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__SNaN_SN 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__SNaN_SP;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__Special_case_SB = 0U;
    }
}

extern const VlWide<10>/*319:0*/ Variane_tiny_soc__ConstPool__CONST_h895f8a77_0;

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__169(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__169\n"); );
    // Init
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result = 0;
    SData/*11:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__input_exp;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__input_exp = 0;
    SData/*11:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_exp;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_exp = 0;
    SData/*11:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__final_exp;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__final_exp = 0;
    VlWide<5>/*128:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant;
    VL_ZERO_W(129, __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant);
    VlWide<5>/*128:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant;
    VL_ZERO_W(129, __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant);
    CData/*6:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__denorm_shamt;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__denorm_shamt = 0;
    CData/*1:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__round_sticky_bits;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__round_sticky_bits = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__pre_round_abs;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__pre_round_abs = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_int_res;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_int_res = 0;
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_hec95360f__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_hec95360f__0 = 0;
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_hc52cc2ab__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_hc52cc2ab__0 = 0;
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_h822561bc__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_h822561bc__0 = 0;
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_h665029cf__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_h665029cf__0 = 0;
    IData/*31:0*/ __Vfunc_bias__93__Vfuncout;
    __Vfunc_bias__93__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_bias__93__fmt;
    __Vfunc_bias__93__fmt = 0;
    CData/*1:0*/ __Vfunc_int_width__96__ifmt;
    __Vfunc_int_width__96__ifmt = 0;
    IData/*31:0*/ __Vfunc_exp_bits__97__Vfuncout;
    __Vfunc_exp_bits__97__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_exp_bits__97__fmt;
    __Vfunc_exp_bits__97__fmt = 0;
    IData/*31:0*/ __Vfunc_man_bits__99__Vfuncout;
    __Vfunc_man_bits__99__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_man_bits__99__fmt;
    __Vfunc_man_bits__99__fmt = 0;
    IData/*31:0*/ __Vfunc_man_bits__100__Vfuncout;
    __Vfunc_man_bits__100__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_man_bits__100__fmt;
    __Vfunc_man_bits__100__fmt = 0;
    VlWide<5>/*159:0*/ __Vtemp_h3de61bc4__0;
    VlWide<5>/*159:0*/ __Vtemp_h9ba152a1__0;
    VlWide<5>/*159:0*/ __Vtemp_hd71a0f80__0;
    VlWide<10>/*319:0*/ __Vtemp_h85a2160d__0;
    VlWide<5>/*159:0*/ __Vtemp_h3a107c9a__0;
    VlWide<5>/*159:0*/ __Vtemp_h7b6604bd__0;
    VlWide<6>/*191:0*/ __Vtemp_h5c106535__0;
    VlWide<6>/*191:0*/ __Vtemp_h62827ffa__0;
    VlWide<7>/*223:0*/ __Vtemp_he5b2875d__0;
    VlWide<7>/*223:0*/ __Vtemp_h87437439__0;
    VlWide<8>/*255:0*/ __Vtemp_h878d28d1__0;
    VlWide<8>/*255:0*/ __Vtemp_h3ab2d48d__0;
    VlWide<9>/*287:0*/ __Vtemp_h3e2a6cba__0;
    VlWide<9>/*287:0*/ __Vtemp_h75b78c7c__0;
    VlWide<10>/*319:0*/ __Vtemp_ha0565a84__0;
    VlWide<10>/*319:0*/ __Vtemp_h6c9b1b2f__0;
    VlWide<10>/*319:0*/ __Vtemp_h9c1a21da__0;
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_exp_q 
        = ((0xfffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_exp_q) 
           | (0xfff000U & (((0xcU == (0xfU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_op_q)))
                             ? ((IData)(0x3fU) - (0x3fU 
                                                  & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U]))
                             : ((((((0x3bU >= (0x3fU 
                                               & ((IData)(0xcU) 
                                                  * 
                                                  (7U 
                                                   & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_src_fmt_q)))))
                                     ? (IData)(((0xfffffffff000000ULL 
                                                 | (QData)((IData)(
                                                                   ((0x7ff000U 
                                                                     & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_operands_q[1U] 
                                                                        >> 8U)) 
                                                                    | (0xfffU 
                                                                       & VL_EXTENDS_II(12,9, 
                                                                                (0xffU 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_operands_q[0U] 
                                                                                >> 0x17U)))))))) 
                                                >> 
                                                (0x3fU 
                                                 & ((IData)(0xcU) 
                                                    * 
                                                    (7U 
                                                     & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_src_fmt_q))))))
                                     : 0U) + VL_EXTENDS_II(12,2, 
                                                           ((0x27U 
                                                             >= 
                                                             ((IData)(6U) 
                                                              + 
                                                              (0x38U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_src_fmt_q) 
                                                                  << 3U)))) 
                                                            & (IData)(
                                                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__info 
                                                                       >> 
                                                                       ((IData)(6U) 
                                                                        + 
                                                                        (0x38U 
                                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_src_fmt_q) 
                                                                            << 3U)))))))) 
                                  - (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__src_bias)) 
                                 - (0x3fU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])) 
                                + ((0x3bU >= (0x3fU 
                                              & ((IData)(0xcU) 
                                                 * 
                                                 (7U 
                                                  & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_src_fmt_q)))))
                                    ? (IData)((0xfffffffff00b028ULL 
                                               >> (0x3fU 
                                                   & ((IData)(0xcU) 
                                                      * 
                                                      (7U 
                                                       & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_src_fmt_q))))))
                                    : 0U))) << 0xcU)));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__input_exp 
        = (0xfffU & ((0xcU == (0xfU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_op_q)))
                      ? ((IData)(0x3fU) - (0x3fU & 
                                           vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U]))
                      : ((((((0x3bU >= (0x3fU & ((IData)(0xcU) 
                                                 * 
                                                 (7U 
                                                  & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_src_fmt_q)))))
                              ? (IData)(((0xfffffffff000000ULL 
                                          | (QData)((IData)(
                                                            ((0x7ff000U 
                                                              & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_operands_q[1U] 
                                                                 >> 8U)) 
                                                             | (0xfffU 
                                                                & VL_EXTENDS_II(12,9, 
                                                                                (0xffU 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_operands_q[0U] 
                                                                                >> 0x17U)))))))) 
                                         >> (0x3fU 
                                             & ((IData)(0xcU) 
                                                * (7U 
                                                   & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_src_fmt_q))))))
                              : 0U) + VL_EXTENDS_II(12,2, 
                                                    ((0x27U 
                                                      >= 
                                                      ((IData)(6U) 
                                                       + 
                                                       (0x38U 
                                                        & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_src_fmt_q) 
                                                           << 3U)))) 
                                                     & (IData)(
                                                               (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__info 
                                                                >> 
                                                                ((IData)(6U) 
                                                                 + 
                                                                 (0x38U 
                                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_src_fmt_q) 
                                                                     << 3U)))))))) 
                           - (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__src_bias)) 
                          - (0x3fU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])) 
                         + ((0x3bU >= (0x3fU & ((IData)(0xcU) 
                                                * (7U 
                                                   & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_src_fmt_q)))))
                             ? (IData)((0xfffffffff00b028ULL 
                                        >> (0x3fU & 
                                            ((IData)(0xcU) 
                                             * (7U 
                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_src_fmt_q))))))
                             : 0U))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_mant_q[2U] 
        = (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__encoded_mant 
                   << (0x3fU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_mant_q[3U] 
        = (IData)(((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__encoded_mant 
                    << (0x3fU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__i_lzc__DOT__gen_lzc__DOT__index_nodes[0U])) 
                   >> 0x20U));
    __Vfunc_int_width__96__ifmt = (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_int_fmt_q));
    {
        {
            {
                {
                    if ((2U & (IData)(__Vfunc_int_width__96__ifmt))) {
                        if ((1U & (IData)(__Vfunc_int_width__96__ifmt))) {
                            vlSelf->__Vfunc_int_width__96__Vfuncout = 0x40U;
                            goto __Vlabel297;
                        } else {
                            vlSelf->__Vfunc_int_width__96__Vfuncout = 0x20U;
                            goto __Vlabel298;
                        }
                    } else if ((1U & (IData)(__Vfunc_int_width__96__ifmt))) {
                        vlSelf->__Vfunc_int_width__96__Vfuncout = 0x10U;
                        goto __Vlabel299;
                    } else {
                        vlSelf->__Vfunc_int_width__96__Vfuncout = 8U;
                        goto __Vlabel300;
                    }
                    __Vlabel300: ;
                }
                __Vlabel299: ;
            }
            __Vlabel298: ;
        }
        __Vlabel297: ;
    }
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_hec95360f__0 
        = VL_GTES_III(32, VL_EXTENDS_II(32,12, (0xfffU 
                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_exp_q)), 
                      ((vlSelf->__Vfunc_int_width__96__Vfuncout 
                        - (IData)(1U)) + (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_op_mod_q))));
    __Vfunc_bias__93__fmt = (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__inp_pipe_dst_fmt_q));
    __Vfunc_bias__93__Vfuncout = (VL_POWSS_III(32,32,32, (IData)(2U), 
                                               (((0x13fU 
                                                  >= 
                                                  (0x1ffU 
                                                   & ((IData)(0x20U) 
                                                      + 
                                                      (((IData)(4U) 
                                                        - (IData)(__Vfunc_bias__93__fmt)) 
                                                       << 6U))))
                                                  ? 
                                                 (((0U 
                                                    == 
                                                    (0x1fU 
                                                     & ((IData)(0x20U) 
                                                        + 
                                                        (((IData)(4U) 
                                                          - (IData)(__Vfunc_bias__93__fmt)) 
                                                         << 6U))))
                                                    ? 0U
                                                    : 
                                                   (Variane_tiny_soc__ConstPool__CONST_h895f8a77_0[
                                                    (((IData)(0x1fU) 
                                                      + 
                                                      (0x1ffU 
                                                       & ((IData)(0x20U) 
                                                          + 
                                                          (((IData)(4U) 
                                                            - (IData)(__Vfunc_bias__93__fmt)) 
                                                           << 6U)))) 
                                                     >> 5U)] 
                                                    << 
                                                    ((IData)(0x20U) 
                                                     - 
                                                     (0x1fU 
                                                      & ((IData)(0x20U) 
                                                         + 
                                                         (((IData)(4U) 
                                                           - (IData)(__Vfunc_bias__93__fmt)) 
                                                          << 6U)))))) 
                                                  | (Variane_tiny_soc__ConstPool__CONST_h895f8a77_0[
                                                     (0xfU 
                                                      & (((IData)(0x20U) 
                                                          + 
                                                          (((IData)(4U) 
                                                            - (IData)(__Vfunc_bias__93__fmt)) 
                                                           << 6U)) 
                                                         >> 5U))] 
                                                     >> 
                                                     (0x1fU 
                                                      & ((IData)(0x20U) 
                                                         + 
                                                         (((IData)(4U) 
                                                           - (IData)(__Vfunc_bias__93__fmt)) 
                                                          << 6U)))))
                                                  : 0U) 
                                                - (IData)(1U)), 1,0) 
                                  - (IData)(1U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_exp 
        = (0xfffU & (VL_EXTENDS_II(12,12, (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__input_exp)) 
                     + __Vfunc_bias__93__Vfuncout));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dest_exp_q 
        = ((0xfffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dest_exp_q) 
           | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_exp) 
              << 0xcU));
    __Vfunc_man_bits__99__fmt = (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q));
    __Vfunc_man_bits__99__Vfuncout = ((0x13fU >= (0x1ffU 
                                                  & (((IData)(4U) 
                                                      - (IData)(__Vfunc_man_bits__99__fmt)) 
                                                     << 6U)))
                                       ? (((0U == (0x1fU 
                                                   & (((IData)(4U) 
                                                       - (IData)(__Vfunc_man_bits__99__fmt)) 
                                                      << 6U)))
                                            ? 0U : 
                                           (Variane_tiny_soc__ConstPool__CONST_h895f8a77_0[
                                            (((IData)(0x1fU) 
                                              + (0x1ffU 
                                                 & (((IData)(4U) 
                                                     - (IData)(__Vfunc_man_bits__99__fmt)) 
                                                    << 6U))) 
                                             >> 5U)] 
                                            << ((IData)(0x20U) 
                                                - (0x1fU 
                                                   & (((IData)(4U) 
                                                       - (IData)(__Vfunc_man_bits__99__fmt)) 
                                                      << 6U))))) 
                                          | (Variane_tiny_soc__ConstPool__CONST_h895f8a77_0[
                                             (0xeU 
                                              & (((IData)(4U) 
                                                  - (IData)(__Vfunc_man_bits__99__fmt)) 
                                                 << 1U))] 
                                             >> (0x1fU 
                                                 & (((IData)(4U) 
                                                     - (IData)(__Vfunc_man_bits__99__fmt)) 
                                                    << 6U))))
                                       : 0U);
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_h822561bc__0 
        = (VL_GTS_III(32, 1U, VL_EXTENDS_II(32,12, 
                                            (0xfffU 
                                             & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dest_exp_q))) 
           & VL_GTES_III(32, VL_EXTENDS_II(32,12, (0xfffU 
                                                   & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dest_exp_q)), 
                         (- __Vfunc_man_bits__99__Vfuncout)));
    __Vfunc_man_bits__100__fmt = (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q));
    __Vfunc_man_bits__100__Vfuncout = ((0x13fU >= (0x1ffU 
                                                   & (((IData)(4U) 
                                                       - (IData)(__Vfunc_man_bits__100__fmt)) 
                                                      << 6U)))
                                        ? (((0U == 
                                             (0x1fU 
                                              & (((IData)(4U) 
                                                  - (IData)(__Vfunc_man_bits__100__fmt)) 
                                                 << 6U)))
                                             ? 0U : 
                                            (Variane_tiny_soc__ConstPool__CONST_h895f8a77_0[
                                             (((IData)(0x1fU) 
                                               + (0x1ffU 
                                                  & (((IData)(4U) 
                                                      - (IData)(__Vfunc_man_bits__100__fmt)) 
                                                     << 6U))) 
                                              >> 5U)] 
                                             << ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & (((IData)(4U) 
                                                      - (IData)(__Vfunc_man_bits__100__fmt)) 
                                                     << 6U))))) 
                                           | (Variane_tiny_soc__ConstPool__CONST_h895f8a77_0[
                                              (0xeU 
                                               & (((IData)(4U) 
                                                   - (IData)(__Vfunc_man_bits__100__fmt)) 
                                                  << 1U))] 
                                              >> (0x1fU 
                                                  & (((IData)(4U) 
                                                      - (IData)(__Vfunc_man_bits__100__fmt)) 
                                                     << 6U))))
                                        : 0U);
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_h665029cf__0 
        = VL_LTS_III(32, VL_EXTENDS_II(32,12, (0xfffU 
                                               & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dest_exp_q)), 
                     (- __Vfunc_man_bits__100__Vfuncout));
    __Vfunc_exp_bits__97__fmt = (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q));
    __Vfunc_exp_bits__97__Vfuncout = ((0x13fU >= (0x1ffU 
                                                  & ((IData)(0x20U) 
                                                     + 
                                                     (((IData)(4U) 
                                                       - (IData)(__Vfunc_exp_bits__97__fmt)) 
                                                      << 6U))))
                                       ? (((0U == (0x1fU 
                                                   & ((IData)(0x20U) 
                                                      + 
                                                      (((IData)(4U) 
                                                        - (IData)(__Vfunc_exp_bits__97__fmt)) 
                                                       << 6U))))
                                            ? 0U : 
                                           (Variane_tiny_soc__ConstPool__CONST_h895f8a77_0[
                                            (((IData)(0x1fU) 
                                              + (0x1ffU 
                                                 & ((IData)(0x20U) 
                                                    + 
                                                    (((IData)(4U) 
                                                      - (IData)(__Vfunc_exp_bits__97__fmt)) 
                                                     << 6U)))) 
                                             >> 5U)] 
                                            << ((IData)(0x20U) 
                                                - (0x1fU 
                                                   & ((IData)(0x20U) 
                                                      + 
                                                      (((IData)(4U) 
                                                        - (IData)(__Vfunc_exp_bits__97__fmt)) 
                                                       << 6U)))))) 
                                          | (Variane_tiny_soc__ConstPool__CONST_h895f8a77_0[
                                             (0xfU 
                                              & (((IData)(0x20U) 
                                                  + 
                                                  (((IData)(4U) 
                                                    - (IData)(__Vfunc_exp_bits__97__fmt)) 
                                                   << 6U)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x20U) 
                                                    + 
                                                    (((IData)(4U) 
                                                      - (IData)(__Vfunc_exp_bits__97__fmt)) 
                                                     << 6U)))))
                                       : 0U);
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_hc52cc2ab__0 
        = (1U & (VL_GTES_III(32, VL_EXTENDS_II(32,12, 
                                               (0xfffU 
                                                & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dest_exp_q)), 
                             (VL_POWSS_III(32,32,32, (IData)(2U), __Vfunc_exp_bits__97__Vfuncout, 1,0) 
                              - (IData)(1U))) | ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_src_is_int_q)) 
                                                 & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_info_q) 
                                                    >> 4U))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__of_before_round = 0U;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__final_exp 
        = (0xfffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dest_exp_q);
    __Vtemp_h3de61bc4__0[0U] = (IData)((((QData)((IData)(
                                                         vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_mant_q[1U])) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_mant_q[0U]))));
    __Vtemp_h3de61bc4__0[1U] = (IData)(((((QData)((IData)(
                                                          vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_mant_q[1U])) 
                                          << 0x20U) 
                                         | (QData)((IData)(
                                                           vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_mant_q[0U]))) 
                                        >> 0x20U));
    __Vtemp_h3de61bc4__0[2U] = 0U;
    __Vtemp_h3de61bc4__0[3U] = 0U;
    __Vtemp_h3de61bc4__0[4U] = 0U;
    VL_SHIFTL_WWI(129,129,32, __Vtemp_h9ba152a1__0, __Vtemp_h3de61bc4__0, 0x41U);
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant[0U] 
        = __Vtemp_h9ba152a1__0[0U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant[1U] 
        = __Vtemp_h9ba152a1__0[1U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant[2U] 
        = __Vtemp_h9ba152a1__0[2U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant[3U] 
        = __Vtemp_h9ba152a1__0[3U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant[4U] 
        = (1U & __Vtemp_h9ba152a1__0[4U]);
    if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_is_int_q)))) {
        if (i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_hc52cc2ab__0) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__final_exp 
                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_he1db295d__0;
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant[0U] = 0xffffffffU;
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant[1U] = 0xffffffffU;
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant[2U] = 0xffffffffU;
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant[3U] = 0xffffffffU;
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant[4U] = 1U;
        } else if (i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_h822561bc__0) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__final_exp = 0U;
        } else if (i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_h665029cf__0) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__final_exp = 0U;
        }
    }
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__denorm_shamt 
        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_h671a6be6__0;
    if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_is_int_q))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__denorm_shamt 
            = (0x7fU & ((IData)(0x3fU) - vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_exp_q));
        if (i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_hec95360f__0) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__of_before_round = 1U;
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__denorm_shamt = 0U;
        } else if (VL_GTS_III(32, 0xffffffffU, VL_EXTENDS_II(32,12, 
                                                             (0xfffU 
                                                              & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_exp_q)))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__denorm_shamt = 0x41U;
        }
    } else {
        if (i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_hc52cc2ab__0) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__of_before_round = 1U;
        }
        if ((1U & (~ (IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_hc52cc2ab__0)))) {
            if (i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_h822561bc__0) {
                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__denorm_shamt 
                    = (0x7fU & (((IData)(1U) + (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__denorm_shamt)) 
                                - (0xfffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dest_exp_q)));
            } else if (i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT____VdfgExtracted_h665029cf__0) {
                vlSelf->__Vfunc_man_bits__94__fmt = 
                    (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q));
                vlSelf->__Vfunc_man_bits__94__Vfuncout 
                    = ((0x13fU >= (0x1ffU & (((IData)(4U) 
                                              - (IData)(vlSelf->__Vfunc_man_bits__94__fmt)) 
                                             << 6U)))
                        ? (((0U == (0x1fU & (((IData)(4U) 
                                              - (IData)(vlSelf->__Vfunc_man_bits__94__fmt)) 
                                             << 6U)))
                             ? 0U : (Variane_tiny_soc__ConstPool__CONST_h895f8a77_0[
                                     (((IData)(0x1fU) 
                                       + (0x1ffU & 
                                          (((IData)(4U) 
                                            - (IData)(vlSelf->__Vfunc_man_bits__94__fmt)) 
                                           << 6U))) 
                                      >> 5U)] << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & (((IData)(4U) 
                                                       - (IData)(vlSelf->__Vfunc_man_bits__94__fmt)) 
                                                      << 6U))))) 
                           | (Variane_tiny_soc__ConstPool__CONST_h895f8a77_0[
                              (0xeU & (((IData)(4U) 
                                        - (IData)(vlSelf->__Vfunc_man_bits__94__fmt)) 
                                       << 1U))] >> 
                              (0x1fU & (((IData)(4U) 
                                         - (IData)(vlSelf->__Vfunc_man_bits__94__fmt)) 
                                        << 6U)))) : 0U);
                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__denorm_shamt 
                    = (0x7fU & ((IData)(2U) + ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__denorm_shamt) 
                                               + vlSelf->__Vfunc_man_bits__94__Vfuncout)));
            }
        }
    }
    VL_SHIFTR_WWI(129,129,7, __Vtemp_hd71a0f80__0, __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__preshift_mant, (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__denorm_shamt));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[0U] 
        = __Vtemp_hd71a0f80__0[0U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[1U] 
        = __Vtemp_hd71a0f80__0[1U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[2U] 
        = __Vtemp_hd71a0f80__0[2U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[3U] 
        = __Vtemp_hd71a0f80__0[3U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[4U] 
        = (1U & __Vtemp_hd71a0f80__0[4U]);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_pre_round_abs[4U] 
        = (IData)((- (QData)((IData)((1U & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[3U])))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_pre_round_abs[5U] 
        = (IData)(((- (QData)((IData)((1U & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[3U])))) 
                   >> 0x20U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_pre_round_abs[4U] 
        = ((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[3U] 
            << 0x1fU) | (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[2U] 
                         >> 1U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_pre_round_abs[6U] 
        = (IData)((- (QData)((IData)((1U & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[4U])))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_pre_round_abs[7U] 
        = (IData)(((- (QData)((IData)((1U & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[4U])))) 
                   >> 0x20U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_pre_round_abs[6U] 
        = (IData)((((QData)((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[4U])) 
                    << 0x3fU) | (((QData)((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[3U])) 
                                  << 0x1fU) | ((QData)((IData)(
                                                               __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[2U])) 
                                               >> 1U))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_pre_round_abs[7U] 
        = (IData)(((((QData)((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[4U])) 
                     << 0x3fU) | (((QData)((IData)(
                                                   __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[3U])) 
                                   << 0x1fU) | ((QData)((IData)(
                                                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[2U])) 
                                                >> 1U))) 
                   >> 0x20U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fp_round_sticky_bits 
        = ((2U & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[2U] 
                  >> 0xaU)) | (0U != ((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[0U] 
                                       | __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[1U]) 
                                      | (0x7ffU & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[2U]))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__int_round_sticky_bits 
        = ((2U & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[2U] 
                  << 1U)) | (0U != (((QData)((IData)(
                                                     __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[1U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[0U])))));
    __Vtemp_h85a2160d__0[0U] = (IData)((QData)((IData)(
                                                       ((0x7f800000U 
                                                         & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__final_exp) 
                                                            << 0x17U)) 
                                                        | (0x7fffffU 
                                                           & ((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[3U] 
                                                               << 0x14U) 
                                                              | (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[2U] 
                                                                 >> 0xcU)))))));
    __Vtemp_h85a2160d__0[1U] = (IData)(((QData)((IData)(
                                                        ((0x7f800000U 
                                                          & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__final_exp) 
                                                             << 0x17U)) 
                                                         | (0x7fffffU 
                                                            & ((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[3U] 
                                                                << 0x14U) 
                                                               | (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[2U] 
                                                                  >> 0xcU)))))) 
                                        >> 0x20U));
    __Vtemp_h85a2160d__0[2U] = (IData)((0xfffffffffffffULL 
                                        & (((QData)((IData)(
                                                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[3U])) 
                                            << 0x14U) 
                                           | ((QData)((IData)(
                                                              __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[2U])) 
                                              >> 0xcU))));
    __Vtemp_h85a2160d__0[3U] = ((0x7ff00000U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__final_exp) 
                                                << 0x14U)) 
                                | (IData)(((0xfffffffffffffULL 
                                            & (((QData)((IData)(
                                                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[3U])) 
                                                << 0x14U) 
                                               | ((QData)((IData)(
                                                                  __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__destination_mant[2U])) 
                                                  >> 0xcU))) 
                                           >> 0x20U)));
    __Vtemp_h85a2160d__0[4U] = 0xffffffffU;
    __Vtemp_h85a2160d__0[5U] = 0xffffffffU;
    __Vtemp_h85a2160d__0[6U] = 0xffffffffU;
    __Vtemp_h85a2160d__0[7U] = 0xffffffffU;
    __Vtemp_h85a2160d__0[8U] = 0xffffffffU;
    __Vtemp_h85a2160d__0[9U] = 0xffffffffU;
    if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_is_int_q))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__pre_round_abs 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_pre_round_abs[
                                (((IData)(0x3fU) + 
                                  (0xc0U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_int_fmt_q) 
                                            << 6U))) 
                                 >> 5U)])) << 0x20U) 
               | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_pre_round_abs[
                                 (6U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_int_fmt_q) 
                                        << 1U))])));
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__round_sticky_bits 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__int_round_sticky_bits;
    } else {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__pre_round_abs 
            = ((0x13fU >= (0x1c0U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q) 
                                     << 6U))) ? (((QData)((IData)(
                                                                  __Vtemp_h85a2160d__0[
                                                                  (((IData)(0x3fU) 
                                                                    + 
                                                                    (0x1c0U 
                                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q) 
                                                                        << 6U))) 
                                                                   >> 5U)])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   __Vtemp_h85a2160d__0[
                                                                   (0xeU 
                                                                    & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q) 
                                                                       << 1U))])))
                : 0ULL);
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__round_sticky_bits 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fp_round_sticky_bits;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_abs 
        = (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__pre_round_abs 
           + (QData)((IData)((1U & ((4U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_rnd_mode_q))
                                     ? (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_rnd_mode_q) 
                                         >> 1U) | (
                                                   (1U 
                                                    & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_rnd_mode_q))
                                                    ? 
                                                   ((~ (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__pre_round_abs)) 
                                                    & (0U 
                                                       != (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__round_sticky_bits)))
                                                    : 
                                                   ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__round_sticky_bits) 
                                                    >> 1U)))
                                     : ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_rnd_mode_q))
                                         ? ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_rnd_mode_q))
                                             ? ((0U 
                                                 != (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__round_sticky_bits)) 
                                                & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_sign_q)))
                                             : ((0U 
                                                 != (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__round_sticky_bits)) 
                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_sign_q)))
                                         : ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_rnd_mode_q)) 
                                            & (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__round_sticky_bits) 
                                                >> 1U) 
                                               & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__round_sticky_bits) 
                                                  | (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__pre_round_abs))))))))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_uf_after_round 
        = ((0x1cU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_uf_after_round)) 
           | (((0U == (0x7ffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_abs 
                                         >> 0x34U)))) 
               << 1U) | (0U == (0xffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_abs 
                                                 >> 0x17U))))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_result[0U] = 0xffffffffU;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_result[1U] = 0xffffffffU;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_result[0U] 
        = ((1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_src_is_int_q) 
                  & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_mant_zero_q)))
            ? 0U : (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_sign_q) 
                     << 0x1fU) | (0x7fffffffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_abs))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_result[2U] = 0xffffffffU;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_result[3U] = 0xffffffffU;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_result[2U] 
        = (IData)(((1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_src_is_int_q) 
                          & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_mant_zero_q)))
                    ? 0ULL : (((QData)((IData)((1U 
                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_sign_q)))) 
                               << 0x3fU) | (0x7fffffffffffffffULL 
                                            & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_abs))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_result[3U] 
        = (IData)((((1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_src_is_int_q) 
                           & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_mant_zero_q)))
                     ? 0ULL : (((QData)((IData)((1U 
                                                 & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_sign_q)))) 
                                << 0x3fU) | (0x7fffffffffffffffULL 
                                             & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_abs))) 
                   >> 0x20U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_of_after_round 
        = ((0x1cU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_of_after_round)) 
           | (((0x7ffU == (0x7ffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_abs 
                                             >> 0x34U)))) 
               << 1U) | (0xffU == (0xffU & (IData)(
                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_abs 
                                                    >> 0x17U))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_int_res 
        = ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_sign_q))
            ? (- vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_abs)
            : vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_abs);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_of_after_round 
        = (0xbU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_of_after_round));
    if (((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_sign_q)) 
         & (VL_EXTENDS_II(32,12, (0xfffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_exp_q)) 
            == ((IData)(0x1eU) + (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_op_mod_q)))))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_of_after_round 
            = ((0xbU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_of_after_round)) 
               | (4U & ((~ (IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_int_res 
                                    >> (0x3fU & ((IData)(0x1eU) 
                                                 + 
                                                 (1U 
                                                  & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_op_mod_q))))))) 
                        << 2U)));
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_of_after_round 
        = (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_of_after_round));
    if (((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_sign_q)) 
         & (VL_EXTENDS_II(32,12, (0xfffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_exp_q)) 
            == ((IData)(0x3eU) + (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_op_mod_q)))))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_of_after_round 
            = ((7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_of_after_round)) 
               | (8U & ((~ (IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_int_res 
                                    >> (0x3fU & ((IData)(0x3eU) 
                                                 + 
                                                 (1U 
                                                  & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_op_mod_q))))))) 
                        << 3U)));
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__of_after_round 
        = (1U & ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_is_int_q))
                  ? ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_of_after_round) 
                     >> (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_int_fmt_q)))
                  : ((4U >= (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q))) 
                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_of_after_round) 
                        >> (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q))))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__int_result_is_special 
        = (1U & ((((1U != (0x19U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_info_q))) 
                   | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__of_before_round)) 
                  | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__of_after_round)) 
                 | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_input_sign_q) 
                    & ((0ULL != __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_int_res) 
                       & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_op_mod_q)))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__int_result 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__int_result_is_special)
            ? (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_special_result[
                                (((IData)(0x3fU) + 
                                  (0xc0U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_int_fmt_q) 
                                            << 6U))) 
                                 >> 5U)])) << 0x20U) 
               | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__ifmt_special_result[
                                 (6U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_int_fmt_q) 
                                        << 1U))])))
            : __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__rounded_int_res);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit 
        = ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit)) 
           | (1U & ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_is_int_q)) 
                    | (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__int_result 
                               >> 0x3fU)))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result 
        = ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_valid_q))
            ? ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_is_int_q))
                ? vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__int_result
                : ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fp_result_is_special)
                    ? ((0x13fU >= (0x1c0U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q) 
                                             << 6U)))
                        ? (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_special_result[
                                            (((IData)(0x3fU) 
                                              + (0x1c0U 
                                                 & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q) 
                                                    << 6U))) 
                                             >> 5U)])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_special_result[
                                                        (0xeU 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q) 
                                                            << 1U))])))
                        : 0ULL) : ((0x13fU >= (0x1c0U 
                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q) 
                                                  << 6U)))
                                    ? (((QData)((IData)(
                                                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_result[
                                                        (((IData)(0x3fU) 
                                                          + 
                                                          (0x1c0U 
                                                           & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q) 
                                                              << 6U))) 
                                                         >> 5U)])) 
                                        << 0x20U) | (QData)((IData)(
                                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_result[
                                                                    (0xeU 
                                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q) 
                                                                        << 1U))])))
                                    : 0ULL))) : (- (QData)((IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__ifmt_slice_result[4U] 
        = (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__ifmt_slice_result[5U] 
        = (- (IData)((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__ifmt_slice_result[6U] 
        = (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__ifmt_slice_result[7U] 
        = (IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result 
                   >> 0x20U));
    __Vtemp_h3a107c9a__0[4U] = ((0x400U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                           << 0xaU)) 
                                | ((0x200U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 9U)) 
                                   | ((0x100U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 8U)) 
                                      | ((0x80U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 7U)) 
                                         | ((0x40U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 6U)) 
                                            | ((0x20U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 5U)) 
                                               | ((0x10U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 3U)) 
                                                     | ((4U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 2U)) 
                                                        | ((2U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))))))))))));
    __Vtemp_h7b6604bd__0[4U] = ((0x400000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0x15U)) 
                                | ((0x200000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 0x14U)) 
                                   | ((0x100000U & 
                                       ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                        << 0x13U)) 
                                      | ((0x80000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x12U)) 
                                         | ((0x40000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x11U)) 
                                            | ((0x20000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x10U)) 
                                               | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0xfU) 
                                                  | ((0x4000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0xeU)) 
                                                     | ((0x2000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0xdU)) 
                                                        | ((0x1000U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 0xcU)) 
                                                           | ((0x800U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 0xbU)) 
                                                              | __Vtemp_h3a107c9a__0[4U])))))))))));
    __Vtemp_h5c106535__0[5U] = ((0x400U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                           << 0xaU)) 
                                | ((0x200U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 9U)) 
                                   | ((0x100U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 8U)) 
                                      | ((0x80U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 7U)) 
                                         | ((0x40U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 6U)) 
                                            | ((0x20U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 5U)) 
                                               | ((0x10U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 3U)) 
                                                     | ((4U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 2U)) 
                                                        | ((2U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))))))))))));
    __Vtemp_h62827ffa__0[5U] = ((0x200000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0x15U)) 
                                | ((0x100000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 0x14U)) 
                                   | ((0x80000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x13U)) 
                                      | ((0x40000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x12U)) 
                                         | ((0x20000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x11U)) 
                                            | ((0x10000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x10U)) 
                                               | ((0x8000U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 0xfU)) 
                                                  | ((0x4000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0xeU)) 
                                                     | ((0x2000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0xdU)) 
                                                        | ((0x1000U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 0xcU)) 
                                                           | ((0x800U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 0xbU)) 
                                                              | __Vtemp_h5c106535__0[5U])))))))))));
    __Vtemp_he5b2875d__0[6U] = ((0x1000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                            << 0xbU)) 
                                | ((0x800U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0xaU)) 
                                   | ((0x400U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 9U)) 
                                      | ((0x200U & 
                                          ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                           << 8U)) 
                                         | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 7U) 
                                            | ((0x40U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 6U)) 
                                               | ((0x20U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 5U)) 
                                                  | ((0x10U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 4U)) 
                                                     | ((8U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 3U)) 
                                                        | ((4U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 2U)) 
                                                           | ((2U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 1U)) 
                                                              | (1U 
                                                                 & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit)))))))))))));
    __Vtemp_h87437439__0[6U] = ((0x800000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0x17U)) 
                                | ((0x400000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 0x16U)) 
                                   | ((0x200000U & 
                                       ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                        << 0x15U)) 
                                      | ((0x100000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x14U)) 
                                         | ((0x80000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x13U)) 
                                            | ((0x40000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x12U)) 
                                               | ((0x20000U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 0x11U)) 
                                                  | ((0x10000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0x10U)) 
                                                     | ((0x8000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0xeU)) 
                                                        | ((0x4000U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 0xdU)) 
                                                           | ((0x2000U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 0xcU)) 
                                                              | __Vtemp_he5b2875d__0[6U])))))))))));
    __Vtemp_h878d28d1__0[7U] = ((0x400U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                           << 0xaU)) 
                                | ((0x200U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 9U)) 
                                   | ((0x100U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 8U)) 
                                      | ((0x80U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 7U)) 
                                         | ((0x40U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 6U)) 
                                            | ((0x20U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 5U)) 
                                               | ((0x10U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 3U)) 
                                                     | ((4U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 2U)) 
                                                        | ((2U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))))))))))));
    __Vtemp_h3ab2d48d__0[7U] = ((0x200000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0x15U)) 
                                | ((0x100000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 0x14U)) 
                                   | ((0x80000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x13U)) 
                                      | ((0x40000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x12U)) 
                                         | ((0x20000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x11U)) 
                                            | ((0x10000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x10U)) 
                                               | ((0x8000U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 0xfU)) 
                                                  | ((0x4000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0xeU)) 
                                                     | ((0x2000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0xdU)) 
                                                        | ((0x1000U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 0xcU)) 
                                                           | ((0x800U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 0xbU)) 
                                                              | __Vtemp_h878d28d1__0[7U])))))))))));
    __Vtemp_h3e2a6cba__0[8U] = ((0x400U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                           << 0xaU)) 
                                | ((0x200U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 9U)) 
                                   | ((0x100U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 8U)) 
                                      | ((0x80U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 7U)) 
                                         | ((0x40U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 6U)) 
                                            | ((0x20U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 5U)) 
                                               | ((0x10U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 3U)) 
                                                     | ((4U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 2U)) 
                                                        | ((2U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))))))))))));
    __Vtemp_h75b78c7c__0[8U] = ((0x400000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0x15U)) 
                                | ((0x200000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 0x14U)) 
                                   | ((0x100000U & 
                                       ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                        << 0x13U)) 
                                      | ((0x80000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x12U)) 
                                         | ((0x40000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x11U)) 
                                            | ((0x20000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x10U)) 
                                               | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0xfU) 
                                                  | ((0x4000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0xeU)) 
                                                     | ((0x2000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0xdU)) 
                                                        | ((0x1000U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 0xcU)) 
                                                           | ((0x800U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 0xbU)) 
                                                              | __Vtemp_h3e2a6cba__0[8U])))))))))));
    __Vtemp_ha0565a84__0[9U] = ((0x400U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                           << 0xaU)) 
                                | ((0x200U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 9U)) 
                                   | ((0x100U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 8U)) 
                                      | ((0x80U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 7U)) 
                                         | ((0x40U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 6U)) 
                                            | ((0x20U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 5U)) 
                                               | ((0x10U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 3U)) 
                                                     | ((4U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 2U)) 
                                                        | ((2U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))))))))))));
    __Vtemp_h6c9b1b2f__0[9U] = ((0x200000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0x15U)) 
                                | ((0x100000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 0x14U)) 
                                   | ((0x80000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x13U)) 
                                      | ((0x40000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x12U)) 
                                         | ((0x20000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x11U)) 
                                            | ((0x10000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x10U)) 
                                               | ((0x8000U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 0xfU)) 
                                                  | ((0x4000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0xeU)) 
                                                     | ((0x2000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0xdU)) 
                                                        | ((0x1000U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 0xcU)) 
                                                           | ((0x800U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 0xbU)) 
                                                              | __Vtemp_ha0565a84__0[9U])))))))))));
    __Vtemp_h9c1a21da__0[0U] = (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result);
    __Vtemp_h9c1a21da__0[1U] = (- (IData)((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))));
    __Vtemp_h9c1a21da__0[2U] = (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result);
    __Vtemp_h9c1a21da__0[3U] = (IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result 
                                        >> 0x20U));
    __Vtemp_h9c1a21da__0[4U] = ((0x80000000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x1eU)) 
                                | ((0x40000000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x1dU)) 
                                   | ((0x20000000U 
                                       & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                          << 0x1cU)) 
                                      | ((0x10000000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x1bU)) 
                                         | ((0x8000000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x1aU)) 
                                            | ((0x4000000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x19U)) 
                                               | ((0x2000000U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 0x18U)) 
                                                  | ((0x1000000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0x17U)) 
                                                     | ((0x800000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0x16U)) 
                                                        | __Vtemp_h7b6604bd__0[4U])))))))));
    __Vtemp_h9c1a21da__0[5U] = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                 << 0x1fU) | ((0x40000000U 
                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                  << 0x1eU)) 
                                              | ((0x20000000U 
                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                     << 0x1dU)) 
                                                 | ((0x10000000U 
                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                        << 0x1cU)) 
                                                    | ((0x8000000U 
                                                        & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                           << 0x1bU)) 
                                                       | ((0x4000000U 
                                                           & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                              << 0x1aU)) 
                                                          | ((0x2000000U 
                                                              & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                 << 0x19U)) 
                                                             | ((0x1000000U 
                                                                 & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                    << 0x18U)) 
                                                                | ((0x800000U 
                                                                    & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                       << 0x17U)) 
                                                                   | ((0x400000U 
                                                                       & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                          << 0x16U)) 
                                                                      | __Vtemp_h62827ffa__0[5U]))))))))));
    __Vtemp_h9c1a21da__0[6U] = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                 << 0x1fU) | ((0x40000000U 
                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                  << 0x1eU)) 
                                              | ((0x20000000U 
                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                     << 0x1dU)) 
                                                 | ((0x10000000U 
                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                        << 0x1cU)) 
                                                    | ((0x8000000U 
                                                        & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                           << 0x1bU)) 
                                                       | ((0x4000000U 
                                                           & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                              << 0x1aU)) 
                                                          | ((0x2000000U 
                                                              & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                 << 0x19U)) 
                                                             | ((0x1000000U 
                                                                 & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                    << 0x18U)) 
                                                                | __Vtemp_h87437439__0[6U]))))))));
    __Vtemp_h9c1a21da__0[7U] = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                 << 0x1fU) | ((0x40000000U 
                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                  << 0x1eU)) 
                                              | ((0x20000000U 
                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                     << 0x1dU)) 
                                                 | ((0x10000000U 
                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                        << 0x1cU)) 
                                                    | ((0x8000000U 
                                                        & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                           << 0x1bU)) 
                                                       | ((0x4000000U 
                                                           & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                              << 0x1aU)) 
                                                          | ((0x2000000U 
                                                              & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                 << 0x19U)) 
                                                             | ((0x1000000U 
                                                                 & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                    << 0x18U)) 
                                                                | ((0x800000U 
                                                                    & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                       << 0x17U)) 
                                                                   | ((0x400000U 
                                                                       & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                          << 0x16U)) 
                                                                      | __Vtemp_h3ab2d48d__0[7U]))))))))));
    __Vtemp_h9c1a21da__0[8U] = ((0x80000000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x1eU)) 
                                | ((0x40000000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x1dU)) 
                                   | ((0x20000000U 
                                       & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                          << 0x1cU)) 
                                      | ((0x10000000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x1bU)) 
                                         | ((0x8000000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x1aU)) 
                                            | ((0x4000000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x19U)) 
                                               | ((0x2000000U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 0x18U)) 
                                                  | ((0x1000000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0x17U)) 
                                                     | ((0x800000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0x16U)) 
                                                        | __Vtemp_h75b78c7c__0[8U])))))))));
    __Vtemp_h9c1a21da__0[9U] = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                 << 0x1fU) | ((0x40000000U 
                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                  << 0x1eU)) 
                                              | ((0x20000000U 
                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                     << 0x1dU)) 
                                                 | ((0x10000000U 
                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                        << 0x1cU)) 
                                                    | ((0x8000000U 
                                                        & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                           << 0x1bU)) 
                                                       | ((0x4000000U 
                                                           & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                              << 0x1aU)) 
                                                          | ((0x2000000U 
                                                              & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                 << 0x19U)) 
                                                             | ((0x1000000U 
                                                                 & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                    << 0x18U)) 
                                                                | ((0x800000U 
                                                                    & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                       << 0x17U)) 
                                                                   | ((0x400000U 
                                                                       & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                          << 0x16U)) 
                                                                      | __Vtemp_h6c9b1b2f__0[9U]))))))))));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__result_o 
        = ((0x10U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_aux))
            ? (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__ifmt_slice_result[
                                (((IData)(0x3fU) + 
                                  (0xc0U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_aux) 
                                            << 6U))) 
                                 >> 5U)])) << 0x20U) 
               | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__ifmt_slice_result[
                                 (6U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_aux) 
                                        << 1U))])))
            : ((0x13fU >= (0x1c0U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_aux) 
                                     << 6U))) ? (((QData)((IData)(
                                                                  __Vtemp_h9c1a21da__0[
                                                                  (((IData)(0x3fU) 
                                                                    + 
                                                                    (0x1c0U 
                                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_aux) 
                                                                        << 6U))) 
                                                                   >> 5U)])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   __Vtemp_h9c1a21da__0[
                                                                   (0xeU 
                                                                    & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_aux) 
                                                                       << 1U))])))
                : 0ULL));
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__179(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__179\n"); );
    // Init
    CData/*7:0*/ __Vfunc_is_rs1_fpr__12__op;
    __Vfunc_is_rs1_fpr__12__op = 0;
    CData/*7:0*/ __Vfunc_is_rs1_fpr__15__op;
    __Vfunc_is_rs1_fpr__15__op = 0;
    CData/*7:0*/ __Vfunc_is_rs1_fpr__18__op;
    __Vfunc_is_rs1_fpr__18__op = 0;
    CData/*7:0*/ __Vfunc_is_rs1_fpr__21__op;
    __Vfunc_is_rs1_fpr__21__op = 0;
    CData/*7:0*/ __Vfunc_is_rs1_fpr__24__op;
    __Vfunc_is_rs1_fpr__24__op = 0;
    // Body
    __Vfunc_is_rs1_fpr__12__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__12__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__12__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__12__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__12__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__12__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__12__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__12__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__12__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__12__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__12__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__12__Vfuncout = 1U;
                goto __Vlabel302;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__12__Vfuncout = 0U;
                goto __Vlabel301;
            }
            __Vlabel302: ;
        }
        __Vlabel301: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0x1ffeU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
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
                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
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
                 == (IData)(vlSelf->__Vfunc_is_rs1_fpr__12__Vfuncout))));
    __Vfunc_is_rs1_fpr__15__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__15__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__15__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__15__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__15__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__15__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__15__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__15__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__15__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__15__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__15__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__15__Vfuncout = 1U;
                goto __Vlabel304;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__15__Vfuncout = 0U;
                goto __Vlabel303;
            }
            __Vlabel304: ;
        }
        __Vlabel303: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0x1ffdU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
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
                                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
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
                                 == (IData)(vlSelf->__Vfunc_is_rs1_fpr__15__Vfuncout)) 
                                << 1U))));
    __Vfunc_is_rs1_fpr__18__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__18__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__18__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__18__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__18__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__18__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__18__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__18__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__18__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__18__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__18__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__18__Vfuncout = 1U;
                goto __Vlabel306;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__18__Vfuncout = 0U;
                goto __Vlabel305;
            }
            __Vlabel306: ;
        }
        __Vlabel305: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0x1ffbU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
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
                                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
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
                                 == (IData)(vlSelf->__Vfunc_is_rs1_fpr__18__Vfuncout)) 
                                << 2U))));
    __Vfunc_is_rs1_fpr__21__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__21__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__21__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__21__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__21__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__21__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__21__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__21__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__21__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__21__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__21__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__21__Vfuncout = 1U;
                goto __Vlabel308;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__21__Vfuncout = 0U;
                goto __Vlabel307;
            }
            __Vlabel308: ;
        }
        __Vlabel307: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0x1ff7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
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
                                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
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
                                 == (IData)(vlSelf->__Vfunc_is_rs1_fpr__21__Vfuncout)) 
                                << 3U))));
    __Vfunc_is_rs1_fpr__24__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__24__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__24__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__24__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__24__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__24__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__24__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__24__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__24__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__24__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__24__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__24__Vfuncout = 1U;
                goto __Vlabel310;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__24__Vfuncout = 0U;
                goto __Vlabel309;
            }
            __Vlabel310: ;
        }
        __Vlabel309: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req 
        = ((0x1fefU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs1_fwd_req)) 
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
                                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb)) 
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
                                 == (IData)(vlSelf->__Vfunc_is_rs1_fpr__24__Vfuncout)) 
                                << 4U))));
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__180(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__180\n"); );
    // Init
    CData/*7:0*/ __Vfunc_is_rs2_fpr__13__op;
    __Vfunc_is_rs2_fpr__13__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__16__op;
    __Vfunc_is_rs2_fpr__16__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__19__op;
    __Vfunc_is_rs2_fpr__19__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__22__op;
    __Vfunc_is_rs2_fpr__22__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__25__op;
    __Vfunc_is_rs2_fpr__25__op = 0;
    // Body
    __Vfunc_is_rs2_fpr__13__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__13__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__13__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__13__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__13__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__13__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__13__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__13__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__13__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__13__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__13__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__13__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__13__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__13__Vfuncout = 1U;
                goto __Vlabel312;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__13__Vfuncout = 0U;
                goto __Vlabel311;
            }
            __Vlabel312: ;
        }
        __Vlabel311: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0x1ffeU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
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
                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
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
                 == (IData)(vlSelf->__Vfunc_is_rs2_fpr__13__Vfuncout))));
    __Vfunc_is_rs2_fpr__16__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__16__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__16__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__16__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__16__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__16__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__16__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__16__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__16__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__16__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__16__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__16__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__16__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__16__Vfuncout = 1U;
                goto __Vlabel314;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__16__Vfuncout = 0U;
                goto __Vlabel313;
            }
            __Vlabel314: ;
        }
        __Vlabel313: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0x1ffdU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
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
                                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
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
                                 == (IData)(vlSelf->__Vfunc_is_rs2_fpr__16__Vfuncout)) 
                                << 1U))));
    __Vfunc_is_rs2_fpr__19__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__19__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__19__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__19__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__19__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__19__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__19__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__19__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__19__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__19__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__19__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__19__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__19__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__19__Vfuncout = 1U;
                goto __Vlabel316;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__19__Vfuncout = 0U;
                goto __Vlabel315;
            }
            __Vlabel316: ;
        }
        __Vlabel315: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0x1ffbU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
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
                                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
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
                                 == (IData)(vlSelf->__Vfunc_is_rs2_fpr__19__Vfuncout)) 
                                << 2U))));
    __Vfunc_is_rs2_fpr__22__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__22__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__22__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__22__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__22__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__22__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__22__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__22__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__22__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__22__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__22__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__22__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__22__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__22__Vfuncout = 1U;
                goto __Vlabel318;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__22__Vfuncout = 0U;
                goto __Vlabel317;
            }
            __Vlabel318: ;
        }
        __Vlabel317: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0x1ff7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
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
                                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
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
                                 == (IData)(vlSelf->__Vfunc_is_rs2_fpr__22__Vfuncout)) 
                                << 3U))));
    __Vfunc_is_rs2_fpr__25__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__25__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__25__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__25__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__25__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__25__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__25__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__25__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__25__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__25__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__25__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__25__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__25__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__25__Vfuncout = 1U;
                goto __Vlabel320;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__25__Vfuncout = 0U;
                goto __Vlabel319;
            }
            __Vlabel320: ;
        }
        __Vlabel319: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req 
        = ((0x1fefU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs2_fwd_req)) 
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
                                   : 0U) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb)) 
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
                                 == (IData)(vlSelf->__Vfunc_is_rs2_fpr__25__Vfuncout)) 
                                << 4U))));
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__182(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__182\n"); );
    // Init
    CData/*7:0*/ __Vfunc_is_imm_fpr__29__op;
    __Vfunc_is_imm_fpr__29__op = 0;
    CData/*7:0*/ __Vfunc_is_imm_fpr__32__op;
    __Vfunc_is_imm_fpr__32__op = 0;
    CData/*7:0*/ __Vfunc_is_imm_fpr__35__op;
    __Vfunc_is_imm_fpr__35__op = 0;
    CData/*7:0*/ __Vfunc_is_imm_fpr__38__op;
    __Vfunc_is_imm_fpr__38__op = 0;
    CData/*7:0*/ __Vfunc_is_imm_fpr__41__op;
    __Vfunc_is_imm_fpr__41__op = 0;
    CData/*7:0*/ __Vfunc_is_imm_fpr__44__op;
    __Vfunc_is_imm_fpr__44__op = 0;
    CData/*7:0*/ __Vfunc_is_imm_fpr__47__op;
    __Vfunc_is_imm_fpr__47__op = 0;
    CData/*7:0*/ __Vfunc_is_imm_fpr__50__op;
    __Vfunc_is_imm_fpr__50__op = 0;
    CData/*7:0*/ __Vfunc_is_rs1_fpr__53__op;
    __Vfunc_is_rs1_fpr__53__op = 0;
    CData/*7:0*/ __Vfunc_is_rs2_fpr__55__op;
    __Vfunc_is_rs2_fpr__55__op = 0;
    CData/*7:0*/ __Vfunc_is_imm_fpr__57__op;
    __Vfunc_is_imm_fpr__57__op = 0;
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__stall = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__forward_rs1 = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__forward_rs2 = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__forward_rs3 = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_iro_sb 
        = (0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                    >> 5U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_iro_sb 
        = (0x3fU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                     << 1U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                               >> 0x1fU)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb 
        = (0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xeU] 
                    >> 0x19U));
    __Vfunc_is_rs1_fpr__53__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if ((((((((((0x5bU <= (IData)(__Vfunc_is_rs1_fpr__53__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs1_fpr__53__op))) 
                       | (0x63U == (IData)(__Vfunc_is_rs1_fpr__53__op))) 
                      | (0x65U == (IData)(__Vfunc_is_rs1_fpr__53__op))) 
                     | (0x66U == (IData)(__Vfunc_is_rs1_fpr__53__op))) 
                    | (0x67U == (IData)(__Vfunc_is_rs1_fpr__53__op))) 
                   | (0x69U == (IData)(__Vfunc_is_rs1_fpr__53__op))) 
                  | (0x6aU == (IData)(__Vfunc_is_rs1_fpr__53__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs1_fpr__53__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs1_fpr__53__op))))) {
                vlSelf->__Vfunc_is_rs1_fpr__53__Vfuncout = 1U;
                goto __Vlabel322;
            } else {
                vlSelf->__Vfunc_is_rs1_fpr__53__Vfuncout = 0U;
                goto __Vlabel321;
            }
            __Vlabel322: ;
        }
        __Vlabel321: ;
    }
    if (((~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xeU] 
             >> 0x16U)) & ((IData)(vlSelf->__Vfunc_is_rs1_fpr__53__Vfuncout)
                            ? (0U != (0xfU & (((0U 
                                                == 
                                                (0x1cU 
                                                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                    >> 3U)))
                                                ? 0U
                                                : (
                                                   vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_fpr_i[
                                                   (((IData)(3U) 
                                                     + 
                                                     (0xfcU 
                                                      & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                         >> 3U))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x20U) 
                                                    - 
                                                    (0x1cU 
                                                     & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                        >> 3U))))) 
                                              | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_fpr_i[
                                                 (7U 
                                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                     >> 8U))] 
                                                 >> 
                                                 (0x1cU 
                                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                     >> 3U))))))
                            : (0U != (0xfU & (((0U 
                                                == 
                                                (0x1cU 
                                                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                    >> 3U)))
                                                ? 0U
                                                : (
                                                   vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_gpr_i[
                                                   (((IData)(3U) 
                                                     + 
                                                     (0xfcU 
                                                      & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                         >> 3U))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x20U) 
                                                    - 
                                                    (0x1cU 
                                                     & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                        >> 3U))))) 
                                              | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_gpr_i[
                                                 (7U 
                                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                     >> 8U))] 
                                                 >> 
                                                 (0x1cU 
                                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                     >> 3U))))))))) {
        vlSelf->__Vfunc_is_rs1_fpr__54__op = (0xffU 
                                              & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                 >> 0xbU));
        {
            {
                if ((((((((((0x5bU <= (IData)(vlSelf->__Vfunc_is_rs1_fpr__54__op)) 
                            & (0x62U >= (IData)(vlSelf->__Vfunc_is_rs1_fpr__54__op))) 
                           | (0x63U == (IData)(vlSelf->__Vfunc_is_rs1_fpr__54__op))) 
                          | (0x65U == (IData)(vlSelf->__Vfunc_is_rs1_fpr__54__op))) 
                         | (0x66U == (IData)(vlSelf->__Vfunc_is_rs1_fpr__54__op))) 
                        | (0x67U == (IData)(vlSelf->__Vfunc_is_rs1_fpr__54__op))) 
                       | (0x69U == (IData)(vlSelf->__Vfunc_is_rs1_fpr__54__op))) 
                      | (0x6aU == (IData)(vlSelf->__Vfunc_is_rs1_fpr__54__op))) 
                     | ((0x6bU <= (IData)(vlSelf->__Vfunc_is_rs1_fpr__54__op)) 
                        & (0x79U >= (IData)(vlSelf->__Vfunc_is_rs1_fpr__54__op))))) {
                    vlSelf->__Vfunc_is_rs1_fpr__54__Vfuncout = 1U;
                    goto __Vlabel324;
                } else {
                    vlSelf->__Vfunc_is_rs1_fpr__54__Vfuncout = 0U;
                    goto __Vlabel323;
                }
                __Vlabel324: ;
            }
            __Vlabel323: ;
        }
        if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs1_valid_sb_iro) 
             & ((IData)(vlSelf->__Vfunc_is_rs1_fpr__54__Vfuncout) 
                | ((6U != (0xfU & (((0U == (0x1cU & 
                                            (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                             >> 3U)))
                                     ? 0U : (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_gpr_i[
                                             (((IData)(3U) 
                                               + (0xfcU 
                                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                     >> 3U))) 
                                              >> 5U)] 
                                             << ((IData)(0x20U) 
                                                 - 
                                                 (0x1cU 
                                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                     >> 3U))))) 
                                   | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_gpr_i[
                                      (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                             >> 8U))] 
                                      >> (0x1cU & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                   >> 3U)))))) 
                   | (0x1eU == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                         >> 0xbU))))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__forward_rs1 = 1U;
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__stall = 1U;
        }
    }
    __Vfunc_is_rs2_fpr__55__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((((((0x55U <= (IData)(__Vfunc_is_rs2_fpr__55__op)) 
                       & (0x58U >= (IData)(__Vfunc_is_rs2_fpr__55__op))) 
                      | ((0x59U <= (IData)(__Vfunc_is_rs2_fpr__55__op)) 
                         & (0x5dU >= (IData)(__Vfunc_is_rs2_fpr__55__op)))) 
                     | ((0x5fU <= (IData)(__Vfunc_is_rs2_fpr__55__op)) 
                        & (0x62U >= (IData)(__Vfunc_is_rs2_fpr__55__op)))) 
                    | (0x65U == (IData)(__Vfunc_is_rs2_fpr__55__op))) 
                   | ((0x66U <= (IData)(__Vfunc_is_rs2_fpr__55__op)) 
                      & (0x67U >= (IData)(__Vfunc_is_rs2_fpr__55__op)))) 
                  | (0x69U == (IData)(__Vfunc_is_rs2_fpr__55__op))) 
                 | ((0x6bU <= (IData)(__Vfunc_is_rs2_fpr__55__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_rs2_fpr__55__op))))) {
                vlSelf->__Vfunc_is_rs2_fpr__55__Vfuncout = 1U;
                goto __Vlabel326;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__55__Vfuncout = 0U;
                goto __Vlabel325;
            }
            __Vlabel326: ;
        }
        __Vlabel325: ;
    }
    if (((IData)(vlSelf->__Vfunc_is_rs2_fpr__55__Vfuncout)
          ? (0U != (0xfU & (((0U == (0x1cU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                               << 3U) 
                                              | (4U 
                                                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                    >> 0x1dU)))))
                              ? 0U : (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_fpr_i[
                                      (((IData)(3U) 
                                        + (0xfcU & 
                                           ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                             << 3U) 
                                            | (4U & 
                                               (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                >> 0x1dU))))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1cU 
                                                    & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                        << 3U) 
                                                       | (4U 
                                                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                             >> 0x1dU))))))) 
                            | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_fpr_i[
                               (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                      >> 2U))] >> (0x1cU 
                                                   & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                       << 3U) 
                                                      | (4U 
                                                         & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                            >> 0x1dU))))))))
          : (0U != (0xfU & (((0U == (0x1cU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                               << 3U) 
                                              | (4U 
                                                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                    >> 0x1dU)))))
                              ? 0U : (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_gpr_i[
                                      (((IData)(3U) 
                                        + (0xfcU & 
                                           ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                             << 3U) 
                                            | (4U & 
                                               (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                >> 0x1dU))))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1cU 
                                                    & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                        << 3U) 
                                                       | (4U 
                                                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                             >> 0x1dU))))))) 
                            | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_gpr_i[
                               (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                      >> 2U))] >> (0x1cU 
                                                   & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                       << 3U) 
                                                      | (4U 
                                                         & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                            >> 0x1dU)))))))))) {
        vlSelf->__Vfunc_is_rs2_fpr__56__op = (0xffU 
                                              & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                 >> 0xbU));
        {
            {
                if (((((((((0x55U <= (IData)(vlSelf->__Vfunc_is_rs2_fpr__56__op)) 
                           & (0x58U >= (IData)(vlSelf->__Vfunc_is_rs2_fpr__56__op))) 
                          | ((0x59U <= (IData)(vlSelf->__Vfunc_is_rs2_fpr__56__op)) 
                             & (0x5dU >= (IData)(vlSelf->__Vfunc_is_rs2_fpr__56__op)))) 
                         | ((0x5fU <= (IData)(vlSelf->__Vfunc_is_rs2_fpr__56__op)) 
                            & (0x62U >= (IData)(vlSelf->__Vfunc_is_rs2_fpr__56__op)))) 
                        | (0x65U == (IData)(vlSelf->__Vfunc_is_rs2_fpr__56__op))) 
                       | ((0x66U <= (IData)(vlSelf->__Vfunc_is_rs2_fpr__56__op)) 
                          & (0x67U >= (IData)(vlSelf->__Vfunc_is_rs2_fpr__56__op)))) 
                      | (0x69U == (IData)(vlSelf->__Vfunc_is_rs2_fpr__56__op))) 
                     | ((0x6bU <= (IData)(vlSelf->__Vfunc_is_rs2_fpr__56__op)) 
                        & (0x79U >= (IData)(vlSelf->__Vfunc_is_rs2_fpr__56__op))))) {
                    vlSelf->__Vfunc_is_rs2_fpr__56__Vfuncout = 1U;
                    goto __Vlabel328;
                } else {
                    vlSelf->__Vfunc_is_rs2_fpr__56__Vfuncout = 0U;
                    goto __Vlabel327;
                }
                __Vlabel328: ;
            }
            __Vlabel327: ;
        }
        if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs2_valid_iro_sb) 
             & ((IData)(vlSelf->__Vfunc_is_rs2_fpr__56__Vfuncout) 
                | ((6U != (0xfU & (((0U == (0x1cU & 
                                            ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                              << 3U) 
                                             | (4U 
                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                   >> 0x1dU)))))
                                     ? 0U : (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_gpr_i[
                                             (((IData)(3U) 
                                               + (0xfcU 
                                                  & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                      << 3U) 
                                                     | (4U 
                                                        & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                           >> 0x1dU))))) 
                                              >> 5U)] 
                                             << ((IData)(0x20U) 
                                                 - 
                                                 (0x1cU 
                                                  & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                      << 3U) 
                                                     | (4U 
                                                        & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                           >> 0x1dU))))))) 
                                   | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_gpr_i[
                                      (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                             >> 2U))] 
                                      >> (0x1cU & (
                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                    << 3U) 
                                                   | (4U 
                                                      & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                         >> 0x1dU)))))))) 
                   | (0x1eU == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                         >> 0xbU))))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__forward_rs2 = 1U;
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__stall = 1U;
        }
    }
    __Vfunc_is_imm_fpr__57__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__57__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__57__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__57__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__57__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__57__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__57__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__57__Vfuncout = 1U;
                goto __Vlabel330;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__57__Vfuncout = 0U;
                goto __Vlabel329;
            }
            __Vlabel330: ;
        }
        __Vlabel329: ;
    }
    if (((IData)(vlSelf->__Vfunc_is_imm_fpr__57__Vfuncout)
          ? (0U != (0xfU & (((0U == (0x1cU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xeU] 
                                              >> 0x17U)))
                              ? 0U : (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_fpr_i[
                                      (((IData)(3U) 
                                        + (0xfcU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xeU] 
                                            >> 0x17U))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1cU 
                                                    & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xeU] 
                                                       >> 0x17U))))) 
                            | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_fpr_i[
                               (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xeU] 
                                      >> 0x1cU))] >> 
                               (0x1cU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xeU] 
                                         >> 0x17U))))))
          : 0U)) {
        if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__i_sel_rs3__DOT__gen_arbiter__DOT__req_nodes))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__forward_rs3 = 1U;
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__stall = 1U;
        }
    }
    __Vfunc_is_imm_fpr__29__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__29__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__29__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__29__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__29__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__29__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__29__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__29__Vfuncout = 1U;
                goto __Vlabel332;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__29__Vfuncout = 0U;
                goto __Vlabel331;
            }
            __Vlabel332: ;
        }
        __Vlabel331: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0x1fdfU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | (0x3e0U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x10U] 
                                      >> 0x19U)) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                           << 5U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x13U] 
                                     >> 0x16U)) & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0xeU] 
                                                   >> 0x13U)) 
                        & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x13U] 
                                   >> 0x1aU)) == (IData)(vlSelf->__Vfunc_is_imm_fpr__29__Vfuncout)) 
                           << 5U))));
    __Vfunc_is_imm_fpr__32__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__32__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__32__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__32__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__32__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__32__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__32__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__32__Vfuncout = 1U;
                goto __Vlabel334;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__32__Vfuncout = 0U;
                goto __Vlabel333;
            }
            __Vlabel334: ;
        }
        __Vlabel333: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0x1fbfU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | (0x7fc0U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x24U] 
                                       >> 0x15U)) == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                            << 6U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x27U] 
                                      >> 0x11U)) & 
                          (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x22U] 
                           >> 0xeU)) & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x27U] 
                                                >> 0x16U)) 
                                         == (IData)(vlSelf->__Vfunc_is_imm_fpr__32__Vfuncout)) 
                                        << 6U))));
    __Vfunc_is_imm_fpr__35__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__35__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__35__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__35__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__35__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__35__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__35__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__35__Vfuncout = 1U;
                goto __Vlabel336;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__35__Vfuncout = 0U;
                goto __Vlabel335;
            }
            __Vlabel336: ;
        }
        __Vlabel335: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0x1f7fU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | (0xfff80U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x38U] 
                                        >> 0x11U)) 
                              == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                             << 7U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x3bU] 
                                       >> 0xcU)) & 
                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x36U] 
                            >> 9U)) & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x3bU] 
                                               >> 0x12U)) 
                                        == (IData)(vlSelf->__Vfunc_is_imm_fpr__35__Vfuncout)) 
                                       << 7U))));
    __Vfunc_is_imm_fpr__38__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__38__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__38__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__38__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__38__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__38__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__38__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__38__Vfuncout = 1U;
                goto __Vlabel338;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__38__Vfuncout = 0U;
                goto __Vlabel337;
            }
            __Vlabel338: ;
        }
        __Vlabel337: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0x1effU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | (0x1ffff00U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4cU] 
                                          >> 0xdU)) 
                                == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                               << 8U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4fU] 
                                         >> 7U)) & 
                             (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4aU] 
                              >> 4U)) & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x4fU] 
                                                 >> 0xeU)) 
                                          == (IData)(vlSelf->__Vfunc_is_imm_fpr__38__Vfuncout)) 
                                         << 8U))));
    __Vfunc_is_imm_fpr__41__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__41__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__41__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__41__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__41__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__41__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__41__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__41__Vfuncout = 1U;
                goto __Vlabel340;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__41__Vfuncout = 0U;
                goto __Vlabel339;
            }
            __Vlabel340: ;
        }
        __Vlabel339: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0x1dffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | (0x3ffffe00U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x60U] 
                                           >> 9U)) 
                                 == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                                << 9U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x63U] 
                                          >> 2U)) & 
                              (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x5eU] 
                               << 1U)) & (((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x63U] 
                                                  >> 0xaU)) 
                                           == (IData)(vlSelf->__Vfunc_is_imm_fpr__41__Vfuncout)) 
                                          << 9U))));
    __Vfunc_is_imm_fpr__44__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__44__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__44__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__44__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__44__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__44__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__44__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__44__Vfuncout = 1U;
                goto __Vlabel342;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__44__Vfuncout = 0U;
                goto __Vlabel341;
            }
            __Vlabel342: ;
        }
        __Vlabel341: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0x1bffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | (0xfffffc00U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x74U] 
                                           >> 5U)) 
                                 == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                                << 0xaU) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x77U] 
                                            << 3U)) 
                              & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x72U] 
                                 << 6U)) & (((1U & 
                                              (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x77U] 
                                               >> 6U)) 
                                             == (IData)(vlSelf->__Vfunc_is_imm_fpr__44__Vfuncout)) 
                                            << 0xaU))));
    __Vfunc_is_imm_fpr__47__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__47__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__47__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__47__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__47__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__47__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__47__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__47__Vfuncout = 1U;
                goto __Vlabel344;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__47__Vfuncout = 0U;
                goto __Vlabel343;
            }
            __Vlabel344: ;
        }
        __Vlabel343: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0x17ffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | (0xfffff800U & ((((((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x88U] 
                                           >> 1U)) 
                                 == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                                << 0xbU) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x8bU] 
                                            << 8U)) 
                              & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x86U] 
                                 << 0xbU)) & (((1U 
                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x8bU] 
                                                   >> 2U)) 
                                               == (IData)(vlSelf->__Vfunc_is_imm_fpr__47__Vfuncout)) 
                                              << 0xbU))));
    __Vfunc_is_imm_fpr__50__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                           >> 0xbU));
    {
        {
            if (((((0x59U <= (IData)(__Vfunc_is_imm_fpr__50__op)) 
                   & (0x5aU >= (IData)(__Vfunc_is_imm_fpr__50__op))) 
                  | ((0x5fU <= (IData)(__Vfunc_is_imm_fpr__50__op)) 
                     & (0x62U >= (IData)(__Vfunc_is_imm_fpr__50__op)))) 
                 | ((0x76U <= (IData)(__Vfunc_is_imm_fpr__50__op)) 
                    & (0x79U >= (IData)(__Vfunc_is_imm_fpr__50__op))))) {
                vlSelf->__Vfunc_is_imm_fpr__50__Vfuncout = 1U;
                goto __Vlabel346;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__50__Vfuncout = 0U;
                goto __Vlabel345;
            }
            __Vlabel346: ;
        }
        __Vlabel345: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req 
        = ((0xfffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__rs3_fwd_req)) 
           | (0x1000U & ((((((0x3fU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9cU] 
                                        << 3U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9bU] 
                                                  >> 0x1dU))) 
                             == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__rs3_iro_sb)) 
                            << 0xcU) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9eU] 
                                        >> 0x13U)) 
                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x99U] 
                             >> 0x10U)) & (((1U & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__mem_q[0x9eU] 
                                                   >> 0x1eU)) 
                                            == (IData)(vlSelf->__Vfunc_is_imm_fpr__50__Vfuncout)) 
                                           << 0xcU))));
}

extern const VlWide<8>/*255:0*/ Variane_tiny_soc__ConstPool__CONST_h9e67c271_0;
extern const VlWide<10>/*319:0*/ Variane_tiny_soc__ConstPool__CONST_he350679e_0;

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__192(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__192\n"); );
    // Init
    CData/*4:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__status_o;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__status_o = 0;
    QData/*63:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__result_o;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__result_o = 0;
    SData/*9:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_status;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_status = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result = 0;
    CData/*4:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__output_processing__DOT__temp_status;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__output_processing__DOT__temp_status = 0;
    VlWide<5>/*159:0*/ __Vtemp_h34a4e9f2__0;
    VlWide<5>/*159:0*/ __Vtemp_h1646de00__0;
    VlWide<6>/*191:0*/ __Vtemp_hb73f1b02__0;
    VlWide<6>/*191:0*/ __Vtemp_hd7e02c55__0;
    VlWide<7>/*223:0*/ __Vtemp_h0441f3bd__0;
    VlWide<7>/*223:0*/ __Vtemp_h8a03bc03__0;
    VlWide<8>/*255:0*/ __Vtemp_hcfb37c2c__0;
    VlWide<8>/*255:0*/ __Vtemp_h9f31a875__0;
    VlWide<9>/*287:0*/ __Vtemp_hb8f94aa9__0;
    VlWide<9>/*287:0*/ __Vtemp_h06998f4f__0;
    VlWide<10>/*319:0*/ __Vtemp_hc349617e__0;
    VlWide<10>/*319:0*/ __Vtemp_h078a16b2__0;
    VlWide<10>/*319:0*/ __Vtemp_h0476133c__0;
    // Body
    if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__out_pipe_valid_q))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_status 
            = (0x1fU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__out_pipe_status_q));
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__out_pipe_result_q[1U])) 
                << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__out_pipe_result_q[0U])));
    } else {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_status = 0U;
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result 
            = (- (QData)((IData)((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit)))));
    }
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__output_processing__DOT__temp_status 
        = (0x1fU & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_status) 
                    & (- (IData)((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_masks))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__output_processing__DOT__temp_status 
        = (0x1fU & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__output_processing__DOT__temp_status) 
                    | (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_status) 
                        >> 5U) & (- (IData)((1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_masks) 
                                                   >> 1U)))))));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__status_o 
        = __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__output_processing__DOT__temp_status;
    __Vtemp_h34a4e9f2__0[4U] = ((0x400U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                           << 0xaU)) 
                                | ((0x200U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 9U)) 
                                   | ((0x100U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 8U)) 
                                      | ((0x80U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 7U)) 
                                         | ((0x40U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 6U)) 
                                            | ((0x20U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 5U)) 
                                               | ((0x10U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 3U)) 
                                                     | ((4U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 2U)) 
                                                        | ((2U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))))))))))));
    __Vtemp_h1646de00__0[4U] = ((0x400000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0x15U)) 
                                | ((0x200000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 0x14U)) 
                                   | ((0x100000U & 
                                       ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                        << 0x13U)) 
                                      | ((0x80000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x12U)) 
                                         | ((0x40000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x11U)) 
                                            | ((0x20000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x10U)) 
                                               | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0xfU) 
                                                  | ((0x4000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0xeU)) 
                                                     | ((0x2000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0xdU)) 
                                                        | ((0x1000U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 0xcU)) 
                                                           | ((0x800U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 0xbU)) 
                                                              | __Vtemp_h34a4e9f2__0[4U])))))))))));
    __Vtemp_hb73f1b02__0[5U] = ((0x400U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                           << 0xaU)) 
                                | ((0x200U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 9U)) 
                                   | ((0x100U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 8U)) 
                                      | ((0x80U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 7U)) 
                                         | ((0x40U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 6U)) 
                                            | ((0x20U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 5U)) 
                                               | ((0x10U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 3U)) 
                                                     | ((4U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 2U)) 
                                                        | ((2U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))))))))))));
    __Vtemp_hd7e02c55__0[5U] = ((0x200000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0x15U)) 
                                | ((0x100000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 0x14U)) 
                                   | ((0x80000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x13U)) 
                                      | ((0x40000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x12U)) 
                                         | ((0x20000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x11U)) 
                                            | ((0x10000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x10U)) 
                                               | ((0x8000U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 0xfU)) 
                                                  | ((0x4000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0xeU)) 
                                                     | ((0x2000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0xdU)) 
                                                        | ((0x1000U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 0xcU)) 
                                                           | ((0x800U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 0xbU)) 
                                                              | __Vtemp_hb73f1b02__0[5U])))))))))));
    __Vtemp_h0441f3bd__0[6U] = ((0x1000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                            << 0xbU)) 
                                | ((0x800U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0xaU)) 
                                   | ((0x400U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 9U)) 
                                      | ((0x200U & 
                                          ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                           << 8U)) 
                                         | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 7U) 
                                            | ((0x40U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 6U)) 
                                               | ((0x20U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 5U)) 
                                                  | ((0x10U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 4U)) 
                                                     | ((8U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 3U)) 
                                                        | ((4U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 2U)) 
                                                           | ((2U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 1U)) 
                                                              | (1U 
                                                                 & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit)))))))))))));
    __Vtemp_h8a03bc03__0[6U] = ((0x800000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0x17U)) 
                                | ((0x400000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 0x16U)) 
                                   | ((0x200000U & 
                                       ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                        << 0x15U)) 
                                      | ((0x100000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x14U)) 
                                         | ((0x80000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x13U)) 
                                            | ((0x40000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x12U)) 
                                               | ((0x20000U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 0x11U)) 
                                                  | ((0x10000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0x10U)) 
                                                     | ((0x8000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0xeU)) 
                                                        | ((0x4000U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 0xdU)) 
                                                           | ((0x2000U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 0xcU)) 
                                                              | __Vtemp_h0441f3bd__0[6U])))))))))));
    __Vtemp_hcfb37c2c__0[7U] = ((0x400U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                           << 0xaU)) 
                                | ((0x200U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 9U)) 
                                   | ((0x100U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 8U)) 
                                      | ((0x80U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 7U)) 
                                         | ((0x40U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 6U)) 
                                            | ((0x20U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 5U)) 
                                               | ((0x10U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 3U)) 
                                                     | ((4U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 2U)) 
                                                        | ((2U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))))))))))));
    __Vtemp_h9f31a875__0[7U] = ((0x200000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0x15U)) 
                                | ((0x100000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 0x14U)) 
                                   | ((0x80000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x13U)) 
                                      | ((0x40000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x12U)) 
                                         | ((0x20000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x11U)) 
                                            | ((0x10000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x10U)) 
                                               | ((0x8000U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 0xfU)) 
                                                  | ((0x4000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0xeU)) 
                                                     | ((0x2000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0xdU)) 
                                                        | ((0x1000U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 0xcU)) 
                                                           | ((0x800U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 0xbU)) 
                                                              | __Vtemp_hcfb37c2c__0[7U])))))))))));
    __Vtemp_hb8f94aa9__0[8U] = ((0x400U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                           << 0xaU)) 
                                | ((0x200U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 9U)) 
                                   | ((0x100U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 8U)) 
                                      | ((0x80U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 7U)) 
                                         | ((0x40U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 6U)) 
                                            | ((0x20U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 5U)) 
                                               | ((0x10U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 3U)) 
                                                     | ((4U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 2U)) 
                                                        | ((2U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))))))))))));
    __Vtemp_h06998f4f__0[8U] = ((0x400000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0x15U)) 
                                | ((0x200000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 0x14U)) 
                                   | ((0x100000U & 
                                       ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                        << 0x13U)) 
                                      | ((0x80000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x12U)) 
                                         | ((0x40000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x11U)) 
                                            | ((0x20000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x10U)) 
                                               | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0xfU) 
                                                  | ((0x4000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0xeU)) 
                                                     | ((0x2000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0xdU)) 
                                                        | ((0x1000U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 0xcU)) 
                                                           | ((0x800U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 0xbU)) 
                                                              | __Vtemp_hb8f94aa9__0[8U])))))))))));
    __Vtemp_hc349617e__0[9U] = ((0x400U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                           << 0xaU)) 
                                | ((0x200U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 9U)) 
                                   | ((0x100U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 8U)) 
                                      | ((0x80U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 7U)) 
                                         | ((0x40U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 6U)) 
                                            | ((0x20U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 5U)) 
                                               | ((0x10U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 3U)) 
                                                     | ((4U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 2U)) 
                                                        | ((2U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 1U)) 
                                                           | (1U 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))))))))))));
    __Vtemp_h078a16b2__0[9U] = ((0x200000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                              << 0x15U)) 
                                | ((0x100000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                 << 0x14U)) 
                                   | ((0x80000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x13U)) 
                                      | ((0x40000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x12U)) 
                                         | ((0x20000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x11U)) 
                                            | ((0x10000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x10U)) 
                                               | ((0x8000U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 0xfU)) 
                                                  | ((0x4000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0xeU)) 
                                                     | ((0x2000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0xdU)) 
                                                        | ((0x1000U 
                                                            & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                               << 0xcU)) 
                                                           | ((0x800U 
                                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                  << 0xbU)) 
                                                              | __Vtemp_hc349617e__0[9U])))))))))));
    __Vtemp_h0476133c__0[0U] = (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result);
    __Vtemp_h0476133c__0[1U] = (- (IData)((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit))));
    __Vtemp_h0476133c__0[2U] = (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result);
    __Vtemp_h0476133c__0[3U] = (IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__local_result 
                                        >> 0x20U));
    __Vtemp_h0476133c__0[4U] = ((0x80000000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x1eU)) 
                                | ((0x40000000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x1dU)) 
                                   | ((0x20000000U 
                                       & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                          << 0x1cU)) 
                                      | ((0x10000000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x1bU)) 
                                         | ((0x8000000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x1aU)) 
                                            | ((0x4000000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x19U)) 
                                               | ((0x2000000U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 0x18U)) 
                                                  | ((0x1000000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0x17U)) 
                                                     | ((0x800000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0x16U)) 
                                                        | __Vtemp_h1646de00__0[4U])))))))));
    __Vtemp_h0476133c__0[5U] = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                 << 0x1fU) | ((0x40000000U 
                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                  << 0x1eU)) 
                                              | ((0x20000000U 
                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                     << 0x1dU)) 
                                                 | ((0x10000000U 
                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                        << 0x1cU)) 
                                                    | ((0x8000000U 
                                                        & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                           << 0x1bU)) 
                                                       | ((0x4000000U 
                                                           & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                              << 0x1aU)) 
                                                          | ((0x2000000U 
                                                              & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                 << 0x19U)) 
                                                             | ((0x1000000U 
                                                                 & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                    << 0x18U)) 
                                                                | ((0x800000U 
                                                                    & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                       << 0x17U)) 
                                                                   | ((0x400000U 
                                                                       & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                          << 0x16U)) 
                                                                      | __Vtemp_hd7e02c55__0[5U]))))))))));
    __Vtemp_h0476133c__0[6U] = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                 << 0x1fU) | ((0x40000000U 
                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                  << 0x1eU)) 
                                              | ((0x20000000U 
                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                     << 0x1dU)) 
                                                 | ((0x10000000U 
                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                        << 0x1cU)) 
                                                    | ((0x8000000U 
                                                        & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                           << 0x1bU)) 
                                                       | ((0x4000000U 
                                                           & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                              << 0x1aU)) 
                                                          | ((0x2000000U 
                                                              & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                 << 0x19U)) 
                                                             | ((0x1000000U 
                                                                 & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                    << 0x18U)) 
                                                                | __Vtemp_h8a03bc03__0[6U]))))))));
    __Vtemp_h0476133c__0[7U] = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                 << 0x1fU) | ((0x40000000U 
                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                  << 0x1eU)) 
                                              | ((0x20000000U 
                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                     << 0x1dU)) 
                                                 | ((0x10000000U 
                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                        << 0x1cU)) 
                                                    | ((0x8000000U 
                                                        & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                           << 0x1bU)) 
                                                       | ((0x4000000U 
                                                           & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                              << 0x1aU)) 
                                                          | ((0x2000000U 
                                                              & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                 << 0x19U)) 
                                                             | ((0x1000000U 
                                                                 & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                    << 0x18U)) 
                                                                | ((0x800000U 
                                                                    & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                       << 0x17U)) 
                                                                   | ((0x400000U 
                                                                       & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                          << 0x16U)) 
                                                                      | __Vtemp_h9f31a875__0[7U]))))))))));
    __Vtemp_h0476133c__0[8U] = ((0x80000000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x1eU)) 
                                | ((0x40000000U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x1dU)) 
                                   | ((0x20000000U 
                                       & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                          << 0x1cU)) 
                                      | ((0x10000000U 
                                          & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                             << 0x1bU)) 
                                         | ((0x8000000U 
                                             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                << 0x1aU)) 
                                            | ((0x4000000U 
                                                & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                   << 0x19U)) 
                                               | ((0x2000000U 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                      << 0x18U)) 
                                                  | ((0x1000000U 
                                                      & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                         << 0x17U)) 
                                                     | ((0x800000U 
                                                         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                            << 0x16U)) 
                                                        | __Vtemp_h06998f4f__0[8U])))))))));
    __Vtemp_h0476133c__0[9U] = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                 << 0x1fU) | ((0x40000000U 
                                               & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                  << 0x1eU)) 
                                              | ((0x20000000U 
                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                     << 0x1dU)) 
                                                 | ((0x10000000U 
                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                        << 0x1cU)) 
                                                    | ((0x8000000U 
                                                        & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                           << 0x1bU)) 
                                                       | ((0x4000000U 
                                                           & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                              << 0x1aU)) 
                                                          | ((0x2000000U 
                                                              & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                 << 0x19U)) 
                                                             | ((0x1000000U 
                                                                 & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                    << 0x18U)) 
                                                                | ((0x800000U 
                                                                    & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                       << 0x17U)) 
                                                                   | ((0x400000U 
                                                                       & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                                                          << 0x16U)) 
                                                                      | __Vtemp_h078a16b2__0[9U]))))))))));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__result_o 
        = ((0x10U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_aux))
            ? (((QData)((IData)(Variane_tiny_soc__ConstPool__CONST_h9e67c271_0[
                                (((IData)(0x3fU) + 
                                  (0xc0U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_aux) 
                                            << 6U))) 
                                 >> 5U)])) << 0x20U) 
               | (QData)((IData)(Variane_tiny_soc__ConstPool__CONST_h9e67c271_0[
                                 (6U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_aux) 
                                        << 1U))])))
            : ((0x13fU >= (0x1c0U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_aux) 
                                     << 6U))) ? (((QData)((IData)(
                                                                  __Vtemp_h0476133c__0[
                                                                  (((IData)(0x3fU) 
                                                                    + 
                                                                    (0x1c0U 
                                                                     & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_aux) 
                                                                        << 6U))) 
                                                                   >> 5U)])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   __Vtemp_h0476133c__0[
                                                                   (0xeU 
                                                                    & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_aux) 
                                                                       << 1U))])))
                : 0ULL));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0U] 
        = (((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__result_o) 
            << 9U) | (((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__status_o) 
                       << 4U) | ((8U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_ext_bit) 
                                        << 3U)) | (7U 
                                                   & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_tags)))));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[1U] 
        = (((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__result_o) 
            >> 0x17U) | ((IData)((i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__result_o 
                                  >> 0x20U)) << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[2U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[0U] 
            << 9U) | ((IData)((i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__result_o 
                               >> 0x20U)) >> 0x17U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[3U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[0U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[1U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[4U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[1U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[2U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[5U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[2U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[3U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[6U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[3U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[4U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[7U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[4U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[5U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[8U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[5U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[6U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[9U] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[6U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[7U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xaU] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[7U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[8U] 
                         << 9U));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT____Vcellinp__i_arbiter__data_i[0xbU] 
        = ((Variane_tiny_soc__ConstPool__CONST_he350679e_0[8U] 
            >> 0x17U) | (Variane_tiny_soc__ConstPool__CONST_he350679e_0[9U] 
                         << 9U));
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__202(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__202\n"); );
    // Init
    SData/*9:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_status;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_status = 0;
    CData/*4:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__output_processing__DOT__temp_status;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__output_processing__DOT__temp_status = 0;
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fp_regular_status 
        = ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_src_is_int_q) 
             & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__of_before_round) 
                | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__of_after_round))) 
            << 4U) | ((((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_src_is_int_q)) 
                        & ((~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_info_q) 
                               >> 4U)) & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__of_before_round) 
                                          | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__of_after_round)))) 
                       << 2U) | (((((4U >= (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q))) 
                                    & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fmt_uf_after_round) 
                                       >> (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_fmt_q)))) 
                                   & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fp_regular_status)) 
                                  << 1U) | ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_src_is_int_q))
                                             ? (0U 
                                                != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fp_round_sticky_bits))
                                             : ((0U 
                                                 != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fp_round_sticky_bits)) 
                                                | ((~ 
                                                    ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_info_q) 
                                                     >> 4U)) 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__of_before_round) 
                                                      | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__of_after_round))))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_status 
        = ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_valid_q))
            ? ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_dst_is_int_q))
                ? ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__int_result_is_special)
                    ? 0x10U : (0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__int_round_sticky_bits)))
                : ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fp_result_is_special)
                    ? (0x10U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__mid_pipe_info_q) 
                                << 2U)) : (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_cast_multi__DOT__fp_regular_status)))
            : 0U);
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__output_processing__DOT__temp_status 
        = (0x1fU & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_status) 
                    & (- (IData)((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_masks))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__output_processing__DOT__temp_status 
        = (0x1fU & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__output_processing__DOT__temp_status) 
                    | (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_status) 
                        >> 5U) & (- (IData)((1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__lane_masks) 
                                                   >> 1U)))))));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT____Vcellout__gen_merged_slice__DOT__i_multifmt_slice__status_o 
        = __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__3__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__output_processing__DOT__temp_status;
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

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__210(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__210\n"); );
    // Init
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_ready_id_if;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_ready_id_if = 0;
    CData/*1:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_instr;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_instr = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_address;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_address = 0;
    // Body
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_iro_sb = 0U;
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_valid_sb_iro) {
        if ((1U & ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__stall)) 
                   & (~ ((0x400000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U])
                          ? (IData)(((0U == (0x300000U 
                                             & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U])) 
                                     & ((0x80000U & 
                                         vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U])
                                         ? (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_resp[6U] 
                                               >> 2U))
                                         : (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fpu_ready_ex_id)))))
                          : ((0x200000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U])
                              ? ((0x100000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U])
                                  ? ((0x80000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U])
                                      ? (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fpu_ready_ex_id))
                                      : (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_ready_ex_id)))
                                  : (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_ready_ex_id)))
                              : ((0x100000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U])
                                  ? ((0x80000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U])
                                      ? (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_ready_ex_id))
                                      : (0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__status_cnt_q)))
                                  : ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                      >> 0x13U) & (0U 
                                                   != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__status_cnt_q)))))))))) {
            vlSelf->__Vfunc_is_rd_fpr__60__op = (0xffU 
                                                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                    >> 0xbU));
            {
                {
                    if ((((((((((0x51U <= (IData)(vlSelf->__Vfunc_is_rd_fpr__60__op)) 
                                & (0x54U >= (IData)(vlSelf->__Vfunc_is_rd_fpr__60__op))) 
                               | ((0x59U <= (IData)(vlSelf->__Vfunc_is_rd_fpr__60__op)) 
                                  & (0x62U >= (IData)(vlSelf->__Vfunc_is_rd_fpr__60__op)))) 
                              | (0x64U == (IData)(vlSelf->__Vfunc_is_rd_fpr__60__op))) 
                             | (0x65U == (IData)(vlSelf->__Vfunc_is_rd_fpr__60__op))) 
                            | (0x66U == (IData)(vlSelf->__Vfunc_is_rd_fpr__60__op))) 
                           | (0x68U == (IData)(vlSelf->__Vfunc_is_rd_fpr__60__op))) 
                          | ((0x6bU <= (IData)(vlSelf->__Vfunc_is_rd_fpr__60__op)) 
                             & (0x6fU >= (IData)(vlSelf->__Vfunc_is_rd_fpr__60__op)))) 
                         | ((0x76U <= (IData)(vlSelf->__Vfunc_is_rd_fpr__60__op)) 
                            & (0x79U >= (IData)(vlSelf->__Vfunc_is_rd_fpr__60__op))))) {
                        vlSelf->__Vfunc_is_rd_fpr__60__Vfuncout = 1U;
                        goto __Vlabel348;
                    } else {
                        vlSelf->__Vfunc_is_rd_fpr__60__Vfuncout = 0U;
                        goto __Vlabel347;
                    }
                    __Vlabel348: ;
                }
                __Vlabel347: ;
            }
            if (((IData)(vlSelf->__Vfunc_is_rd_fpr__60__Vfuncout)
                  ? (0U == (0xfU & (((0U == (0x1cU 
                                             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                >> 0x17U)))
                                      ? 0U : (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_fpr_i[
                                              (((IData)(3U) 
                                                + (0xfcU 
                                                   & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                      >> 0x17U))) 
                                               >> 5U)] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1cU 
                                                   & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                      >> 0x17U))))) 
                                    | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_fpr_i[
                                       (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                              >> 0x1cU))] 
                                       >> (0x1cU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                            >> 0x17U))))))
                  : (0U == (0xfU & (((0U == (0x1cU 
                                             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                >> 0x17U)))
                                      ? 0U : (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_gpr_i[
                                              (((IData)(3U) 
                                                + (0xfcU 
                                                   & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                      >> 0x17U))) 
                                               >> 5U)] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1cU 
                                                   & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                                      >> 0x17U))))) 
                                    | (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__rd_clobber_gpr_i[
                                       (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                              >> 0x1cU))] 
                                       >> (0x1cU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                            >> 0x17U)))))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_iro_sb = 1U;
            }
            vlSelf->__Vfunc_is_rd_fpr__61__op = (0xffU 
                                                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                    >> 0xbU));
            {
                {
                    if ((((((((((0x51U <= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op)) 
                                & (0x54U >= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op))) 
                               | ((0x59U <= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op)) 
                                  & (0x62U >= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op)))) 
                              | (0x64U == (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op))) 
                             | (0x65U == (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op))) 
                            | (0x66U == (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op))) 
                           | (0x68U == (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op))) 
                          | ((0x6bU <= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op)) 
                             & (0x6fU >= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op)))) 
                         | ((0x76U <= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op)) 
                            & (0x79U >= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op))))) {
                        vlSelf->__Vfunc_is_rd_fpr__61__Vfuncout = 1U;
                        goto __Vlabel350;
                    } else {
                        vlSelf->__Vfunc_is_rd_fpr__61__Vfuncout = 0U;
                        goto __Vlabel349;
                    }
                    __Vlabel350: ;
                }
                __Vlabel349: ;
            }
            if (((IData)(vlSelf->__Vfunc_is_rd_fpr__61__Vfuncout)
                  ? ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__we_fpr_commit_id) 
                     & ((0x1fU & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__waddr_i)) 
                        == (0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                     >> 0x19U)))) : 
                 ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__we_gpr_commit_id) 
                  & ((0x1fU & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__waddr_i)) 
                     == (0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                  >> 0x19U)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_iro_sb = 1U;
            }
            vlSelf->__Vfunc_is_rd_fpr__61__op = (0xffU 
                                                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                                                    >> 0xbU));
            {
                {
                    if ((((((((((0x51U <= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op)) 
                                & (0x54U >= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op))) 
                               | ((0x59U <= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op)) 
                                  & (0x62U >= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op)))) 
                              | (0x64U == (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op))) 
                             | (0x65U == (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op))) 
                            | (0x66U == (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op))) 
                           | (0x68U == (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op))) 
                          | ((0x6bU <= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op)) 
                             & (0x6fU >= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op)))) 
                         | ((0x76U <= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op)) 
                            & (0x79U >= (IData)(vlSelf->__Vfunc_is_rd_fpr__61__op))))) {
                        vlSelf->__Vfunc_is_rd_fpr__61__Vfuncout = 1U;
                        goto __Vlabel352;
                    } else {
                        vlSelf->__Vfunc_is_rd_fpr__61__Vfuncout = 0U;
                        goto __Vlabel351;
                    }
                    __Vlabel352: ;
                }
                __Vlabel351: ;
            }
            if (((IData)(vlSelf->__Vfunc_is_rd_fpr__61__Vfuncout)
                  ? (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__we_fpr_commit_id) 
                      >> 1U) & ((0x1fU & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__waddr_i) 
                                          >> 5U)) == 
                                (0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                          >> 0x19U))))
                  : (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__we_gpr_commit_id) 
                      >> 1U) & ((0x1fU & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT____Vcellinp__i_issue_read_operands__waddr_i) 
                                          >> 5U)) == 
                                (0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x10U] 
                                          >> 0x19U)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_iro_sb = 1U;
            }
        }
        if ((0x100000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0xaU])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_iro_sb = 1U;
        }
        if ((0U == (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                            >> 0x13U)))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_iro_sb = 1U;
        }
    }
    if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__mult_valid_q) 
         & (5U != (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_instr_sb_iro[0x11U] 
                           >> 0x13U))))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_iro_sb = 0U;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_sb_rename 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_iro_sb) 
           & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_scoreboard__DOT__issue_cnt_q) 
                 >> 3U)));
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
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_ready_id_if = 0U;
    if ((1U & (((~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__issue_q[0x13U] 
                    >> 0x1bU)) | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__issue_ack_sb_rename)) 
               & (~ (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__gen_perf_counter__DOT__perf_counters_i__if_empty_i))))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_ready_id_if = 1U;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_ds_d 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_ds_q;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_instr = 0U;
    if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_ds_q))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_instr 
            = ((2U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_instr)) 
               | ((~ (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__gen_perf_counter__DOT__perf_counters_i__if_empty_i)) 
                  & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_ready_id_if)));
    }
    if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_ds_q))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_instr 
            = ((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_instr)) 
               | (((~ (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT____Vcellinp__gen_perf_counter__DOT__perf_counters_i__if_empty_i)) 
                   & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_ready_id_if)) 
                  << 1U));
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__read_pointer_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__read_pointer_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q;
    if (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__push_i) 
         & (4U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_n 
            = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q)));
    }
    if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_instr) 
         & (0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__read_pointer_n 
            = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__read_pointer_q)));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_n 
            = (7U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q) 
                     - (IData)(1U)));
    }
    if (((((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__push_i) 
           & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_instr)) 
          & (4U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q))) 
         & (0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_n 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__read_pointer_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__read_pointer_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q;
    if (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__push_i) 
         & (4U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_n 
            = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q)));
    }
    if ((((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_instr) 
          >> 1U) & (0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__read_pointer_n 
            = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__read_pointer_q)));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_n 
            = (7U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q) 
                     - (IData)(1U)));
    }
    if (((((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__push_i) 
           & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_instr) 
              >> 1U)) & (4U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q))) 
         & (0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_n 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q;
    }
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_address 
        = ((0U != (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[6U] 
                         >> 1U))) & (0U != (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_instr)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__read_pointer_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__read_pointer_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_q;
    if (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__i_fifo_address__push_i) 
         & (4U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_n 
            = (7U & ((IData)(1U) + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_q)));
    }
    if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_address) 
         & (0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__read_pointer_n 
            = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__read_pointer_q)));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_n 
            = (7U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_q) 
                     - (IData)(1U)));
    }
    if (((((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__i_fifo_address__push_i) 
           & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_address)) 
          & (4U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_q))) 
         & (0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_n 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_q;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pc_d 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pc_q;
    if (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_ready_id_if) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_ds_d 
            = ((2U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_ds_q) 
                      << 1U)) | (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_ds_q) 
                                       >> 1U)));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pc_d 
            = (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pc_q 
               + ((3U != (3U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[6U] 
                                >> 4U))) ? 2ULL : 4ULL));
    }
    if (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pop_address) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pc_d 
            = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellout__i_fifo_address__data_o;
    }
    if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instruction_valid) 
         & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__reset_address_q))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__pc_d 
            = (((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__addr_o[1U])) 
                << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__addr_o[0U])));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__212(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__212\n"); );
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
                goto __Vlabel354;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__14__Vfuncout = 0U;
                goto __Vlabel353;
            }
            __Vlabel354: ;
        }
        __Vlabel353: ;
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
                goto __Vlabel356;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__17__Vfuncout = 0U;
                goto __Vlabel355;
            }
            __Vlabel356: ;
        }
        __Vlabel355: ;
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
                goto __Vlabel358;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__20__Vfuncout = 0U;
                goto __Vlabel357;
            }
            __Vlabel358: ;
        }
        __Vlabel357: ;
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
                goto __Vlabel360;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__23__Vfuncout = 0U;
                goto __Vlabel359;
            }
            __Vlabel360: ;
        }
        __Vlabel359: ;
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
                goto __Vlabel362;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__26__Vfuncout = 0U;
                goto __Vlabel361;
            }
            __Vlabel362: ;
        }
        __Vlabel361: ;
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

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__220(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__220\n"); );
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
                goto __Vlabel364;
            } else {
                vlSelf->__Vfunc_is_imm_fpr__58__Vfuncout = 0U;
                goto __Vlabel363;
            }
            __Vlabel364: ;
        }
        __Vlabel363: ;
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
                goto __Vlabel366;
            } else {
                vlSelf->__Vfunc_is_rs2_fpr__59__Vfuncout = 0U;
                goto __Vlabel365;
            }
            __Vlabel366: ;
        }
        __Vlabel365: ;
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

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__223(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_comb__TOP__ariane_tiny_soc__223\n"); );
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
                    goto __Vlabel368;
                } else {
                    vlSelf->__Vfunc_is_rd_fpr__11__Vfuncout = 0U;
                    goto __Vlabel367;
                }
                __Vlabel368: ;
            }
            __Vlabel367: ;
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
