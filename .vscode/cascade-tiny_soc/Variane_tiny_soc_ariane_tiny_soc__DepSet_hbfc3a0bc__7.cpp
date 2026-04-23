// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Variane_tiny_soc.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "Variane_tiny_soc_ariane_tiny_soc.h"

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_sequent__TOP__ariane_tiny_soc__2(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_sequent__TOP__ariane_tiny_soc__2\n"); );
    // Init
    CData/*1:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instr_queue_consumed;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instr_queue_consumed = 0;
    CData/*1:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_call;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_call = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_update;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_update = 0;
    CData/*5:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type = 0;
    CData/*1:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf = 0;
    CData/*1:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf = 0;
    CData/*1:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_call;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_call = 0;
    VlWide<3>/*65:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_update;
    VL_ZERO_W(66, __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_update);
    VlWide<5>/*128:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_update;
    VL_ZERO_W(129, __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_update);
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____VdfgTmp_h068d12d4__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____VdfgTmp_h068d12d4__0 = 0;
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____VdfgTmp_h91ac165a__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____VdfgTmp_h91ac165a__0 = 0;
    VlWide<7>/*201:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_data_in;
    VL_ZERO_W(202, __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_data_in);
    CData/*1:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr = 0;
    CData/*1:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr_fifo;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr_fifo = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_address;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_address = 0;
    CData/*1:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__taken;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__taken = 0;
    CData/*3:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__fifo_pos_extended;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__fifo_pos_extended = 0;
    VlWide<4>/*100:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i;
    VL_ZERO_W(101, i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i);
    CData/*2:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_hb9461b23__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_hb9461b23__0 = 0;
    CData/*1:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__gen_asic_bht__DOT__saturation_counter;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__gen_asic_bht__DOT__saturation_counter = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_i_type;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_i_type = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_s_type;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_s_type = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_sb_type;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_sb_type = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_u_type;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_u_type = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_uj_type;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_uj_type = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_branch_res;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_branch_res = 0;
    VlWide<3>/*64:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg;
    VL_ZERO_W(65, __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg);
    VlWide<3>/*65:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o;
    VL_ZERO_W(66, __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o);
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_result;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_result = 0;
    IData/*31:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_result32;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_result32 = 0;
    VlWide<3>/*64:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result;
    VL_ZERO_W(65, __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result);
    QData/*32:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__unnamedblk1__DOT__sgn;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__unnamedblk1__DOT__sgn = 0;
    QData/*63:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgExtracted_h8b0450e0__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgExtracted_h8b0450e0__0 = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__target_address;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__target_address = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__next_pc;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__next_pc = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__mispredict_handler__DOT__jump_base;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__mispredict_handler__DOT__jump_base = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input = 0;
    QData/*63:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input = 0;
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT____VdfgTmp_h49c77f19__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT____VdfgTmp_h49c77f19__0 = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 0;
    SData/*8:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0 = 0;
    SData/*8:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1 = 0;
    SData/*8:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2 = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__replicate_c;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__replicate_c = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__check_ah;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__check_ah = 0;
    QData/*53:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_upperRounded_D;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_upperRounded_D = 0;
    CData/*0:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_roundUp_S;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_roundUp_S = 0;
    QData/*51:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_before_format_ctl_D;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_before_format_ctl_D = 0;
    SData/*10:0*/ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Exp_before_format_ctl_D;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Exp_before_format_ctl_D = 0;
    CData/*0:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT____Vlvbound_h321a2768__0;
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT____Vlvbound_h321a2768__0 = 0;
    VlWide<6>/*172:0*/ i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i;
    VL_ZERO_W(173, i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i);
    CData/*7:0*/ __Vfunc_is_amo__71__op;
    __Vfunc_is_amo__71__op = 0;
    QData/*63:0*/ __Vfunc_data_align__72__Vfuncout;
    __Vfunc_data_align__72__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_data_align__72__addr;
    __Vfunc_data_align__72__addr = 0;
    QData/*63:0*/ __Vfunc_data_align__72__data;
    __Vfunc_data_align__72__data = 0;
    CData/*2:0*/ __Vfunc_data_align__72__addr_tmp;
    __Vfunc_data_align__72__addr_tmp = 0;
    QData/*63:0*/ __Vfunc_data_align__72__data_tmp;
    __Vfunc_data_align__72__data_tmp = 0;
    CData/*7:0*/ __Vfunc_extract_transfer_size__73__op;
    __Vfunc_extract_transfer_size__73__op = 0;
    CData/*3:0*/ __Vfunc_dcache_way_bin2oh__112__Vfuncout;
    __Vfunc_dcache_way_bin2oh__112__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_dcache_way_bin2oh__112__in;
    __Vfunc_dcache_way_bin2oh__112__in = 0;
    CData/*3:0*/ __Vfunc_dcache_way_bin2oh__112__out;
    __Vfunc_dcache_way_bin2oh__112__out = 0;
    CData/*3:0*/ __Vfunc_dcache_way_bin2oh__113__Vfuncout;
    __Vfunc_dcache_way_bin2oh__113__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_dcache_way_bin2oh__113__in;
    __Vfunc_dcache_way_bin2oh__113__in = 0;
    CData/*3:0*/ __Vfunc_dcache_way_bin2oh__113__out;
    __Vfunc_dcache_way_bin2oh__113__out = 0;
    CData/*3:0*/ __Vfunc_dcache_way_bin2oh__114__Vfuncout;
    __Vfunc_dcache_way_bin2oh__114__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_dcache_way_bin2oh__114__in;
    __Vfunc_dcache_way_bin2oh__114__in = 0;
    CData/*3:0*/ __Vfunc_dcache_way_bin2oh__114__out;
    __Vfunc_dcache_way_bin2oh__114__out = 0;
    VlWide<3>/*95:0*/ __Vtemp_hb6479b83__0;
    VlWide<3>/*95:0*/ __Vtemp_h08580cff__0;
    VlWide<3>/*95:0*/ __Vtemp_h809b5356__0;
    VlWide<3>/*95:0*/ __Vtemp_h8c138dbb__0;
    VlWide<3>/*95:0*/ __Vtemp_h0a3a8c4f__0;
    VlWide<3>/*95:0*/ __Vtemp_hbfa94342__0;
    VlWide<3>/*95:0*/ __Vtemp_h729a1c67__0;
    VlWide<4>/*127:0*/ __Vtemp_h978a13c8__0;
    VlWide<4>/*127:0*/ __Vtemp_hf9a0ead9__0;
    IData/*31:0*/ __Vilp;
    // Body
    if ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__lu_hit) 
                  >> 6U) & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[2U]))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (1U | (0x3ffffffcU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3fffffefU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x400U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
    }
    if ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__lu_hit) 
                  >> 7U) & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[2U]))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (1U | (0x3ffffffcU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3fffffefU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffbffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
    }
    if ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__lu_hit) 
                  >> 8U) & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[2U]))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (4U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x20U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x800U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
    }
    if ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__lu_hit) 
                  >> 9U) & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[2U]))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (4U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x20U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffff7ffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
    }
    if ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__lu_hit) 
                  >> 0xaU) & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[2U]))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (4U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3fffffdfU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x1000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
    }
    if ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__lu_hit) 
                  >> 0xbU) & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[2U]))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (4U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3fffffdfU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3fffefffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
    }
    if ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__lu_hit) 
                  >> 0xcU) & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[2U]))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffffbU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x40U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x2000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
    }
    if ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__lu_hit) 
                  >> 0xdU) & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[2U]))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffffbU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x40U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3fffdfffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
    }
    if ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__lu_hit) 
                  >> 0xeU) & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[2U]))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffffbU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3fffffbfU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x4000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
    }
    if ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__lu_hit) 
                  >> 0xfU) & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__icache_areq_cache_ex[2U]))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3ffffffbU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3fffffbfU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n 
            = (0x3fffbfffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_itlb__DOT__plru_tree_n);
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ld_st_priv_lvl_csr_ex 
        = (3U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__mprv)
                  ? (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__mstatus_q 
                             >> 0xbU)) : (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__priv_lvl)));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause = 0ULL;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU] 
        = ((0xfffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU]) 
           | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[0U] 
              << 0x14U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xbU] 
        = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[0U] 
            >> 0xcU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[1U] 
                        << 0x14U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU] 
        = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[1U] 
            >> 0xcU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[2U] 
                        << 0x14U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xdU] 
        = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[2U] 
            >> 0xcU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[3U] 
                        << 0x14U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
        = ((0xffe00000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]) 
           | ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[3U] 
               >> 0xcU) | (0x100000U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[4U] 
                                        << 0x14U))));
    if ((1U & (~ vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[0U]))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU] 
            = ((0x1fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU]) 
               | ((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__is_compressed)
                            ? (QData)((IData)((0xffffU 
                                               & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[6U] 
                                                  >> 4U))))
                            : (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction)))) 
                  << 0x15U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xbU] 
            = (((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__is_compressed)
                          ? (QData)((IData)((0xffffU 
                                             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[6U] 
                                                >> 4U))))
                          : (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction)))) 
                >> 0xbU) | ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__is_compressed)
                                       ? (QData)((IData)(
                                                         (0xffffU 
                                                          & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[6U] 
                                                             >> 4U))))
                                       : (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction))) 
                                     >> 0x20U)) << 0x15U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU] 
            = ((0xffe00000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU]) 
               | ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__is_compressed)
                             ? (QData)((IData)((0xffffU 
                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fetch_entry_if_id[6U] 
                                                   >> 4U))))
                             : (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction))) 
                           >> 0x20U)) >> 0xbU));
        if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__illegal_instr) 
             | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__is_illegal))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU] 
                = (0x400000U | (0x1fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU]));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xdU] = 0U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                = (0xffe00000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
        } else if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__ecall) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU] 
                = (0x100000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU]);
            if ((3U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__priv_lvl))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU] 
                    = (0x1600000U | (0x1fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU]));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xdU] = 0U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                    = (0xffe00000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
            } else if ((1U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__priv_lvl))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU] 
                    = (0x1200000U | (0x1fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU]));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xdU] = 0U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                    = (0xffe00000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
            } else if ((0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__priv_lvl))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU] 
                    = (0x1000000U | (0x1fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU]));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xdU] = 0U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                    = (0xffe00000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
            }
        } else if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__ebreak) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU] 
                = (0x100000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU]);
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU] 
                = (0x600000U | (0x1fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU]));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xdU] = 0U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                = (0xffe00000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
        }
        if ((0x80U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[4U] 
                      & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[2U]))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause = 0x8000000000000005ULL;
        }
        if ((8U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[4U] 
                   & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[2U]))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause = 0x8000000000000001ULL;
        }
        if ((0x800U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[4U] 
                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[2U]))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause = 0x8000000000000009ULL;
        }
        if ((0x200U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[2U] 
                       & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[4U]))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause = 0x8000000000000007ULL;
        }
        if ((0x20U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[2U] 
                      & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[4U]))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause = 0x8000000000000003ULL;
        }
        if ((0x2000U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[2U] 
                        & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[4U]))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause = 0x800000000000000bULL;
        }
        if ((IData)(((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause 
                      >> 0x3fU) & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[0U]))) {
            if (((0xc1U >= ((IData)(2U) + (0x3fU & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause)))) 
                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[
                    (((IData)(2U) + (0x3fU & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause))) 
                     >> 5U)] >> (0x1fU & ((IData)(2U) 
                                          + (0x3fU 
                                             & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause))))))) {
                if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__irq_ctrl_csr_id[0U] 
                       >> 1U) & (1U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__priv_lvl))) 
                     | (0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__priv_lvl)))) {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU] 
                        = (0x100000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU]);
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU] 
                        = ((0x1fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU]) 
                           | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause) 
                              << 0x15U));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xdU] 
                        = (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause) 
                            >> 0xbU) | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause 
                                                 >> 0x20U)) 
                                        << 0x15U));
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                        = ((0xffe00000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]) 
                           | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause 
                                       >> 0x20U)) >> 0xbU));
                }
            } else {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU] 
                    = (0x100000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xaU]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU] 
                    = ((0x1fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xcU]) 
                       | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause) 
                          << 0x15U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xdU] 
                    = (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause) 
                        >> 0xbU) | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause 
                                             >> 0x20U)) 
                                    << 0x15U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                    = ((0xffe00000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]) 
                       | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__interrupt_cause 
                                   >> 0x20U)) >> 0xbU));
            }
        }
    }
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_i_type 
        = (((- (QData)((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                >> 0x1fU)))) << 0xcU) 
           | (QData)((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                              >> 0x14U))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_s_type 
        = (((- (QData)((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                >> 0x1fU)))) << 0xcU) 
           | (QData)((IData)(((0xfe0U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                         >> 0x14U)) 
                              | (0x1fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                          >> 7U))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_sb_type 
        = (((- (QData)((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                >> 0x1fU)))) << 0xdU) 
           | (QData)((IData)(((0x1000U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                          >> 0x13U)) 
                              | ((0x800U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                            << 4U)) 
                                 | ((0x7e0U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                               >> 0x14U)) 
                                    | (0x1eU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                                >> 7U))))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_u_type 
        = (((QData)((IData)((- (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                        >> 0x1fU))))) 
            << 0x20U) | (QData)((IData)((0xfffff000U 
                                         & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_uj_type 
        = (((- (QData)((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                >> 0x1fU)))) << 0x14U) 
           | (QData)((IData)(((0xff000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction) 
                              | ((0x800U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                            >> 9U)) 
                                 | (0x7feU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                              >> 0x14U)))))));
    if ((8U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_select))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
            = (0x1ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xfU] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U] 
            = (0xfe000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
            = (0xff7fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
    } else if ((4U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_select))) {
        if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_select))) {
            if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_select))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                    = (0x1ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xfU] = 0U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U] 
                    = (0xfe000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                    = (0xff7fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
            } else {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                    = ((0x1ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]) 
                       | ((IData)((QData)((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                                   >> 0x1bU)))) 
                          << 0x19U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xfU] 
                    = (((IData)((QData)((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                                 >> 0x1bU)))) 
                        >> 7U) | ((IData)(((QData)((IData)(
                                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                                            >> 0x1bU))) 
                                           >> 0x20U)) 
                                  << 0x19U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U] 
                    = ((0xfe000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U]) 
                       | ((IData)(((QData)((IData)(
                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__instruction 
                                                    >> 0x1bU))) 
                                   >> 0x20U)) >> 7U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                    = (0xff7fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
            }
        } else if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_select))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                = ((0x1ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]) 
                   | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_uj_type) 
                      << 0x19U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xfU] 
                = (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_uj_type) 
                    >> 7U) | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_uj_type 
                                       >> 0x20U)) << 0x19U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U] 
                = ((0xfe000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U]) 
                   | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_uj_type 
                               >> 0x20U)) >> 7U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                = (0x800000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                = ((0x1ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]) 
                   | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_u_type) 
                      << 0x19U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xfU] 
                = (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_u_type) 
                    >> 7U) | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_u_type 
                                       >> 0x20U)) << 0x19U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U] 
                = ((0xfe000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U]) 
                   | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_u_type 
                               >> 0x20U)) >> 7U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                = (0x800000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
        }
    } else if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_select))) {
        if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_select))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                = ((0x1ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]) 
                   | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_sb_type) 
                      << 0x19U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xfU] 
                = (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_sb_type) 
                    >> 7U) | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_sb_type 
                                       >> 0x20U)) << 0x19U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U] 
                = ((0xfe000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U]) 
                   | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_sb_type 
                               >> 0x20U)) >> 7U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                = (0x800000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                = ((0x1ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]) 
                   | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_s_type) 
                      << 0x19U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xfU] 
                = (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_s_type) 
                    >> 7U) | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_s_type 
                                       >> 0x20U)) << 0x19U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U] 
                = ((0xfe000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U]) 
                   | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_s_type 
                               >> 0x20U)) >> 7U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
                = (0x800000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
        }
    } else if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_select))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
            = ((0x1ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]) 
               | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_i_type) 
                  << 0x19U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xfU] 
            = (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_i_type) 
                >> 7U) | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_i_type 
                                   >> 0x20U)) << 0x19U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U] 
            = ((0xfe000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U]) 
               | ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoder_i__DOT__imm_i_type 
                           >> 0x20U)) >> 7U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
            = (0x800000U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
    } else {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
            = (0x1ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xfU] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U] 
            = (0xfe000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0x10U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU] 
            = (0xff7fffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__id_stage_i__DOT__decoded_instruction[0xeU]);
    }
    __Vfunc_dcache_way_bin2oh__114__in = (3U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[0U] 
                                                >> 2U));
    __Vfunc_dcache_way_bin2oh__114__out = 0U;
    __Vfunc_dcache_way_bin2oh__114__out = ((IData)(__Vfunc_dcache_way_bin2oh__114__out) 
                                           | (0xfU 
                                              & ((IData)(1U) 
                                                 << (IData)(__Vfunc_dcache_way_bin2oh__114__in))));
    __Vfunc_dcache_way_bin2oh__114__Vfuncout = __Vfunc_dcache_way_bin2oh__114__out;
    __Vfunc_dcache_way_bin2oh__113__in = (3U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mshr_q[0U] 
                                                >> 2U));
    __Vfunc_dcache_way_bin2oh__113__out = 0U;
    __Vfunc_dcache_way_bin2oh__113__out = ((IData)(__Vfunc_dcache_way_bin2oh__113__out) 
                                           | (0xfU 
                                              & ((IData)(1U) 
                                                 << (IData)(__Vfunc_dcache_way_bin2oh__113__in))));
    __Vfunc_dcache_way_bin2oh__113__Vfuncout = __Vfunc_dcache_way_bin2oh__113__out;
    __Vfunc_dcache_way_bin2oh__112__in = (3U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__adapter_dcache[0U] 
                                                >> 3U));
    __Vfunc_dcache_way_bin2oh__112__out = 0U;
    __Vfunc_dcache_way_bin2oh__112__out = ((IData)(__Vfunc_dcache_way_bin2oh__112__out) 
                                           | (0xfU 
                                              & ((IData)(1U) 
                                                 << (IData)(__Vfunc_dcache_way_bin2oh__112__in))));
    __Vfunc_dcache_way_bin2oh__112__Vfuncout = __Vfunc_dcache_way_bin2oh__112__out;
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__flush_en) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_vld_bits = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_cl_we = 0xfU;
    } else {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_vld_bits 
            = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__inv_vld)
                ? 0U : ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__cl_write_en)
                         ? (IData)(__Vfunc_dcache_way_bin2oh__114__Vfuncout)
                         : 0U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__wr_cl_we 
            = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__inv_vld_all)
                ? 0xfU : ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__inv_vld)
                           ? (IData)(__Vfunc_dcache_way_bin2oh__112__Vfuncout)
                           : ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__cl_write_en)
                               ? (IData)(__Vfunc_dcache_way_bin2oh__113__Vfuncout)
                               : 0U)));
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_rounded_S 
        = ((0U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_lower_D)) 
           | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_sticky_bit_D));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____VdfgTmp_h91ac165a__0 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instruction_valid) 
           & (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__gen_instr_scan__BRA__0__KET____DOT__i_instr_scan__DOT____VdfgTmp_h8a398a2f__0) 
               & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__gen_instr_scan__BRA__0__KET____DOT__i_instr_scan__rvc_jr_o)) 
              | ((0x67U == (0x7fU & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o))) 
                 & (((1U == (0x1fU & (IData)((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                              >> 0xfU)))) 
                     | (5U == (0x1fU & (IData)((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                                >> 0xfU))))) 
                    & ((0x1fU & (IData)((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                         >> 0xfU))) 
                       != (0x1fU & (IData)((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                            >> 7U))))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_call 
        = (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__gen_instr_scan__BRA__1__KET____DOT__i_instr_scan__rvc_jalr_o) 
            << 1U) | (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__gen_instr_scan__BRA__0__KET____DOT__i_instr_scan__rvc_jalr_o));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_call 
        = ((0xfffffffeU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instruction_valid) 
                           & (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__gen_instr_scan__BRA__1__KET____DOT__i_instr_scan__rvc_jalr_o) 
                               | (((0x67U == (0x7fU 
                                              & (IData)(
                                                        (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                                         >> 0x20U)))) 
                                   | (0x6fU == (0x7fU 
                                                & (IData)(
                                                          (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                                           >> 0x20U))))) 
                                  & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__gen_instr_scan__BRA__1__KET____DOT__i_instr_scan__DOT____VdfgTmp_h8a398a2f__0))) 
                              << 1U))) | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instruction_valid) 
                                          & ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__gen_instr_scan__BRA__0__KET____DOT__i_instr_scan__rvc_jalr_o) 
                                             | (((0x67U 
                                                  == 
                                                  (0x7fU 
                                                   & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o))) 
                                                 | (0x6fU 
                                                    == 
                                                    (0x7fU 
                                                     & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o)))) 
                                                & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__gen_instr_scan__BRA__0__KET____DOT__i_instr_scan__DOT____VdfgTmp_h8a398a2f__0)))));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____VdfgTmp_h068d12d4__0 
        = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instruction_valid) 
            >> 1U) & (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__gen_instr_scan__BRA__1__KET____DOT__i_instr_scan__DOT____VdfgTmp_h8a398a2f__0) 
                       & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__gen_instr_scan__BRA__1__KET____DOT__i_instr_scan__rvc_jr_o)) 
                      | (IData)(((0x6700000000ULL == 
                                  (0x7f00000000ULL 
                                   & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o)) 
                                 & (((1U == (0x1fU 
                                             & (IData)(
                                                       (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                                        >> 0x2fU)))) 
                                     | (5U == (0x1fU 
                                               & (IData)(
                                                         (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                                          >> 0x2fU))))) 
                                    & ((0x1fU & (IData)(
                                                        (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                                         >> 0x2fU))) 
                                       != (0x1fU & (IData)(
                                                           (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                                            >> 0x27U)))))))));
    __Vtemp_hb6479b83__0[0U] = (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_op_a);
    __Vtemp_hb6479b83__0[1U] = (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_op_a 
                                        >> 0x20U));
    __Vtemp_hb6479b83__0[2U] = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_arithmetic) 
                                & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_op_a 
                                           >> 0x3fU)));
    VL_SHIFTRS_WWI(65,65,6, __Vtemp_h08580cff__0, __Vtemp_hb6479b83__0, 
                   ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT____VdfgTmp_h54c8ee54__0)
                     ? (0x3fU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                     : 0U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
        = __Vtemp_h08580cff__0[0U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
        = __Vtemp_h08580cff__0[1U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[2U] 
        = (1U & __Vtemp_h08580cff__0[2U]);
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
        = (0x1ffffffffULL & VL_SHIFTRS_QQI(33,33,5, 
                                           (((QData)((IData)(
                                                             ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_arithmetic) 
                                                              & (IData)(
                                                                        (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_op_a 
                                                                         >> 0x1fU))))) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_left)
                                                                ? 
                                                               (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7383e804__0) 
                                                                 << 0x1fU) 
                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h73880a88__0) 
                                                                    << 0x1eU) 
                                                                   | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h73941a65__0) 
                                                                       << 0x1dU) 
                                                                      | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7397a952__0) 
                                                                          << 0x1cU) 
                                                                         | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7073998f__0) 
                                                                             << 0x1bU) 
                                                                            | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h707ffaa4__0) 
                                                                                << 0x1aU) 
                                                                               | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h73848be9__0) 
                                                                                << 0x19U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h73809cbe__0) 
                                                                                << 0x18U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h706ccdc3__0) 
                                                                                << 0x17U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h706fa803__0) 
                                                                                << 0x16U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h706bf86e__0) 
                                                                                << 0x15U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7077c999__0) 
                                                                                << 0x14U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7052fbc4__0) 
                                                                                << 0x13U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h705995f6__0) 
                                                                                << 0x12U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7064ef33__0) 
                                                                                << 0x11U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7060365c__0) 
                                                                                << 0x10U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h704dafd9__0) 
                                                                                << 0xfU) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h704946dd__0) 
                                                                                << 0xeU) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7055de30__0) 
                                                                                << 0xdU) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h70516a87__0) 
                                                                                << 0xcU) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h70347bda__0) 
                                                                                << 0xbU) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h70287b7e__0) 
                                                                                << 0xaU) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h704c7933__0) 
                                                                                << 9U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h70406864__0) 
                                                                                << 8U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h70248999__0) 
                                                                                << 7U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7058cb55__0) 
                                                                                << 6U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h703c8830__0) 
                                                                                << 5U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7030bbff__0) 
                                                                                << 4U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7017981a__0) 
                                                                                << 3U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7009dae6__0) 
                                                                                << 2U) 
                                                                                | (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h702e83c3__0) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgTmp_h7022da3c__0))))))))))))))))))))))))))))))))
                                                                : 
                                                               ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT____VdfgTmp_h54c8ee54__0)
                                                                 ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_a_q)
                                                                 : 0U))))), 
                                           ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT____VdfgTmp_h54c8ee54__0)
                                             ? (0x1fU 
                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                             : 0U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__word_op_d 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__word_op_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a = 0ULL;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_b = 0ULL;
    if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__mult_valid_q) 
         & ((((((((0x49U == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U] 
                                      >> 3U))) | (0x4aU 
                                                  == 
                                                  (0xffU 
                                                   & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U] 
                                                      >> 3U)))) 
                 | (0x4bU == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U] 
                                       >> 3U)))) | 
                (0x4cU == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U] 
                                    >> 3U)))) | (0x4dU 
                                                 == 
                                                 (0xffU 
                                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U] 
                                                     >> 3U)))) 
              | (0x4eU == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U] 
                                    >> 3U)))) | (0x4fU 
                                                 == 
                                                 (0xffU 
                                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U] 
                                                     >> 3U)))) 
            | (0x50U == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U] 
                                  >> 3U)))))) {
        if (((((0x4bU == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U] 
                                   >> 3U))) | (0x4cU 
                                               == (0xffU 
                                                   & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U] 
                                                      >> 3U)))) 
              | (0x4fU == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U] 
                                    >> 3U)))) | (0x50U 
                                                 == 
                                                 (0xffU 
                                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U] 
                                                     >> 3U))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__word_op_d = 1U;
            if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__div_signed) {
                vlSelf->__Vfunc_sext32__65__operand 
                    = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[5U] 
                        << 0x1dU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[4U] 
                                     >> 3U));
                vlSelf->__Vfunc_sext32__65__Vfuncout 
                    = (((QData)((IData)((- (IData)(
                                                   (vlSelf->__Vfunc_sext32__65__operand 
                                                    >> 0x1fU))))) 
                        << 0x20U) | (QData)((IData)(vlSelf->__Vfunc_sext32__65__operand)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a 
                    = vlSelf->__Vfunc_sext32__65__Vfuncout;
                vlSelf->__Vfunc_sext32__66__operand 
                    = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[3U] 
                        << 0x1dU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[2U] 
                                     >> 3U));
                vlSelf->__Vfunc_sext32__66__Vfuncout 
                    = (((QData)((IData)((- (IData)(
                                                   (vlSelf->__Vfunc_sext32__66__operand 
                                                    >> 0x1fU))))) 
                        << 0x20U) | (QData)((IData)(vlSelf->__Vfunc_sext32__66__operand)));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_b 
                    = vlSelf->__Vfunc_sext32__66__Vfuncout;
            } else {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a 
                    = (QData)((IData)(((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[5U] 
                                        << 0x1dU) | 
                                       (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[4U] 
                                        >> 3U))));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_b 
                    = (QData)((IData)(((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[3U] 
                                        << 0x1dU) | 
                                       (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[2U] 
                                        >> 3U))));
            }
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__word_op_d = 0U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[6U])) 
                    << 0x3dU) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[5U])) 
                                  << 0x1dU) | ((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[4U])) 
                                               >> 3U)));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_b 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[4U])) 
                    << 0x3dU) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[3U])) 
                                  << 0x1dU) | ((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__mult_data[2U])) 
                                               >> 3U)));
        }
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__counter_i__DOT__i_counter__DOT__counter_d 
        = ((IData)((0x40000U == (0x44000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[2U])))
            ? 0U : (0x1fU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__counter_i__DOT__load_i)
                              ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__counter_i__DOT__d_i)
                              : ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__counter_i__DOT__down_i)
                                  ? ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__counter_i__DOT__i_counter__DOT__counter_q) 
                                     - (IData)(1U))
                                  : ((IData)(1U) + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__counter_i__DOT__i_counter__DOT__counter_q))))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__instr_decoder_i__DOT__sel 
        = (((0x5bU == (0x7fU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[7U] 
                                 << 6U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[6U] 
                                           >> 0x1aU)))) 
            << 1U) | (0x2bU == (0x7fU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[7U] 
                                          << 6U) | 
                                         (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[6U] 
                                          >> 0x1aU)))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[0U] 
        = (((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__lsu_valid_q)
                      ? vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q
                      : 0ULL)) << 0x17U) | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__be_i) 
                                             << 0xfU) 
                                            | ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__lsu_valid_q)
                                                  ? 
                                                 (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fu_q) 
                                                   << 8U) 
                                                  | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operator_q))
                                                  : 0U) 
                                                << 3U) 
                                               | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__lsu_valid_q)
                                                   ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__trans_id_q)
                                                   : 0U))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[1U] 
        = (((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__lsu_valid_q)
                      ? vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q
                      : 0ULL)) >> 9U) | ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__lsu_valid_q)
                                                    ? vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q
                                                    : 0ULL) 
                                                  >> 0x20U)) 
                                         << 0x17U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[2U] 
        = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__vaddr_i) 
            << 0x18U) | ((0x800000U & ((~ ((~ (IData)(
                                                      (0U 
                                                       != 
                                                       (0x3ffffffU 
                                                        & (IData)(
                                                                  (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__vaddr_i 
                                                                   >> 0x26U)))))) 
                                           | (0x3ffffffU 
                                              == (0x3ffffffU 
                                                  & (IData)(
                                                            (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__vaddr_i 
                                                             >> 0x26U)))))) 
                                       << 0x17U)) | 
                         ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__lsu_valid_q)
                                     ? vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q
                                     : 0ULL) >> 0x20U)) 
                          >> 9U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[3U] 
        = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__vaddr_i) 
            >> 8U) | ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__vaddr_i 
                               >> 0x20U)) << 0x18U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[4U] 
        = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__lsu_valid_q) 
            << 0x18U) | ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__vaddr_i 
                                  >> 0x20U)) >> 8U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__unnamedblk1__DOT__sgn = 0U;
    if ((((((0x15U == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                >> 3U))) | (0xdU == 
                                            (0xffU 
                                             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                                >> 3U)))) 
           | (0xfU == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                >> 3U)))) | (0x97U 
                                             == (0xffU 
                                                 & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                                    >> 3U)))) 
         | (0x99U == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                               >> 3U))))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__unnamedblk1__DOT__sgn = 1U;
    }
    __Vtemp_h809b5356__0[0U] = (IData)((((QData)((IData)(
                                                         vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) 
                                         << 0x3dU) 
                                        | (((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[5U])) 
                                            << 0x1dU) 
                                           | ((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[4U])) 
                                              >> 3U))));
    __Vtemp_h809b5356__0[1U] = (IData)(((((QData)((IData)(
                                                          vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) 
                                          << 0x3dU) 
                                         | (((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[5U])) 
                                             << 0x1dU) 
                                            | ((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[4U])) 
                                               >> 3U))) 
                                        >> 0x20U));
    __Vtemp_h809b5356__0[2U] = ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__unnamedblk1__DOT__sgn) 
                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                   >> 2U));
    __Vtemp_h8c138dbb__0[0U] = (IData)((((QData)((IData)(
                                                         vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[4U])) 
                                         << 0x3dU) 
                                        | (((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[3U])) 
                                            << 0x1dU) 
                                           | ((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[2U])) 
                                              >> 3U))));
    __Vtemp_h8c138dbb__0[1U] = (IData)(((((QData)((IData)(
                                                          vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[4U])) 
                                          << 0x3dU) 
                                         | (((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[3U])) 
                                             << 0x1dU) 
                                            | ((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[2U])) 
                                               >> 3U))) 
                                        >> 0x20U));
    __Vtemp_h8c138dbb__0[2U] = ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__unnamedblk1__DOT__sgn) 
                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[4U] 
                                   >> 2U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__less 
        = VL_LTS_IWW(65, __Vtemp_h809b5356__0, __Vtemp_h8c138dbb__0);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_op_b_negate = 0U;
    if ((((((((0x11U == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                  >> 3U))) | (0x12U 
                                              == (0xffU 
                                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                                     >> 3U)))) 
             | (1U == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                >> 3U)))) | (3U == 
                                             (0xffU 
                                              & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                                 >> 3U)))) 
           | (0xa3U == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                 >> 3U)))) | (0xa4U 
                                              == (0xffU 
                                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                                     >> 3U)))) 
         | (0xa5U == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                               >> 3U))))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_op_b_negate = 1U;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 6U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_b_d 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
            ? vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q
            : 0ULL);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_d 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_i;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_ifmt_d = 2U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_vec_op_d 
        = (8U == (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U] 
                          >> 0xbU)));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication 
        = (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__replicate_c = 0U;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__check_ah = 0U;
    if ((4U < (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d 
            = (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__fcsr_q 
                     >> 5U));
    }
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_vec_op_d) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d 
            = (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__fcsr_q 
                     >> 5U));
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_dstfmt_d 
        = ((0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_fmt_q))
            ? 0U : ((1U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_fmt_q))
                     ? ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_vec_op_d)
                         ? 4U : 1U) : ((2U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_fmt_q))
                                        ? (((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_vec_op_d)) 
                                            & (5U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q)))
                                            ? 4U : 2U)
                                        : 3U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_srcfmt_d 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_dstfmt_d;
    if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U] 
                  >> 0xaU)))) {
        if ((0x200U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
            if ((0x100U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                if ((0x80U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                    if ((0x40U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                        if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U] 
                                      >> 5U)))) {
                            if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U] 
                                          >> 4U)))) {
                                if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 0xeU;
                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d 
                                        = (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q));
                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication = 0U;
                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_srcfmt_d = 1U;
                                } else {
                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 0xdU;
                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d 
                                        = (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q));
                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication = 0U;
                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_srcfmt_d = 1U;
                                }
                            }
                        }
                    } else if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                        if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                            if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 0xeU;
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d 
                                    = (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q));
                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication = 0U;
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_srcfmt_d = 0U;
                            } else {
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 0xdU;
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d 
                                    = (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q));
                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication = 0U;
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_srcfmt_d = 0U;
                            }
                        } else {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 8U;
                            if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d = 1U;
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d = 0U;
                            } else {
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d = 0U;
                            }
                        }
                    } else {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 8U;
                        if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                            if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d = 1U;
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d = 1U;
                            } else {
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d = 1U;
                            }
                        } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d = 1U;
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d = 2U;
                        } else {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d = 2U;
                        }
                    }
                } else if ((0x40U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                    if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                        if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 6U;
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d 
                                = ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])
                                    ? 2U : 1U);
                        } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 6U;
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d = 0U;
                        } else {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 7U;
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d = 1U;
                        }
                    } else if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                        if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 7U;
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d = 0U;
                        } else {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 9U;
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d 
                                = (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q));
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__check_ah = 1U;
                        }
                    } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 8U;
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d 
                            = (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q));
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__check_ah = 1U;
                    } else {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 6U;
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d = 3U;
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__check_ah = 1U;
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication = 0U;
                    }
                } else if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                    if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 6U;
                        if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d = 3U;
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d = 1U;
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__check_ah = 1U;
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication = 0U;
                        } else {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d 
                                = (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q));
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__check_ah = 1U;
                        }
                    } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 0xaU;
                        if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_vec_op_d) {
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication = 0U;
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_srcfmt_d 
                                = ((1U & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_i 
                                                  >> 1U)))
                                    ? ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_i))
                                        ? 3U : 2U) : 
                                   ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_i))
                                     ? 4U : 0U));
                        } else if ((0U == (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_i)))) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_srcfmt_d = 0U;
                        } else if ((1U == (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_i)))) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_srcfmt_d = 1U;
                        } else if ((2U == (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_i)))) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_srcfmt_d = 2U;
                        } else if ((6U == (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_i)))) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_srcfmt_d = 4U;
                        } else if ((3U == (7U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_i)))) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_srcfmt_d = 3U;
                        }
                    } else {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 0xcU;
                        if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_vec_op_d) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d 
                                = (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q));
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication = 0U;
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_ifmt_d 
                                = ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_fmt_q))
                                    ? ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_fmt_q))
                                        ? 0U : 1U) : 
                                   ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_fmt_q))
                                     ? 1U : 2U));
                        } else {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d 
                                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____VdfgExtracted_ha0465eb7__0;
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_ifmt_d 
                                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____VdfgExtracted_hfb0f5c62__0;
                        }
                    }
                } else if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                    if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 0xbU;
                        if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_vec_op_d) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d 
                                = (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q));
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication = 0U;
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_ifmt_d 
                                = ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_fmt_q))
                                    ? ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_fmt_q))
                                        ? 0U : 1U) : 
                                   ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_fmt_q))
                                     ? 1U : 2U));
                        } else {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d 
                                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____VdfgExtracted_ha0465eb7__0;
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_ifmt_d 
                                = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT____VdfgExtracted_hfb0f5c62__0;
                        }
                    } else {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 1U;
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d = 1U;
                    }
                } else {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d 
                        = ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])
                            ? 1U : 0U);
                    if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U] 
                                  >> 3U)))) {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d = 1U;
                    }
                }
            } else if ((0x80U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                if ((0x40U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                    if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d 
                            = ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])
                                ? ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])
                                    ? 0U : 5U) : ((8U 
                                                   & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])
                                                   ? 7U
                                                   : 4U));
                        if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U] 
                                      >> 4U)))) {
                            if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_rm_d 
                                    = (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q));
                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__check_ah = 1U;
                            }
                        }
                    } else if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d 
                            = ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])
                                ? 3U : 2U);
                        if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U] 
                                      >> 3U)))) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_mod_d = 1U;
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__replicate_c = 1U;
                        }
                    } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_data[6U])) {
                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_op_d = 2U;
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__replicate_c = 1U;
                    }
                }
            }
        }
    }
    if (((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_vec_op_d)) 
         & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__check_ah))) {
        if ((4U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_rm_q))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_dstfmt_d = 4U;
        }
    }
    if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_vec_op_d) 
         & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__vec_replication))) {
        if (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__input_translation__DOT__replicate_c) {
            if ((0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_dstfmt_d))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_d 
                    = (((QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                          ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q)
                                          : 0U))) << 0x20U) 
                       | (QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                           ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q)
                                           : 0U))));
            } else if (((2U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_dstfmt_d)) 
                        | (4U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_dstfmt_d)))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_d 
                    = (((QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                          ? (0xffffU 
                                             & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q))
                                          : 0U))) << 0x30U) 
                       | (((QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                             ? (0xffffU 
                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q))
                                             : 0U))) 
                           << 0x20U) | (((QData)((IData)(
                                                         ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                           ? 
                                                          (0xffffU 
                                                           & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q))
                                                           : 0U))) 
                                         << 0x10U) 
                                        | (QData)((IData)(
                                                          ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                            ? 
                                                           (0xffffU 
                                                            & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q))
                                                            : 0U))))));
            } else if ((3U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_dstfmt_d))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_c_d 
                    = (((QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                          ? (0xffU 
                                             & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q))
                                          : 0U))) << 0x38U) 
                       | (((QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                             ? (0xffU 
                                                & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q))
                                             : 0U))) 
                           << 0x30U) | (((QData)((IData)(
                                                         ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                           ? 
                                                          (0xffU 
                                                           & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q))
                                                           : 0U))) 
                                         << 0x28U) 
                                        | (((QData)((IData)(
                                                            ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                              ? 
                                                             (0xffU 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q))
                                                              : 0U))) 
                                            << 0x20U) 
                                           | (((QData)((IData)(
                                                               ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                                 ? 
                                                                (0xffU 
                                                                 & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q))
                                                                 : 0U))) 
                                               << 0x18U) 
                                              | (((QData)((IData)(
                                                                  ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                                    ? 
                                                                   (0xffU 
                                                                    & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q))
                                                                    : 0U))) 
                                                  << 0x10U) 
                                                 | (((QData)((IData)(
                                                                     ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                                       ? 
                                                                      (0xffU 
                                                                       & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q))
                                                                       : 0U))) 
                                                     << 8U) 
                                                    | (QData)((IData)(
                                                                      ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                                        ? 
                                                                       (0xffU 
                                                                        & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__imm_q))
                                                                        : 0U))))))))));
            }
        } else if ((0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_dstfmt_d))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_b_d 
                = (((QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                      ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q)
                                      : 0U))) << 0x20U) 
                   | (QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                       ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q)
                                       : 0U))));
        } else if (((2U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_dstfmt_d)) 
                    | (4U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_dstfmt_d)))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_b_d 
                = (((QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                      ? (0xffffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                      : 0U))) << 0x30U) 
                   | (((QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                         ? (0xffffU 
                                            & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                         : 0U))) << 0x20U) 
                      | (((QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                            ? (0xffffU 
                                               & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                            : 0U))) 
                          << 0x10U) | (QData)((IData)(
                                                      ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                        ? 
                                                       (0xffffU 
                                                        & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                                        : 0U))))));
        } else if ((3U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__fpu_dstfmt_d))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__operand_b_d 
                = (((QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                      ? (0xffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                      : 0U))) << 0x38U) 
                   | (((QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                         ? (0xffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                         : 0U))) << 0x30U) 
                      | (((QData)((IData)(((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                            ? (0xffU 
                                               & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                            : 0U))) 
                          << 0x28U) | (((QData)((IData)(
                                                        ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                          ? 
                                                         (0xffU 
                                                          & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                                          : 0U))) 
                                        << 0x20U) | 
                                       (((QData)((IData)(
                                                         ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                           ? 
                                                          (0xffU 
                                                           & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                                           : 0U))) 
                                         << 0x18U) 
                                        | (((QData)((IData)(
                                                            ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                              ? 
                                                             (0xffU 
                                                              & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                                              : 0U))) 
                                            << 0x10U) 
                                           | (((QData)((IData)(
                                                               ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                                 ? 
                                                                (0xffU 
                                                                 & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                                                 : 0U))) 
                                               << 8U) 
                                              | (QData)((IData)(
                                                                ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__fpu_valid_q)
                                                                  ? 
                                                                 (0xffU 
                                                                  & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q))
                                                                  : 0U))))))))));
        }
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__miss_req_masked_d 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__lock_reqs)
            ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__miss_req_masked_q)
            : ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__mask_reads)
                ? (4U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__miss_req))
                : (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__miss_req)));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_roundUp_S 
        = (1U & ((~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__RM_DP) 
                     >> 2U)) & ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__RM_DP))
                                 ? ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__RM_DP))
                                     ? ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_rounded_S) 
                                        & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Sign_z_DP))
                                     : ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_rounded_S) 
                                        & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__Sign_z_DP))))
                                 : ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__preprocess_U0__DOT__RM_DP)) 
                                    & (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_lower_D) 
                                        >> 1U) & (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_lower_D) 
                                                   | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_sticky_bit_D)) 
                                                  | (((((0U 
                                                         == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__nrbd_nrsc_U0__DOT__control_U0__DOT__Format_sel_S)) 
                                                        & (IData)(
                                                                  (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_upper_D 
                                                                   >> 0x1dU))) 
                                                       | ((1U 
                                                           == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__nrbd_nrsc_U0__DOT__control_U0__DOT__Format_sel_S)) 
                                                          & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_upper_D))) 
                                                      | ((2U 
                                                          == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__nrbd_nrsc_U0__DOT__control_U0__DOT__Format_sel_S)) 
                                                         & (IData)(
                                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_upper_D 
                                                                    >> 0x2aU)))) 
                                                     | ((3U 
                                                         == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__nrbd_nrsc_U0__DOT__control_U0__DOT__Format_sel_S)) 
                                                        & (IData)(
                                                                  (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_upper_D 
                                                                   >> 0x2dU))))))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_update = 0ULL;
    if ((2U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_call))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_update 
            = ((((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__addr_o[3U])) 
                 << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__addr_o[2U]))) 
               + ((2U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_call))
                   ? 2ULL : 4ULL));
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_return 
        = (((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____VdfgTmp_h068d12d4__0) 
            << 1U) | (IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____VdfgTmp_h91ac165a__0));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr 
        = ((0xfffffffeU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instruction_valid) 
                           & (((~ (IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____VdfgTmp_h068d12d4__0)) 
                               & ((0x67U == (0x7fU 
                                             & (IData)(
                                                       (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                                        >> 0x20U)))) 
                                  | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__gen_instr_scan__BRA__1__KET____DOT__i_instr_scan__rvc_jalr_o) 
                                     | (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__gen_instr_scan__BRA__1__KET____DOT__i_instr_scan__rvc_jr_o)))) 
                              << 1U))) | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instruction_valid) 
                                          & ((~ (IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____VdfgTmp_h91ac165a__0)) 
                                             & ((0x67U 
                                                 == 
                                                 (0x7fU 
                                                  & (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o))) 
                                                | ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__gen_instr_scan__BRA__0__KET____DOT__i_instr_scan__rvc_jalr_o) 
                                                   | (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__gen_instr_scan__BRA__0__KET____DOT__i_instr_scan__rvc_jr_o))))));
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_left) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_result 
            = (((QData)((IData)((1U & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U]))) 
                << 0x3fU) | (((QData)((IData)((1U & 
                                               (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                >> 1U)))) 
                              << 0x3eU) | (((QData)((IData)(
                                                            (1U 
                                                             & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                >> 2U)))) 
                                            << 0x3dU) 
                                           | (((QData)((IData)(
                                                               (1U 
                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                   >> 3U)))) 
                                               << 0x3cU) 
                                              | (((QData)((IData)(
                                                                  (1U 
                                                                   & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                      >> 4U)))) 
                                                  << 0x3bU) 
                                                 | (((QData)((IData)(
                                                                     (1U 
                                                                      & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                         >> 5U)))) 
                                                     << 0x3aU) 
                                                    | (((QData)((IData)(
                                                                        (1U 
                                                                         & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                            >> 6U)))) 
                                                        << 0x39U) 
                                                       | (((QData)((IData)(
                                                                           (1U 
                                                                            & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                               >> 7U)))) 
                                                           << 0x38U) 
                                                          | (((QData)((IData)(
                                                                              (1U 
                                                                               & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 8U)))) 
                                                              << 0x37U) 
                                                             | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 9U)))) 
                                                                 << 0x36U) 
                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0xaU)))) 
                                                                    << 0x35U) 
                                                                   | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0xbU)))) 
                                                                       << 0x34U) 
                                                                      | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0xcU)))) 
                                                                          << 0x33U) 
                                                                         | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0xdU)))) 
                                                                             << 0x32U) 
                                                                            | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0xeU)))) 
                                                                                << 0x31U) 
                                                                               | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0xfU)))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x10U)))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x11U)))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x12U)))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x13U)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x14U)))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x15U)))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x16U)))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x17U)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x18U)))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x19U)))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x1aU)))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x1bU)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x1cU)))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x1dU)))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x1eU)))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U] 
                                                                                >> 0x1fU))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                ((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 0x1fU) 
                                                                                | ((0x40000000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 0x1dU)) 
                                                                                | ((0x20000000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 0x1bU)) 
                                                                                | ((0x10000000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 0x19U)) 
                                                                                | ((0x8000000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 0x17U)) 
                                                                                | ((0x4000000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 0x15U)) 
                                                                                | ((0x2000000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 0x13U)) 
                                                                                | ((0x1000000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 0x11U)) 
                                                                                | ((0x800000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 0xfU)) 
                                                                                | ((0x400000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 0xdU)) 
                                                                                | ((0x200000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 0xbU)) 
                                                                                | ((0x100000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 9U)) 
                                                                                | ((0x80000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 7U)) 
                                                                                | ((0x40000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 5U)) 
                                                                                | ((0x20000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 3U)) 
                                                                                | ((0x10000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                << 1U)) 
                                                                                | ((0x8000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 1U)) 
                                                                                | ((0x4000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 3U)) 
                                                                                | ((0x2000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 5U)) 
                                                                                | ((0x1000U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 7U)) 
                                                                                | ((0x800U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 9U)) 
                                                                                | ((0x400U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 0xbU)) 
                                                                                | ((0x200U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 0xdU)) 
                                                                                | ((0x100U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 0xfU)) 
                                                                                | ((0x80U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 0x11U)) 
                                                                                | ((0x40U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 0x13U)) 
                                                                                | ((0x20U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 0x15U)) 
                                                                                | ((0x10U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 0x17U)) 
                                                                                | ((8U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 0x19U)) 
                                                                                | ((4U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 0x1bU)) 
                                                                                | ((2U 
                                                                                & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 0x1dU)) 
                                                                                | (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U] 
                                                                                >> 0x1fU))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_result32 
            = (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32) 
                << 0x1fU) | ((0x40000000U & ((IData)(
                                                     (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                      >> 1U)) 
                                             << 0x1eU)) 
                             | ((0x20000000U & ((IData)(
                                                        (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                         >> 2U)) 
                                                << 0x1dU)) 
                                | ((0x10000000U & ((IData)(
                                                           (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                            >> 3U)) 
                                                   << 0x1cU)) 
                                   | ((0x8000000U & 
                                       ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                 >> 4U)) 
                                        << 0x1bU)) 
                                      | ((0x4000000U 
                                          & ((IData)(
                                                     (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                      >> 5U)) 
                                             << 0x1aU)) 
                                         | ((0x2000000U 
                                             & ((IData)(
                                                        (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                         >> 6U)) 
                                                << 0x19U)) 
                                            | ((0x1000000U 
                                                & ((IData)(
                                                           (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                            >> 7U)) 
                                                   << 0x18U)) 
                                               | ((0x800000U 
                                                   & ((IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                               >> 8U)) 
                                                      << 0x17U)) 
                                                  | ((0x400000U 
                                                      & ((IData)(
                                                                 (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                  >> 9U)) 
                                                         << 0x16U)) 
                                                     | ((0x200000U 
                                                         & ((IData)(
                                                                    (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                     >> 0xaU)) 
                                                            << 0x15U)) 
                                                        | ((0x100000U 
                                                            & ((IData)(
                                                                       (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                        >> 0xbU)) 
                                                               << 0x14U)) 
                                                           | ((0x80000U 
                                                               & ((IData)(
                                                                          (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                           >> 0xcU)) 
                                                                  << 0x13U)) 
                                                              | ((0x40000U 
                                                                  & ((IData)(
                                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                              >> 0xdU)) 
                                                                     << 0x12U)) 
                                                                 | ((0x20000U 
                                                                     & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0xeU)) 
                                                                        << 0x11U)) 
                                                                    | ((0x10000U 
                                                                        & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0xfU)) 
                                                                           << 0x10U)) 
                                                                       | ((0x8000U 
                                                                           & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x10U)) 
                                                                              << 0xfU)) 
                                                                          | ((0x4000U 
                                                                              & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x11U)) 
                                                                                << 0xeU)) 
                                                                             | ((0x2000U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x12U)) 
                                                                                << 0xdU)) 
                                                                                | ((0x1000U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x13U)) 
                                                                                << 0xcU)) 
                                                                                | ((0x800U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x14U)) 
                                                                                << 0xbU)) 
                                                                                | ((0x400U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x15U)) 
                                                                                << 0xaU)) 
                                                                                | ((0x200U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x16U)) 
                                                                                << 9U)) 
                                                                                | ((0x100U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x17U)) 
                                                                                << 8U)) 
                                                                                | ((0x80U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x18U)) 
                                                                                << 7U)) 
                                                                                | ((0x40U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x19U)) 
                                                                                << 6U)) 
                                                                                | ((0x20U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x1aU)) 
                                                                                << 5U)) 
                                                                                | ((0x10U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x1bU)) 
                                                                                << 4U)) 
                                                                                | ((8U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x1cU)) 
                                                                                << 3U)) 
                                                                                | ((4U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x1dU)) 
                                                                                << 2U)) 
                                                                                | ((2U 
                                                                                & ((IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x1eU)) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & (IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32 
                                                                                >> 0x1fU))))))))))))))))))))))))))))))))));
    } else {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_result 
            = (((QData)((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[1U])) 
                << 0x20U) | (QData)((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result[0U])));
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_result32 
            = (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_right_result32);
    }
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT____VdfgTmp_h49c77f19__0 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__div_signed) 
           & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a 
                      >> 0x3fU)));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT____VdfgTmp_hbdf070ad__0 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__div_signed) 
           & ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a 
                       >> 0x3fU)) ^ (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_b 
                                             >> 0x3fU))));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT____VdfgTmp_hcca8a0e0__0 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__div_signed) 
           & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_b 
                      >> 0x3fU)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__x_issue_resp_o = 0U;
    if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__instr_decoder_i__DOT__sel))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__x_issue_resp_o = 0x20U;
    }
    if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__instr_decoder_i__DOT__sel))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__x_issue_resp_o = 0x30U;
    }
    if ((0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__status_cnt_q))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[0U];
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[1U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[1U];
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[2U];
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[3U];
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U] 
            = (0x1ffffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_req_i[4U]);
    } else if ((0x131U >= (0x1ffU & ((IData)(0x99U) 
                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q))))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
            = (((0U == (0x1fU & ((IData)(0x99U) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q))))
                 ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[
                         ((IData)(1U) + (0xfU & (((IData)(0x99U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)) 
                                                 >> 5U)))] 
                         << ((IData)(0x20U) - (0x1fU 
                                               & ((IData)(0x99U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))))) 
               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[
                  (0xfU & (((IData)(0x99U) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)) 
                           >> 5U))] >> (0x1fU & ((IData)(0x99U) 
                                                 * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[1U] 
            = (((0U == (0x1fU & ((IData)(0x99U) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q))))
                 ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[
                         ((IData)(2U) + (0xfU & (((IData)(0x99U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)) 
                                                 >> 5U)))] 
                         << ((IData)(0x20U) - (0x1fU 
                                               & ((IData)(0x99U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))))) 
               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[
                  ((IData)(1U) + (0xfU & (((IData)(0x99U) 
                                           * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)) 
                                          >> 5U)))] 
                  >> (0x1fU & ((IData)(0x99U) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
            = (((0U == (0x1fU & ((IData)(0x99U) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q))))
                 ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[
                         ((IData)(3U) + (0xfU & (((IData)(0x99U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)) 
                                                 >> 5U)))] 
                         << ((IData)(0x20U) - (0x1fU 
                                               & ((IData)(0x99U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))))) 
               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[
                  ((IData)(2U) + (0xfU & (((IData)(0x99U) 
                                           * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)) 
                                          >> 5U)))] 
                  >> (0x1fU & ((IData)(0x99U) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U] 
            = (((0U == (0x1fU & ((IData)(0x99U) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q))))
                 ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[
                         ((IData)(4U) + (0xfU & (((IData)(0x99U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)) 
                                                 >> 5U)))] 
                         << ((IData)(0x20U) - (0x1fU 
                                               & ((IData)(0x99U) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))))) 
               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[
                  ((IData)(3U) + (0xfU & (((IData)(0x99U) 
                                           * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)) 
                                          >> 5U)))] 
                  >> (0x1fU & ((IData)(0x99U) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U] 
            = (0x1ffffffU & (((0U == (0x1fU & ((IData)(0x99U) 
                                               * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q))))
                               ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[
                                       ((IData)(5U) 
                                        + (0xfU & (
                                                   ((IData)(0x99U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)) 
                                                   >> 5U)))] 
                                       << ((IData)(0x20U) 
                                           - (0x1fU 
                                              & ((IData)(0x99U) 
                                                 * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)))))) 
                             | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__mem_q[
                                ((IData)(4U) + (0xfU 
                                                & (((IData)(0x99U) 
                                                    * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q)) 
                                                   >> 5U)))] 
                                >> (0x1fU & ((IData)(0x99U) 
                                             * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_bypass_i__DOT__read_pointer_q))))));
    } else {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[1U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U] 
            = (0x1ffffffU & 0U);
    }
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[0U] 
        = (((IData)(((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT____VdfgTmp_h54c8ee54__0)
                      ? vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q
                      : 0ULL)) << 1U) ^ (- (IData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_op_b_negate))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[1U] 
        = ((((IData)(((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT____VdfgTmp_h54c8ee54__0)
                       ? vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q
                       : 0ULL)) >> 0x1fU) | ((IData)(
                                                     (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT____VdfgTmp_h54c8ee54__0)
                                                        ? vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q
                                                        : 0ULL) 
                                                      >> 0x20U)) 
                                             << 1U)) 
           ^ (- (IData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_op_b_negate))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[2U] 
        = (1U & (((IData)((((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT____VdfgTmp_h54c8ee54__0)
                             ? vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__operand_b_q
                             : 0ULL) >> 0x20U)) >> 0x1fU) 
                 ^ (- (IData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_op_b_negate)))));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT____Vlvbound_h321a2768__0 
        = (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__miss_req_masked_d));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT__gen_lzc__DOT__in_tmp 
        = ((6U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT__gen_lzc__DOT__in_tmp)) 
           | (IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT____Vlvbound_h321a2768__0));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT____Vlvbound_h321a2768__0 
        = (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__miss_req_masked_d) 
                 >> 1U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT__gen_lzc__DOT__in_tmp 
        = ((5U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT__gen_lzc__DOT__in_tmp)) 
           | ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT____Vlvbound_h321a2768__0) 
              << 1U));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT____Vlvbound_h321a2768__0 
        = (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__miss_req_masked_d) 
                 >> 2U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT__gen_lzc__DOT__in_tmp 
        = ((3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT__gen_lzc__DOT__in_tmp)) 
           | ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_wt_dcache__DOT__i_wt_dcache_missunit__DOT__i_lzc_reqs__DOT____Vlvbound_h321a2768__0) 
              << 2U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_upperRounded_D 
        = (0x3fffffffffffffULL & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_upper_D 
                                  + (((QData)((IData)(
                                                      ((3U 
                                                        == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__nrbd_nrsc_U0__DOT__control_U0__DOT__Format_sel_S)) 
                                                       & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_roundUp_S)))) 
                                      << 0x2dU) | (
                                                   ((QData)((IData)(
                                                                    ((2U 
                                                                      == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__nrbd_nrsc_U0__DOT__control_U0__DOT__Format_sel_S)) 
                                                                     & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_roundUp_S)))) 
                                                    << 0x2aU) 
                                                   | (QData)((IData)(
                                                                     ((((0U 
                                                                         == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__nrbd_nrsc_U0__DOT__control_U0__DOT__Format_sel_S)) 
                                                                        & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_roundUp_S)) 
                                                                       << 0x1dU) 
                                                                      | ((1U 
                                                                          == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__nrbd_nrsc_U0__DOT__control_U0__DOT__Format_sel_S)) 
                                                                         & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_roundUp_S)))))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf = 0U;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__predict_address = 0ULL;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type = 0U;
    if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_branch))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_return) 
                      >> 1U)))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jump) 
                          >> 1U)))) {
                if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr) 
                              >> 1U)))) {
                    if ((8U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_prediction_shifted))) {
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf 
                            = ((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf)) 
                               | ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvi_branch) 
                                            >> 1U) 
                                           & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_prediction_shifted) 
                                              >> 2U))) 
                                  << 1U));
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf 
                            = ((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf)) 
                               | ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_branch) 
                                            >> 1U) 
                                           & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_prediction_shifted) 
                                              >> 2U))) 
                                  << 1U));
                    } else {
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf 
                            = ((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf)) 
                               | ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvi_branch) 
                                            >> 1U) 
                                           & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvi_imm[3U] 
                                              >> 0x1fU))) 
                                  << 1U));
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf 
                            = ((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf)) 
                               | ((IData)((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_branch) 
                                            >> 1U) 
                                           & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_imm[3U] 
                                              >> 0x1fU))) 
                                  << 1U));
                    }
                    if ((2U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf) 
                               | (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf)))) {
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type 
                            = (8U | (7U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type)));
                    }
                }
            }
        }
    } else if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_return))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jump) 
                      >> 1U)))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr) 
                          >> 1U)))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__predict_address 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[0U])));
                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type 
                    = (0x20U | (7U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type)));
            }
        }
    } else if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jump))) {
        if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr) 
                      >> 1U)))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf 
                = ((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf)) 
                   | (2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvi_jump)));
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf 
                = ((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf)) 
                   | (2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_jump)));
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type 
                = (0x10U | (7U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type)));
        }
    } else if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr))) {
        if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_prediction_shifted[4U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__predict_address 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_prediction_shifted[4U])) 
                    << 0x3fU) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_prediction_shifted[3U])) 
                                  << 0x1fU) | ((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_prediction_shifted[2U])) 
                                               >> 1U)));
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type 
                = (0x18U | (7U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type)));
        }
    }
    if ((2U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf) 
               | (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__predict_address 
            = ((((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__addr_o[3U])) 
                 << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__addr_o[2U]))) 
               + ((2U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf))
                   ? (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_imm[3U])) 
                       << 0x20U) | (QData)((IData)(
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_imm[2U])))
                   : (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvi_imm[3U])) 
                       << 0x20U) | (QData)((IData)(
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvi_imm[2U])))));
    }
    if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_branch))) {
        if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_return)))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jump)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr)))) {
                    if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_prediction_shifted))) {
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf 
                            = ((2U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf)) 
                               | (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvi_branch) 
                                        & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_prediction_shifted))));
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf 
                            = ((2U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf)) 
                               | (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_branch) 
                                        & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_prediction_shifted))));
                    } else {
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf 
                            = ((2U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf)) 
                               | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvi_branch) 
                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvi_imm[1U] 
                                     >> 0x1fU)));
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf 
                            = ((2U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf)) 
                               | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_branch) 
                                  & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_imm[1U] 
                                     >> 0x1fU)));
                    }
                    if ((1U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf) 
                               | (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf)))) {
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type 
                            = (1U | (0x38U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type)));
                    }
                }
            }
        }
    } else if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_return))) {
        if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jump)))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr)))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__predict_address 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[0U])));
                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type 
                    = (4U | (0x38U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type)));
            }
        }
    } else if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jump))) {
        if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr)))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf 
                = ((2U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf)) 
                   | (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvi_jump)));
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf 
                = ((2U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf)) 
                   | (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_jump)));
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type 
                = (2U | (0x38U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type)));
        }
    } else if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr))) {
        if ((1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_prediction_shifted[2U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__predict_address 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_prediction_shifted[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_prediction_shifted[0U])));
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type 
                = (3U | (0x38U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type)));
        }
    }
    if ((1U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf) 
               | (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvi_cf)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__predict_address 
            = ((((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__addr_o[1U])) 
                 << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__addr_o[0U]))) 
               + ((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__taken_rvc_cf))
                   ? (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_imm[1U])) 
                       << 0x20U) | (QData)((IData)(
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_imm[0U])))
                   : (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvi_imm[1U])) 
                       << 0x20U) | (QData)((IData)(
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvi_imm[0U])))));
    }
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgExtracted_h8b0450e0__0 
        = (((QData)((IData)((- (IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_result32 
                                        >> 0x1fU))))) 
            << 0x20U) | (QData)((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_result32)));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
        = (((QData)((IData)((((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT____VdfgTmp_h49c77f19__0) 
                              & (0xffffffffffffffffULL 
                                 == vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a))
                              ? (((IData)((~ vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a)) 
                                  >> 0x1fU) | ((IData)(
                                                       ((~ vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a) 
                                                        >> 0x20U)) 
                                               << 1U))
                              : ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT____VdfgTmp_h49c77f19__0)
                                  ? (((IData)((~ vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a)) 
                                      >> 0x1fU) | ((IData)(
                                                           ((~ vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a) 
                                                            >> 0x20U)) 
                                                   << 1U))
                                  : (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a 
                                             >> 0x20U)))))) 
            << 0x20U) | (QData)((IData)((((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT____VdfgTmp_h49c77f19__0) 
                                          & (0xffffffffffffffffULL 
                                             == vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a))
                                          ? (1U | ((IData)(
                                                           (~ vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a)) 
                                                   << 1U))
                                          : ((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT____VdfgTmp_h49c77f19__0)
                                              ? ((IData)(
                                                         (~ vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a)) 
                                                 << 1U)
                                              : (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_a))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
        = ((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT____VdfgTmp_hcca8a0e0__0)
            ? (~ vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_b)
            : vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__operand_b);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__gate_clock = 1U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_empty 
        = ((~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__x_issue_resp_o) 
               >> 5U)) & (0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__status_cnt_q)));
    i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[0U] 
        = (((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[3U] 
             << 0x13U) | (0x7ffc0U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[2U] 
                                      >> 0xdU))) | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__x_issue_resp_o));
    i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[1U] 
        = ((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[3U] 
                     >> 0xdU)) | ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[4U] 
                                   << 0x13U) | (0x7ffc0U 
                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[3U] 
                                                   >> 0xdU))));
    i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[2U] 
        = ((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[4U] 
                     >> 0xdU)) | ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[5U] 
                                   << 0x13U) | (0x7ffc0U 
                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[4U] 
                                                   >> 0xdU))));
    i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[3U] 
        = ((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[5U] 
                     >> 0xdU)) | ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[6U] 
                                   << 0x13U) | (0x7ffc0U 
                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[5U] 
                                                   >> 0xdU))));
    i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[4U] 
        = ((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[6U] 
                     >> 0xdU)) | ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[7U] 
                                   << 0x13U) | (0x7ffc0U 
                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[6U] 
                                                   >> 0xdU))));
    i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[5U] 
        = ((0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[7U] 
                     >> 0xdU)) | (0x1fc0U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__cvxif_req[7U] 
                                             >> 0xdU)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[0U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[1U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[2U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[3U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[4U] = 0U;
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 0U;
    if ((0x1000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) {
        if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                      >> 0xaU)))) {
            if ((0x200U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                              >> 8U)))) {
                    if ((0x80U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                        if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                                      >> 6U)))) {
                            if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                                if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                                    if ((0x1000000U 
                                         & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) {
                                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                                    }
                                } else if ((0U != (3U 
                                                   & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                                      >> 0x18U)))) {
                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                                }
                            } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                                if ((0U != (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                                  >> 0x18U)))) {
                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                                }
                            }
                        }
                    } else if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                                         >> 6U)))) {
                        if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                                      >> 5U)))) {
                            if ((0U != (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                              >> 0x18U)))) {
                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                            }
                        }
                    }
                }
            } else if ((0x100U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                if ((0x80U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                    if ((0x40U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                        if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                            if ((0U != (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                              >> 0x18U)))) {
                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                            }
                        } else if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                            if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                                if ((0U != (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                                  >> 0x18U)))) {
                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                                }
                            } else if ((0U != (3U & 
                                               (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                                >> 0x18U)))) {
                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                            }
                        } else if ((0U != (3U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                                 >> 0x18U)))) {
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                        }
                    } else if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                        if ((0U != (3U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                          >> 0x18U)))) {
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                        }
                    } else if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                        if ((0U != (3U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                          >> 0x18U)))) {
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                        }
                    } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                        if ((0U != (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                          >> 0x18U)))) {
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                        }
                    } else if ((0U != (3U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                             >> 0x18U)))) {
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                    }
                } else if ((0x40U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                    if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                        if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                            if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                                if ((0U != (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                                  >> 0x18U)))) {
                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                                }
                            } else if ((0U != (3U & 
                                               (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                                >> 0x18U)))) {
                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                            }
                        }
                    } else if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                        if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                                      >> 3U)))) {
                            if ((0x1000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) {
                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                            }
                        }
                    } else if ((0x1000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) {
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                    }
                } else if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                    if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                        if ((0U != (3U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                          >> 0x18U)))) {
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                        }
                    } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                        if ((0U != (3U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                          >> 0x18U)))) {
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                        }
                    } else if ((0U != (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                             >> 0x18U)))) {
                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                    }
                } else if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                    if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) {
                        if ((0U != (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                          >> 0x18U)))) {
                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned = 1U;
                        }
                    }
                }
            }
        }
    }
    if (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__data_misaligned) {
        if ((1U == (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                            >> 0xbU)))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[0U] 
                = (1U | ((IData)((((QData)((IData)(
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                                   << 0x28U) | (((QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                                 << 8U) 
                                                | ((QData)((IData)(
                                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                                   >> 0x18U)))) 
                         << 1U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[1U] 
                = (((IData)((((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                              << 0x28U) | (((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                            << 8U) 
                                           | ((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                              >> 0x18U)))) 
                    >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                                            << 0x28U) 
                                           | (((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                               << 8U) 
                                              | ((QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                                 >> 0x18U))) 
                                          >> 0x20U)) 
                                 << 1U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[2U] 
                = (8U | ((IData)(((((QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                                    << 0x28U) | (((QData)((IData)(
                                                                  vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                                  << 8U) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                                    >> 0x18U))) 
                                  >> 0x20U)) >> 0x1fU));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[3U] = 0U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[4U] = 0U;
        } else if ((2U == (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                                   >> 0xbU)))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[0U] 
                = (1U | ((IData)((((QData)((IData)(
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                                   << 0x28U) | (((QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                                 << 8U) 
                                                | ((QData)((IData)(
                                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                                   >> 0x18U)))) 
                         << 1U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[1U] 
                = (((IData)((((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                              << 0x28U) | (((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                            << 8U) 
                                           | ((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                              >> 0x18U)))) 
                    >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                                            << 0x28U) 
                                           | (((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                               << 8U) 
                                              | ((QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                                 >> 0x18U))) 
                                          >> 0x20U)) 
                                 << 1U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[2U] 
                = (0xcU | ((IData)(((((QData)((IData)(
                                                      vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                                      << 0x28U) | (
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                                    << 8U) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                                      >> 0x18U))) 
                                    >> 0x20U)) >> 0x1fU));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[3U] = 0U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[4U] = 0U;
        }
    }
    if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__en_ld_st_translation_q) 
         & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
            >> 0x17U))) {
        if ((1U == (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                            >> 0xbU)))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[0U] 
                = (1U | ((IData)((((QData)((IData)(
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                                   << 0x28U) | (((QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                                 << 8U) 
                                                | ((QData)((IData)(
                                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                                   >> 0x18U)))) 
                         << 1U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[1U] 
                = (((IData)((((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                              << 0x28U) | (((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                            << 8U) 
                                           | ((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                              >> 0x18U)))) 
                    >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                                            << 0x28U) 
                                           | (((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                               << 8U) 
                                              | ((QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                                 >> 0x18U))) 
                                          >> 0x20U)) 
                                 << 1U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[2U] 
                = (0xaU | ((IData)(((((QData)((IData)(
                                                      vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                                      << 0x28U) | (
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                                    << 8U) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                                      >> 0x18U))) 
                                    >> 0x20U)) >> 0x1fU));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[3U] = 0U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[4U] = 0U;
        } else if ((2U == (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                                   >> 0xbU)))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[0U] 
                = (1U | ((IData)((((QData)((IData)(
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                                   << 0x28U) | (((QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                                 << 8U) 
                                                | ((QData)((IData)(
                                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                                   >> 0x18U)))) 
                         << 1U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[1U] 
                = (((IData)((((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                              << 0x28U) | (((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                            << 8U) 
                                           | ((QData)((IData)(
                                                              vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                              >> 0x18U)))) 
                    >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                                            << 0x28U) 
                                           | (((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                               << 8U) 
                                              | ((QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                                 >> 0x18U))) 
                                          >> 0x20U)) 
                                 << 1U));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[2U] 
                = (0xeU | ((IData)(((((QData)((IData)(
                                                      vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                                      << 0x28U) | (
                                                   ((QData)((IData)(
                                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                                    << 8U) 
                                                   | ((QData)((IData)(
                                                                      vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                                      >> 0x18U))) 
                                    >> 0x20U)) >> 0x1fU));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[3U] = 0U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__misaligned_exception[4U] = 0U;
        }
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__lsu_wmask 
        = ((2U == (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                           >> 0xbU))) ? (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                                                  >> 0xfU))
            : 0U);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__st_valid_i = 0U;
    if ((1U != (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                        >> 0xbU)))) {
        if ((2U == (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                            >> 0xbU)))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__st_valid_i 
                = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U] 
                         >> 0x18U));
        }
    }
    __Vfunc_is_amo__71__op = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                                       >> 3U));
    {
        {
            if (((0x2eU <= (IData)(__Vfunc_is_amo__71__op)) 
                 & (0x43U >= (IData)(__Vfunc_is_amo__71__op)))) {
                vlSelf->__Vfunc_is_amo__71__Vfuncout = 1U;
                goto __Vlabel204;
            } else {
                vlSelf->__Vfunc_is_amo__71__Vfuncout = 0U;
                goto __Vlabel203;
            }
            __Vlabel204: ;
        }
        __Vlabel203: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_store_unit__DOT__instr_is_amo 
        = vlSelf->__Vfunc_is_amo__71__Vfuncout;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_valid_i = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_vaddr = 0ULL;
    if ((1U == (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                        >> 0xbU)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__lsu_rmask 
            = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                        >> 0xfU));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__ld_valid_i 
            = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U] 
                     >> 0x18U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_vaddr 
            = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                << 0x28U) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                              << 8U) | ((QData)((IData)(
                                                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                        >> 0x18U)));
    } else {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__lsu_rmask = 0U;
        if ((2U == (0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                            >> 0xbU)))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_vaddr 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[4U])) 
                    << 0x28U) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[3U])) 
                                  << 8U) | ((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                            >> 0x18U)));
        }
    }
    __Vtemp_h0a3a8c4f__0[0U] = (1U | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_a_bitmanip) 
                                      << 1U));
    __Vtemp_h0a3a8c4f__0[1U] = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_a_bitmanip) 
                                 >> 0x1fU) | ((IData)(
                                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_a_bitmanip 
                                                       >> 0x20U)) 
                                              << 1U));
    __Vtemp_h0a3a8c4f__0[2U] = ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_a_bitmanip 
                                         >> 0x20U)) 
                                >> 0x1fU);
    __Vtemp_hbfa94342__0[0U] = __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[0U];
    __Vtemp_hbfa94342__0[1U] = __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[1U];
    __Vtemp_hbfa94342__0[2U] = __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[2U];
    VL_ADD_W(3, __Vtemp_h729a1c67__0, __Vtemp_h0a3a8c4f__0, __Vtemp_hbfa94342__0);
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[0U] 
        = __Vtemp_h729a1c67__0[0U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[1U] 
        = __Vtemp_h729a1c67__0[1U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[2U] 
        = (3U & __Vtemp_h729a1c67__0[2U]);
    if ((0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__nrbd_nrsc_U0__DOT__control_U0__DOT__Precision_ctl_S))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Exp_before_format_ctl_D 
            = (0x7ffU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Exp_res_norm_D) 
                         + (1U & (IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_upperRounded_D 
                                          >> 0x35U)))));
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_before_format_ctl_D 
            = (0xfffffffffffffULL & (0xfffffffffffffULL 
                                     & ((1U & (IData)(
                                                      (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_upperRounded_D 
                                                       >> 0x35U)))
                                         ? (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_upperRounded_D 
                                            >> 1U) : __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_upperRounded_D)));
    } else {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Exp_before_format_ctl_D 
            = (0x7ffU & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Exp_res_norm_D));
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_before_format_ctl_D 
            = (0xfffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_res_norm_D);
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bp_valid 
        = (((0U != (7U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type))) 
            & (4U != (7U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type)))) 
           | ((4U == (7U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type))) 
              & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[2U]));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bp_valid 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bp_valid) 
           | (((0U != (7U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type) 
                             >> 3U))) & (4U != (7U 
                                                & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type) 
                                                   >> 3U)))) 
              | (IData)(((0x20U == (0x38U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type))) 
                         & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[2U]))));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_hb9461b23__0 
        = ((0xbU >= (0xfU & ((IData)(3U) * ((IData)(1U) 
                                            + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q)))))
            ? (7U & ((0xfffU & (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type) 
                                 << 6U) | (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type))) 
                     >> (0xfU & ((IData)(3U) * ((IData)(1U) 
                                                + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q))))))
            : 0U);
    __Vtemp_h978a13c8__0[0U] = (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o);
    __Vtemp_h978a13c8__0[1U] = (IData)((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                        >> 0x20U));
    __Vtemp_h978a13c8__0[2U] = (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o);
    __Vtemp_h978a13c8__0[3U] = (IData)((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__instr_o 
                                        >> 0x20U));
    __Vtemp_hf9a0ead9__0[2U] = (((((0U == (0x1fU & 
                                           ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q) 
                                            << 5U)))
                                    ? 0U : (__Vtemp_h978a13c8__0[
                                            (((IData)(0x1fU) 
                                              + (0x7fU 
                                                 & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q) 
                                                    << 5U))) 
                                             >> 5U)] 
                                            << ((IData)(0x20U) 
                                                - (0x1fU 
                                                   & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q) 
                                                      << 5U))))) 
                                  | (__Vtemp_h978a13c8__0[
                                     (3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q))] 
                                     >> (0x1fU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q) 
                                                  << 5U)))) 
                                 << 5U) | ((((0xbU 
                                              >= (0xfU 
                                                  & ((IData)(3U) 
                                                     * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q))))
                                              ? (7U 
                                                 & ((0xfffU 
                                                     & (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type) 
                                                         << 6U) 
                                                        | (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type))) 
                                                    >> 
                                                    (0xfU 
                                                     & ((IData)(3U) 
                                                        * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q)))))
                                              : 0U) 
                                            << 2U) 
                                           | vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_h15eb1500__0[2U]));
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i[0U] 
        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_h15eb1500__0[0U];
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i[1U] 
        = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_h15eb1500__0[1U];
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i[2U] 
        = __Vtemp_hf9a0ead9__0[2U];
    i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i[3U] 
        = ((((0U == (0x1fU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q) 
                              << 5U))) ? 0U : (__Vtemp_h978a13c8__0[
                                               (((IData)(0x1fU) 
                                                 + 
                                                 (0x7fU 
                                                  & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q) 
                                                     << 5U))) 
                                                >> 5U)] 
                                               << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q) 
                                                       << 5U))))) 
            | (__Vtemp_h978a13c8__0[(3U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q))] 
               >> (0x1fU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q) 
                            << 5U)))) >> 0x1bU);
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__taken 
        = (((0U != (7U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type) 
                          >> 3U))) << 1U) | (0U != 
                                             (7U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__cf_type))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffff8ULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | (IData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                              >> 0x3dU)) 
                                     << 2U)) | ((2U 
                                                 & ((IData)(
                                                            (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                             >> 0x3eU)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x3fU))))))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffffffc7ULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x3aU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x3bU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x3cU))))))) 
              << 3U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffe3fULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x37U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x38U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x39U))))))) 
              << 6U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffff1ffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x34U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x35U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x36U))))))) 
              << 9U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffff8fffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x31U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x32U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x33U))))))) 
              << 0xcU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffc7fffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x2eU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x2fU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x30U))))))) 
              << 0xfU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffe3ffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x2bU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x2cU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x2dU))))))) 
              << 0x12U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffff1fffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x28U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x29U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x2aU))))))) 
              << 0x15U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffff8ffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x25U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x26U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x27U))))))) 
              << 0x18U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffc7ffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x22U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x23U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x24U))))))) 
              << 0x1bU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffe3fffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x1fU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x20U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x21U))))))) 
              << 0x1eU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffff1ffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x1cU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x1dU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x1eU))))))) 
              << 0x21U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffff8fffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x19U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x1aU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x1bU))))))) 
              << 0x24U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffc7fffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x16U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x17U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x18U))))))) 
              << 0x27U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffe3ffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x13U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x14U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x15U))))))) 
              << 0x2aU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffff1fffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0x10U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0x11U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0x12U))))))) 
              << 0x2dU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfff8ffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0xdU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0xeU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0xfU))))))) 
              << 0x30U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffc7ffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 0xaU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 0xbU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 0xcU))))))) 
              << 0x33U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfe3fffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 7U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 8U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 9U))))))) 
              << 0x36U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0xf1ffffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 4U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 5U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 6U))))))) 
              << 0x39U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0x8fffffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                               >> 1U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                              >> 2U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input 
                                                               >> 3U))))))) 
              << 0x3cU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp 
        = ((0x7fffffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_a__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_a_input)))) 
              << 0x3fU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffff8ULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | (IData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                              >> 0x3dU)) 
                                     << 2U)) | ((2U 
                                                 & ((IData)(
                                                            (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                             >> 0x3eU)) 
                                                    << 1U)) 
                                                | (1U 
                                                   & (IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x3fU))))))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffffffc7ULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x3aU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x3bU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x3cU))))))) 
              << 3U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffffe3fULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x37U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x38U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x39U))))))) 
              << 6U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffff1ffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x34U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x35U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x36U))))))) 
              << 9U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffff8fffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x31U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x32U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x33U))))))) 
              << 0xcU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffffffc7fffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x2eU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x2fU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x30U))))))) 
              << 0xfU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffffe3ffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x2bU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x2cU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x2dU))))))) 
              << 0x12U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffff1fffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x28U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x29U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x2aU))))))) 
              << 0x15U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffff8ffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x25U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x26U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x27U))))))) 
              << 0x18U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffffffc7ffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x22U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x23U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x24U))))))) 
              << 0x1bU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffffe3fffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x1fU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x20U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x21U))))))) 
              << 0x1eU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffff1ffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x1cU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x1dU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x1eU))))))) 
              << 0x21U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffff8fffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x19U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x1aU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x1bU))))))) 
              << 0x24U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfffffc7fffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x16U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x17U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x18U))))))) 
              << 0x27U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffffe3ffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x13U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x14U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x15U))))))) 
              << 0x2aU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffff1fffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0x10U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0x11U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0x12U))))))) 
              << 0x2dU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfff8ffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0xdU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0xeU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0xfU))))))) 
              << 0x30U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xffc7ffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 0xaU)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 0xbU)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 0xcU))))))) 
              << 0x33U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xfe3fffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 7U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 8U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 9U))))))) 
              << 0x36U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0xf1ffffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 4U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 5U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 6U))))))) 
              << 0x39U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0x8fffffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)(((4U & ((IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                               >> 1U)) 
                                      << 2U)) | ((2U 
                                                  & ((IData)(
                                                             (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                              >> 2U)) 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (IData)(
                                                              (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input 
                                                               >> 3U))))))) 
              << 0x3cU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp 
        = ((0x7fffffffffffffffULL & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__i_lzc_b__DOT__gen_lzc__DOT__in_tmp) 
           | ((QData)((IData)((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__i_mult__DOT__i_div__DOT__lzc_b_input)))) 
              << 0x3fU));
    __Vilp = 0U;
    while ((__Vilp <= 0x2bU)) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_n[__Vilp] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
    if ((((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__x_issue_resp_o) 
          >> 5U) & (8U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__gate_clock = 0U;
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT____Vlvbound_h86d8cda4__0[0U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[0U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT____Vlvbound_h86d8cda4__0[1U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[1U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT____Vlvbound_h86d8cda4__0[2U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[2U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT____Vlvbound_h86d8cda4__0[3U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[3U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT____Vlvbound_h86d8cda4__0[4U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[4U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT____Vlvbound_h86d8cda4__0[5U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[5U];
        if ((0x567U >= (0x7ffU & ((IData)(0xadU) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__write_pointer_q))))) {
            VL_ASSIGNSEL_WW(1384,173,(0x7ffU & ((IData)(0xadU) 
                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__write_pointer_q))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT____Vlvbound_h86d8cda4__0);
        }
    }
    if ((0x567U >= (0x7ffU & ((IData)(0xadU) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q))))) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[0U] 
            = (((0U == (0x1fU & ((IData)(0xadU) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q))))
                 ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[
                         ((IData)(1U) + (0x3fU & (((IData)(0xadU) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)) 
                                                  >> 5U)))] 
                         << ((IData)(0x20U) - (0x1fU 
                                               & ((IData)(0xadU) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)))))) 
               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[
                  (0x3fU & (((IData)(0xadU) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)) 
                            >> 5U))] >> (0x1fU & ((IData)(0xadU) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)))));
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[1U] 
            = (((0U == (0x1fU & ((IData)(0xadU) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q))))
                 ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[
                         ((IData)(2U) + (0x3fU & (((IData)(0xadU) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)) 
                                                  >> 5U)))] 
                         << ((IData)(0x20U) - (0x1fU 
                                               & ((IData)(0xadU) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)))))) 
               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[
                  ((IData)(1U) + (0x3fU & (((IData)(0xadU) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)) 
                                           >> 5U)))] 
                  >> (0x1fU & ((IData)(0xadU) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)))));
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[2U] 
            = (((0U == (0x1fU & ((IData)(0xadU) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q))))
                 ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[
                         ((IData)(3U) + (0x3fU & (((IData)(0xadU) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)) 
                                                  >> 5U)))] 
                         << ((IData)(0x20U) - (0x1fU 
                                               & ((IData)(0xadU) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)))))) 
               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[
                  ((IData)(2U) + (0x3fU & (((IData)(0xadU) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)) 
                                           >> 5U)))] 
                  >> (0x1fU & ((IData)(0xadU) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)))));
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[3U] 
            = (((0U == (0x1fU & ((IData)(0xadU) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q))))
                 ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[
                         ((IData)(4U) + (0x3fU & (((IData)(0xadU) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)) 
                                                  >> 5U)))] 
                         << ((IData)(0x20U) - (0x1fU 
                                               & ((IData)(0xadU) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)))))) 
               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[
                  ((IData)(3U) + (0x3fU & (((IData)(0xadU) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)) 
                                           >> 5U)))] 
                  >> (0x1fU & ((IData)(0xadU) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)))));
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[4U] 
            = (((0U == (0x1fU & ((IData)(0xadU) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q))))
                 ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[
                         ((IData)(5U) + (0x3fU & (((IData)(0xadU) 
                                                   * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)) 
                                                  >> 5U)))] 
                         << ((IData)(0x20U) - (0x1fU 
                                               & ((IData)(0xadU) 
                                                  * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)))))) 
               | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[
                  ((IData)(4U) + (0x3fU & (((IData)(0xadU) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)) 
                                           >> 5U)))] 
                  >> (0x1fU & ((IData)(0xadU) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)))));
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[5U] 
            = (0x1fffU & (((0U == (0x1fU & ((IData)(0xadU) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q))))
                            ? 0U : (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[
                                    ((IData)(6U) + 
                                     (0x3fU & (((IData)(0xadU) 
                                                * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)) 
                                               >> 5U)))] 
                                    << ((IData)(0x20U) 
                                        - (0x1fU & 
                                           ((IData)(0xadU) 
                                            * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)))))) 
                          | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__mem_q[
                             ((IData)(5U) + (0x3fU 
                                             & (((IData)(0xadU) 
                                                 * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q)) 
                                                >> 5U)))] 
                             >> (0x1fU & ((IData)(0xadU) 
                                          * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__read_pointer_q))))));
    } else {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[0U] = 0U;
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[1U] = 0U;
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[2U] = 0U;
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[3U] = 0U;
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[4U] = 0U;
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[5U] = 0U;
    }
    if (((0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__fifo_commit_i__DOT__status_cnt_q)) 
         & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT__x_issue_resp_o) 
            >> 5U))) {
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[0U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[0U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[1U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[1U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[2U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[2U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[3U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[3U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[4U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[4U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellout__fifo_commit_i__data_o[5U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__gen_example_coprocessor__DOT__i_cvxif_coprocessor__DOT____Vcellinp__fifo_commit_i__data_i[5U];
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_store_unit__DOT__st_be_n 
        = (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                    >> 0xfU));
    __Vfunc_data_align__72__data = (((QData)((IData)(
                                                     vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                                     << 0x29U) | (((QData)((IData)(
                                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[1U])) 
                                                   << 9U) 
                                                  | ((QData)((IData)(
                                                                     vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) 
                                                     >> 0x17U)));
    __Vfunc_data_align__72__addr = (7U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U] 
                                          >> 0x18U));
    __Vfunc_data_align__72__addr_tmp = __Vfunc_data_align__72__addr;
    __Vfunc_data_align__72__data_tmp = ((4U & (IData)(__Vfunc_data_align__72__addr_tmp))
                                         ? ((2U & (IData)(__Vfunc_data_align__72__addr_tmp))
                                             ? ((1U 
                                                 & (IData)(__Vfunc_data_align__72__addr_tmp))
                                                 ? 
                                                (((QData)((IData)(
                                                                  (0xffU 
                                                                   & (IData)(__Vfunc_data_align__72__data)))) 
                                                  << 0x38U) 
                                                 | (__Vfunc_data_align__72__data 
                                                    >> 8U))
                                                 : 
                                                (((QData)((IData)(
                                                                  (0xffffU 
                                                                   & (IData)(__Vfunc_data_align__72__data)))) 
                                                  << 0x30U) 
                                                 | (__Vfunc_data_align__72__data 
                                                    >> 0x10U)))
                                             : ((1U 
                                                 & (IData)(__Vfunc_data_align__72__addr_tmp))
                                                 ? 
                                                (((QData)((IData)(
                                                                  (0xffffffU 
                                                                   & (IData)(__Vfunc_data_align__72__data)))) 
                                                  << 0x28U) 
                                                 | (__Vfunc_data_align__72__data 
                                                    >> 0x18U))
                                                 : 
                                                (((QData)((IData)(__Vfunc_data_align__72__data)) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   (__Vfunc_data_align__72__data 
                                                                    >> 0x20U))))))
                                         : ((2U & (IData)(__Vfunc_data_align__72__addr_tmp))
                                             ? ((1U 
                                                 & (IData)(__Vfunc_data_align__72__addr_tmp))
                                                 ? 
                                                ((__Vfunc_data_align__72__data 
                                                  << 0x18U) 
                                                 | (QData)((IData)(
                                                                   (0xffffffU 
                                                                    & (IData)(
                                                                              (__Vfunc_data_align__72__data 
                                                                               >> 0x28U))))))
                                                 : 
                                                ((__Vfunc_data_align__72__data 
                                                  << 0x10U) 
                                                 | (QData)((IData)(
                                                                   (0xffffU 
                                                                    & (IData)(
                                                                              (__Vfunc_data_align__72__data 
                                                                               >> 0x30U)))))))
                                             : ((1U 
                                                 & (IData)(__Vfunc_data_align__72__addr_tmp))
                                                 ? 
                                                ((__Vfunc_data_align__72__data 
                                                  << 8U) 
                                                 | (QData)((IData)(
                                                                   (0xffU 
                                                                    & (IData)(
                                                                              (__Vfunc_data_align__72__data 
                                                                               >> 0x38U))))))
                                                 : __Vfunc_data_align__72__data)));
    __Vfunc_data_align__72__Vfuncout = __Vfunc_data_align__72__data_tmp;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_store_unit__DOT__st_data_n 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_store_unit__DOT__instr_is_amo)
            ? (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[2U])) 
                << 0x29U) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[1U])) 
                              << 9U) | ((QData)((IData)(
                                                        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])) 
                                        >> 0x17U)))
            : __Vfunc_data_align__72__Vfuncout);
    __Vfunc_extract_transfer_size__73__op = (0xffU 
                                             & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U] 
                                                >> 3U));
    {
        {
            {
                {
                    {
                        if ((0x80U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                            vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                            goto __Vlabel205;
                        } else if ((0x40U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                            if ((0x20U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                goto __Vlabel205;
                            } else if ((0x10U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                if ((8U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    if ((4U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                        goto __Vlabel205;
                                    } else if ((2U 
                                                & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                        goto __Vlabel205;
                                    } else if ((1U 
                                                & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                        goto __Vlabel205;
                                    } else {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 0U;
                                        goto __Vlabel206;
                                    }
                                } else if ((4U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    if ((2U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                        if ((1U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                            vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 1U;
                                            goto __Vlabel207;
                                        } else {
                                            vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 2U;
                                            goto __Vlabel208;
                                        }
                                    } else if ((1U 
                                                & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                        goto __Vlabel209;
                                    } else {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 0U;
                                        goto __Vlabel206;
                                    }
                                } else if ((2U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    if ((1U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 1U;
                                        goto __Vlabel207;
                                    } else {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 2U;
                                        goto __Vlabel208;
                                    }
                                } else if ((1U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                    goto __Vlabel209;
                                } else {
                                    vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                    goto __Vlabel205;
                                }
                            } else if ((8U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                goto __Vlabel205;
                            } else if ((4U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                goto __Vlabel205;
                            } else {
                                vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                goto __Vlabel209;
                            }
                        } else if ((0x20U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                            if ((0x10U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                if ((8U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    if ((4U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                        goto __Vlabel209;
                                    } else if ((2U 
                                                & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                        if ((1U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                            vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                            goto __Vlabel209;
                                        } else {
                                            vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 2U;
                                            goto __Vlabel208;
                                        }
                                    } else {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 2U;
                                        goto __Vlabel208;
                                    }
                                } else if ((4U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 2U;
                                    goto __Vlabel208;
                                } else if ((2U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 2U;
                                    goto __Vlabel208;
                                } else if ((1U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                    goto __Vlabel209;
                                } else {
                                    vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 2U;
                                    goto __Vlabel208;
                                }
                            } else if ((8U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                if ((4U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    if ((2U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                        if ((1U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                            vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                            goto __Vlabel209;
                                        } else {
                                            vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 2U;
                                            goto __Vlabel208;
                                        }
                                    } else {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 0U;
                                        goto __Vlabel206;
                                    }
                                } else if ((2U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    if ((1U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 0U;
                                        goto __Vlabel206;
                                    } else {
                                        vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 1U;
                                        goto __Vlabel207;
                                    }
                                } else {
                                    vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 1U;
                                    goto __Vlabel207;
                                }
                            } else if ((4U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                if ((2U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 2U;
                                    goto __Vlabel208;
                                } else if ((1U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 2U;
                                    goto __Vlabel208;
                                } else {
                                    vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                    goto __Vlabel209;
                                }
                            } else if ((2U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                if ((1U & (IData)(__Vfunc_extract_transfer_size__73__op))) {
                                    vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                    goto __Vlabel209;
                                } else {
                                    vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                    goto __Vlabel205;
                                }
                            } else {
                                vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                                goto __Vlabel205;
                            }
                        } else {
                            vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout = 3U;
                            goto __Vlabel205;
                        }
                        __Vlabel209: ;
                    }
                    __Vlabel208: ;
                }
                __Vlabel207: ;
            }
            __Vlabel206: ;
        }
        __Vlabel205: ;
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_store_unit__DOT__st_data_size_n 
        = vlSelf->__Vfunc_extract_transfer_size__73__Vfuncout;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_store_unit__DOT__amo_op_d 
        = ((0x400U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
            ? 0U : ((0x200U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                     ? ((0x100U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                         ? 0U : ((0x80U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                  ? 0U : ((0x40U & 
                                           vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                           ? 0U : (
                                                   (0x20U 
                                                    & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                                    ? 0U
                                                    : 
                                                   ((0x10U 
                                                     & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                                     ? 
                                                    ((8U 
                                                      & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                                      ? 0xbU
                                                      : 0xaU)
                                                     : 
                                                    ((8U 
                                                      & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                                      ? 9U
                                                      : 8U))))))
                     : ((0x100U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                         ? ((0x80U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                             ? ((0x40U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                 ? ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                     ? ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                         ? ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                             ? 7U : 6U)
                                         : ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                             ? 5U : 4U))
                                     : ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                         ? ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                             ? 3U : 0xbU)
                                         : ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                             ? 0xaU
                                             : 9U)))
                                 : ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                     ? ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                         ? ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                             ? 8U : 7U)
                                         : ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                             ? 6U : 5U))
                                     : ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                         ? ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                             ? 4U : 3U)
                                         : 2U))) : 
                            ((0x40U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                              ? ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                  ? ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__lsu_ctrl[0U])
                                      ? 1U : 0U) : 0U)
                              : 0U)) : 0U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__st_translation_req = 0U;
    if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_store_unit__DOT__state_q))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__st_translation_req = 1U;
    } else if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_store_unit__DOT__state_q))) {
        if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__st_valid_i) 
             & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__i_store_unit__DOT__instr_is_amo)))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__st_translation_req = 1U;
        }
    } else if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__st_valid_i) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__st_translation_req = 1U;
    }
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0 
        = (0x1ffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_vaddr 
                             >> 0xcU)));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1 
        = (0x1ffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_vaddr 
                             >> 0x15U)));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2 
        = (0x1ffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__mmu_vaddr 
                             >> 0x1eU)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content = 0ULL;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M = 0U;
    if (((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0U] 
          & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                  >> 0x2cU))) == (0xffffU 
                                                  & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[1U] 
                                                      << 2U) 
                                                     | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0U] 
                                                        >> 0x1eU)))) 
             | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0U] 
                >> 5U))) & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
                            == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0U] 
                                          >> 0x15U))))) {
        if ((2U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0U])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (1U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0U] 
                                  >> 0xcU)))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0U] 
                        >> 2U) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                  == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0U] 
                                                >> 3U)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0U] 
                             >> 2U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0U])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (1U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[1U] 
           >> 0xeU) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                            >> 0x2cU))) 
                        == (0xffffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[2U] 
                                       >> 0xcU))) | 
                       (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[2U] 
                        >> 5U))) & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
                                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[2U] 
                                                  >> 3U))))) {
        if ((0x8000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[1U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[2U])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (2U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[2U] 
                                   << 6U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[1U] 
                                             >> 0x1aU))))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[1U] 
                        >> 0x10U) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                     == (0x1ffU & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[1U] 
                                                   >> 0x11U)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[1U] 
                             >> 0x10U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[2U])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (2U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[2U] 
           >> 0x1cU) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                             >> 0x2cU))) 
                         == (0xffffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[4U] 
                                         << 6U) | (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[3U] 
                                                   >> 0x1aU)))) 
                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[4U] 
                           >> 5U))) & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
                                       == (0x1ffU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[3U] 
                                            >> 0x11U))))) {
        if ((0x20000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[2U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[4U])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (4U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[3U] 
                                  >> 8U)))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[2U] 
                        >> 0x1eU) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                     == (0x1ffU & (
                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[3U] 
                                                    << 1U) 
                                                   | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[2U] 
                                                      >> 0x1fU))))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[2U] 
                             >> 0x1eU));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[4U])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (4U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[4U] 
           >> 0xaU) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                            >> 0x2cU))) 
                        == (0xffffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[5U] 
                                       >> 8U))) | (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[6U] 
                                                   >> 5U))) 
         & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
            == (0x1ffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[5U] 
                           << 1U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[4U] 
                                     >> 0x1fU)))))) {
        if ((0x800U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[4U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[6U])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (8U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[4U] 
                                  >> 0x16U)))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[4U] 
                        >> 0xcU) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[4U] 
                                                  >> 0xdU)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[4U] 
                             >> 0xcU));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[6U])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (8U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[5U] 
           >> 0x18U) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                             >> 0x2cU))) 
                         == (0xffffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[7U] 
                                         << 0xaU) | 
                                        (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[6U] 
                                         >> 0x16U)))) 
                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[8U] 
                           >> 5U))) & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
                                       == (0x1ffU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[6U] 
                                            >> 0xdU))))) {
        if ((0x2000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[5U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[8U])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (0x10U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[6U] 
                                  >> 4U)))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[5U] 
                        >> 0x1aU) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                     == (0x1ffU & (
                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[6U] 
                                                    << 5U) 
                                                   | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[5U] 
                                                      >> 0x1bU))))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[5U] 
                             >> 0x1aU));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[8U])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (0x10U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[7U] 
           >> 6U) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                          >> 0x2cU))) 
                      == (0xffffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[8U] 
                                     >> 4U))) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xaU] 
                                                 >> 5U))) 
         & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
            == (0x1ffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[8U] 
                           << 5U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[7U] 
                                     >> 0x1bU)))))) {
        if ((0x80U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[7U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xaU])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (0x20U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[7U] 
                                  >> 0x12U)))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[7U] 
                        >> 8U) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                  == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[7U] 
                                                >> 9U)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[7U] 
                             >> 8U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xaU])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (0x20U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[8U] 
           >> 0x14U) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                             >> 0x2cU))) 
                         == (0xffffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xaU] 
                                         << 0xeU) | 
                                        (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[9U] 
                                         >> 0x12U)))) 
                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xcU] 
                           >> 5U))) & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
                                       == (0x1ffU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[9U] 
                                            >> 9U))))) {
        if ((0x200000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[8U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xcU])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (0x40U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[9U]))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[8U] 
                        >> 0x16U) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                     == (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[8U] 
                                         >> 0x17U))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[8U] 
                             >> 0x16U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xcU])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (0x40U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xaU] 
           >> 2U) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                          >> 0x2cU))) 
                      == (0xffffU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xbU])) 
                     | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xeU] 
                        >> 5U))) & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
                                    == (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xaU] 
                                        >> 0x17U)))) {
        if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xaU])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xfU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xeU])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (0x80U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xaU] 
                                  >> 0xeU)))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xaU] 
                        >> 4U) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                  == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xaU] 
                                                >> 5U)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xaU] 
                             >> 4U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xfU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0xeU])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (0x80U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xbU] 
           >> 0x10U) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                             >> 0x2cU))) 
                         == (0xffffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xcU] 
                                        >> 0xeU))) 
                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x10U] 
                           >> 5U))) & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
                                       == (0x1ffU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xcU] 
                                            >> 5U))))) {
        if ((0x20000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xbU])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x11U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x10U])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (0x100U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xcU] 
                                   << 4U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xbU] 
                                             >> 0x1cU))))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xbU] 
                        >> 0x12U) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                     == (0x1ffU & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xbU] 
                                                   >> 0x13U)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xbU] 
                             >> 0x12U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x11U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x10U])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (0x100U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xcU] 
           >> 0x1eU) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                             >> 0x2cU))) 
                         == (0xffffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xeU] 
                                         << 4U) | (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xdU] 
                                                   >> 0x1cU)))) 
                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x12U] 
                           >> 5U))) & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
                                       == (0x1ffU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xdU] 
                                            >> 0x13U))))) {
        if ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xcU] 
             >> 0x1fU)) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x13U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x12U])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (0x200U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xdU] 
                                  >> 0xaU)))) {
            if ((1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xdU] 
                       | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                          == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xdU] 
                                        >> 1U)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xdU]);
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x13U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x12U])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (0x200U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xeU] 
           >> 0xcU) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                            >> 0x2cU))) 
                        == (0xffffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xfU] 
                                       >> 0xaU))) | 
                       (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x14U] 
                        >> 5U))) & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
                                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xfU] 
                                                  >> 1U))))) {
        if ((0x2000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xeU])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x15U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x14U])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (0x400U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xfU] 
                                   << 8U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xeU] 
                                             >> 0x18U))))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xeU] 
                        >> 0xeU) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xeU] 
                                                  >> 0xfU)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xeU] 
                             >> 0xeU));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x15U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x14U])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (0x400U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xfU] 
           >> 0x1aU) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                             >> 0x2cU))) 
                         == (0xffffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x11U] 
                                         << 8U) | (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x10U] 
                                                   >> 0x18U)))) 
                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x16U] 
                           >> 5U))) & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
                                       == (0x1ffU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x10U] 
                                            >> 0xfU))))) {
        if ((0x8000000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xfU])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x17U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x16U])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (0x800U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x10U] 
                                  >> 6U)))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xfU] 
                        >> 0x1cU) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                     == (0x1ffU & (
                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x10U] 
                                                    << 3U) 
                                                   | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xfU] 
                                                      >> 0x1dU))))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0xfU] 
                             >> 0x1cU));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x17U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x16U])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (0x800U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x11U] 
           >> 8U) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                          >> 0x2cU))) 
                      == (0xffffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x12U] 
                                     >> 6U))) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x18U] 
                                                 >> 5U))) 
         & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
            == (0x1ffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x12U] 
                           << 3U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x11U] 
                                     >> 0x1dU)))))) {
        if ((0x200U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x11U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x19U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x18U])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (0x1000U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x11U] 
                                  >> 0x14U)))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x11U] 
                        >> 0xaU) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x11U] 
                                                  >> 0xbU)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x11U] 
                             >> 0xaU));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x19U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x18U])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (0x1000U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x12U] 
           >> 0x16U) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                             >> 0x2cU))) 
                         == (0xffffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x14U] 
                                         << 0xcU) | 
                                        (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x13U] 
                                         >> 0x14U)))) 
                        | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1aU] 
                           >> 5U))) & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
                                       == (0x1ffU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x13U] 
                                            >> 0xbU))))) {
        if ((0x800000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x12U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1bU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1aU])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (0x2000U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x13U] 
                                  >> 2U)))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x12U] 
                        >> 0x18U) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                     == (0x1ffU & (
                                                   (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x13U] 
                                                    << 7U) 
                                                   | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x12U] 
                                                      >> 0x19U))))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x12U] 
                             >> 0x18U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1bU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1aU])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (0x2000U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x14U] 
           >> 4U) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                          >> 0x2cU))) 
                      == (0xffffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x15U] 
                                     >> 2U))) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1cU] 
                                                 >> 5U))) 
         & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
            == (0x1ffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x15U] 
                           << 7U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x14U] 
                                     >> 0x19U)))))) {
        if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x14U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1dU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1cU])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (0x4000U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x14U] 
                                  >> 0x10U)))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x14U] 
                        >> 6U) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                  == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x14U] 
                                                >> 7U)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x14U] 
                             >> 6U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1dU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1cU])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (0x4000U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    if ((((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x15U] 
           >> 0x12U) & (((0xffffU & (IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__satp_q 
                                             >> 0x2cU))) 
                         == (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x16U] 
                             >> 0x10U)) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1eU] 
                                           >> 5U))) 
         & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn2) 
            == (0x1ffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x16U] 
                          >> 7U))))) {
        if ((0x80000U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x15U])) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_1G = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1fU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1eU])));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                = (0x8000U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
        } else if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn1) 
                    == (0x1ffU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x16U] 
                                   << 2U) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x15U] 
                                             >> 0x1eU))))) {
            if ((1U & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x15U] 
                        >> 0x14U) | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__vpn0) 
                                     == (0x1ffU & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x15U] 
                                                   >> 0x15U)))))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_is_2M 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__tags_q[0x15U] 
                             >> 0x14U));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_content 
                    = (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1fU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__content_q[0x1eU])));
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit = 1U;
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit 
                    = (0x8000U | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__i_dtlb__DOT__lu_hit));
            }
        }
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_result = 0ULL;
    if ((0x400U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
        if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                      >> 9U)))) {
            if ((0x100U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                              >> 7U)))) {
                    if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                  >> 6U)))) {
                        if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                            if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                          >> 4U)))) {
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_result 
                                    = ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])
                                        ? ((((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) 
                                             << 0x3dU) 
                                            | (((QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[5U])) 
                                                << 0x1dU) 
                                               | ((QData)((IData)(
                                                                  vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[4U])) 
                                                  >> 3U))) 
                                           ^ (((QData)((IData)(
                                                               __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[2U])) 
                                               << 0x3fU) 
                                              | (((QData)((IData)(
                                                                  __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[1U])) 
                                                  << 0x1fU) 
                                                 | ((QData)((IData)(
                                                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[0U])) 
                                                    >> 1U))))
                                        : ((((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) 
                                             << 0x3dU) 
                                            | (((QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[5U])) 
                                                << 0x1dU) 
                                               | ((QData)((IData)(
                                                                  vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[4U])) 
                                                  >> 3U))) 
                                           | (((QData)((IData)(
                                                               __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[2U])) 
                                               << 0x3fU) 
                                              | (((QData)((IData)(
                                                                  __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[1U])) 
                                                  << 0x1fU) 
                                                 | ((QData)((IData)(
                                                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[0U])) 
                                                    >> 1U)))));
                            }
                        } else {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_result 
                                = ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])
                                    ? ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])
                                        ? ((((QData)((IData)(
                                                             vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) 
                                             << 0x3dU) 
                                            | (((QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[5U])) 
                                                << 0x1dU) 
                                               | ((QData)((IData)(
                                                                  vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[4U])) 
                                                  >> 3U))) 
                                           & (((QData)((IData)(
                                                               __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[2U])) 
                                               << 0x3fU) 
                                              | (((QData)((IData)(
                                                                  __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[1U])) 
                                                  << 0x1fU) 
                                                 | ((QData)((IData)(
                                                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[0U])) 
                                                    >> 1U))))
                                        : (((QData)((IData)(
                                                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[2U])) 
                                            << 0x3fU) 
                                           | (((QData)((IData)(
                                                               __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[1U])) 
                                               << 0x1fU) 
                                              | ((QData)((IData)(
                                                                 __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[0U])) 
                                                 >> 1U))))
                                    : (((QData)((IData)(
                                                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[2U])) 
                                        << 0x3fU) | 
                                       (((QData)((IData)(
                                                         __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[1U])) 
                                         << 0x1fU) 
                                        | ((QData)((IData)(
                                                           __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[0U])) 
                                           >> 1U))));
                        }
                    }
                }
            } else if ((0x80U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                if ((0x40U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                    if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                        if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                            if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                          >> 3U)))) {
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_result 
                                    = (((QData)((IData)(
                                                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[2U])) 
                                        << 0x3fU) | 
                                       (((QData)((IData)(
                                                         __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[1U])) 
                                         << 0x1fU) 
                                        | ((QData)((IData)(
                                                           __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[0U])) 
                                           >> 1U)));
                            }
                        } else {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_result 
                                = (((QData)((IData)(
                                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[2U])) 
                                    << 0x3fU) | (((QData)((IData)(
                                                                  __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[1U])) 
                                                  << 0x1fU) 
                                                 | ((QData)((IData)(
                                                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[0U])) 
                                                    >> 1U)));
                        }
                    } else if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                        if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_result 
                                = (((QData)((IData)(
                                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[2U])) 
                                    << 0x3fU) | (((QData)((IData)(
                                                                  __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[1U])) 
                                                  << 0x1fU) 
                                                 | ((QData)((IData)(
                                                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[0U])) 
                                                    >> 1U)));
                        }
                    }
                }
            }
        }
    } else if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                         >> 9U)))) {
        if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                      >> 8U)))) {
            if ((0x80U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                              >> 6U)))) {
                    if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                        if ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                            if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                          >> 3U)))) {
                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_result 
                                    = (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__less));
                            }
                        } else if ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_result 
                                = (QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__less));
                        }
                    }
                }
            } else if ((0x40U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                if ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) {
                    if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                  >> 4U)))) {
                        if ((1U & (~ (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                      >> 3U)))) {
                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_result 
                                = i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgExtracted_h8b0450e0__0;
                        }
                    }
                } else {
                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_result 
                        = ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])
                            ? i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT____VdfgExtracted_h8b0450e0__0
                            : __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_result);
                }
            } else {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_result 
                    = ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])
                        ? ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])
                            ? ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])
                                ? __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__shift_result
                                : ((((QData)((IData)(
                                                     vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) 
                                     << 0x3dU) | (((QData)((IData)(
                                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[5U])) 
                                                   << 0x1dU) 
                                                  | ((QData)((IData)(
                                                                     vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[4U])) 
                                                     >> 3U))) 
                                   & (((QData)((IData)(
                                                       __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[2U])) 
                                       << 0x3fU) | 
                                      (((QData)((IData)(
                                                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[1U])) 
                                        << 0x1fU) | 
                                       ((QData)((IData)(
                                                        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[0U])) 
                                        >> 1U))))) : 
                           ((8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])
                             ? ((((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) 
                                  << 0x3dU) | (((QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[5U])) 
                                                << 0x1dU) 
                                               | ((QData)((IData)(
                                                                  vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[4U])) 
                                                  >> 3U))) 
                                | (((QData)((IData)(
                                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[2U])) 
                                    << 0x3fU) | (((QData)((IData)(
                                                                  __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[1U])) 
                                                  << 0x1fU) 
                                                 | ((QData)((IData)(
                                                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[0U])) 
                                                    >> 1U))))
                             : ((((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])) 
                                  << 0x3dU) | (((QData)((IData)(
                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[5U])) 
                                                << 0x1dU) 
                                               | ((QData)((IData)(
                                                                  vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[4U])) 
                                                  >> 3U))) 
                                ^ (((QData)((IData)(
                                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[2U])) 
                                    << 0x3fU) | (((QData)((IData)(
                                                                  __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[1U])) 
                                                  << 0x1fU) 
                                                 | ((QData)((IData)(
                                                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__operand_b_neg[0U])) 
                                                    >> 1U))))))
                        : ((0x10U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U])
                            ? (((QData)((IData)((- (IData)(
                                                           (1U 
                                                            & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[1U]))))) 
                                << 0x20U) | (QData)((IData)(
                                                            ((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[1U] 
                                                              << 0x1fU) 
                                                             | (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[0U] 
                                                                >> 1U)))))
                            : (((QData)((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[2U])) 
                                << 0x3fU) | (((QData)((IData)(
                                                              __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[1U])) 
                                              << 0x1fU) 
                                             | ((QData)((IData)(
                                                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[0U])) 
                                                >> 1U)))));
            }
        }
    }
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_branch_res 
        = (1U & ((0x11U == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                     >> 3U))) ? (~ (IData)(
                                                           (0U 
                                                            != 
                                                            (((QData)((IData)(
                                                                              __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[2U])) 
                                                              << 0x3fU) 
                                                             | (((QData)((IData)(
                                                                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[1U])) 
                                                                 << 0x1fU) 
                                                                | ((QData)((IData)(
                                                                                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[0U])) 
                                                                   >> 1U))))))
                  : ((0x12U == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                         >> 3U))) ? 
                     (0U != (((QData)((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[2U])) 
                              << 0x3fU) | (((QData)((IData)(
                                                            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[1U])) 
                                            << 0x1fU) 
                                           | ((QData)((IData)(
                                                              __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__adder_result_ext_o[0U])) 
                                              >> 1U))))
                      : (((0xdU == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                             >> 3U))) 
                          | (0xeU == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                               >> 3U))))
                          ? (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__less)
                          : ((~ ((0xfU == (0xffU & 
                                           (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                            >> 3U))) 
                                 | (0x10U == (0xffU 
                                              & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_data[6U] 
                                                 >> 3U))))) 
                             | (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_i__DOT__less)))))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__unit_result 
        = ((0U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__nrbd_nrsc_U0__DOT__control_U0__DOT__Format_sel_S))
            ? (0xffffffff00000000ULL | (QData)((IData)(
                                                       (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Sign_res_D) 
                                                         << 0x1fU) 
                                                        | ((0x7f800000U 
                                                            & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Exp_before_format_ctl_D) 
                                                               << 0x17U)) 
                                                           | (0x7fffffU 
                                                              & (IData)(
                                                                        (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_before_format_ctl_D 
                                                                         >> 0x1dU))))))))
            : ((1U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__nrbd_nrsc_U0__DOT__control_U0__DOT__Format_sel_S))
                ? (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Sign_res_D)) 
                    << 0x3fU) | (((QData)((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Exp_before_format_ctl_D)) 
                                  << 0x34U) | __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_before_format_ctl_D))
                : ((2U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__nrbd_nrsc_U0__DOT__control_U0__DOT__Format_sel_S))
                    ? (0xffffffffffff0000ULL | (QData)((IData)(
                                                               (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Sign_res_D) 
                                                                 << 0xfU) 
                                                                | ((0x7c00U 
                                                                    & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Exp_before_format_ctl_D) 
                                                                       << 0xaU)) 
                                                                   | (0x3ffU 
                                                                      & (IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_before_format_ctl_D 
                                                                                >> 0x2aU))))))))
                    : (0xffffffffffff0000ULL | (QData)((IData)(
                                                               (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Sign_res_D) 
                                                                 << 0xfU) 
                                                                | ((0x7f80U 
                                                                    & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Exp_before_format_ctl_D) 
                                                                       << 7U)) 
                                                                   | (0x7fU 
                                                                      & (IData)(
                                                                                (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__i_divsqrt_lei__DOT__fpu_norm_U0__DOT__Mant_before_format_ctl_D 
                                                                                >> 0x2dU)))))))))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_data_in[0U] 
        = i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i[0U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_data_in[1U] 
        = i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i[1U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_data_in[2U] 
        = i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i[2U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_data_in[3U] 
        = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__icache_vaddr_q) 
            << 5U) | i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i[3U]);
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_data_in[4U] 
        = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__icache_vaddr_q) 
            >> 0x1bU) | ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__icache_vaddr_q 
                                  >> 0x20U)) << 5U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_data_in[5U] 
        = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_h3206381b__0 
            << 0xaU) | (((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_hb9461b23__0) 
                         << 7U) | (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__icache_ex_valid_q) 
                                    << 5U) | ((IData)(
                                                      (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__icache_vaddr_q 
                                                       >> 0x20U)) 
                                              >> 0x1bU))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_data_in[6U] 
        = (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_h3206381b__0 
           >> 0x16U);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_multiple_instr_per_fetch_with_C__DOT__i_lzc_branch_index__DOT__gen_lzc__DOT__index_nodes 
        = ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_multiple_instr_per_fetch_with_C__DOT__i_lzc_branch_index__DOT__gen_lzc__DOT__index_nodes)) 
           | (1U & (~ (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__taken))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__dtlb_hit 
        = (1U & ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__en_ld_st_translation_q)) 
                 | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__lsu_i__DOT__gen_mmu_sv39__DOT__i_cva6_mmu__DOT__dtlb_lu_hit)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
        = (0x1fU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U]);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[1U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
        = (0xffffffe0U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U]);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
        = (0xfffffff7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U]);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U] 
        = ((0x1fU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U]) 
           | (0x3fU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__branch_valid_q) 
                       << 5U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
        = (0xffffffefU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U]);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
        = ((0xfffffff8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U]) 
           | (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__branch_predict_id_ex[2U]));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__next_pc 
        = (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__pc_id_ex 
           + ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__is_compressed_instr_id_ex)
               ? 2ULL : 4ULL));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__mispredict_handler__DOT__jump_base 
        = ((0x13U == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fu_data_id_ex[6U] 
                               >> 3U))) ? (((QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fu_data_id_ex[6U])) 
                                            << 0x3dU) 
                                           | (((QData)((IData)(
                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fu_data_id_ex[5U])) 
                                               << 0x1dU) 
                                              | ((QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fu_data_id_ex[4U])) 
                                                 >> 3U)))
            : vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__pc_id_ex);
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__target_address 
        = (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__mispredict_handler__DOT__jump_base 
           + (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fu_data_id_ex[2U])) 
               << 0x3dU) | (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fu_data_id_ex[1U])) 
                             << 0x1dU) | ((QData)((IData)(
                                                          vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fu_data_id_ex[0U])) 
                                          >> 3U))));
    if ((0x13U == (0xffU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fu_data_id_ex[6U] 
                            >> 3U)))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__target_address 
            = (0xfffffffffffffffeULL & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__target_address);
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_result 
        = __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__next_pc;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
        = ((0x1fU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U]) 
           | ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__pc_id_ex) 
              << 5U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[3U] 
        = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__pc_id_ex) 
            >> 0x1bU) | ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__pc_id_ex 
                                  >> 0x20U)) << 5U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U] 
        = ((0x20U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U]) 
           | (0x3fU & ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__pc_id_ex 
                                >> 0x20U)) >> 0x1bU)));
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__branch_valid_q) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
            = ((0x1fU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U]) 
               | ((IData)(((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_branch_res)
                            ? __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__target_address
                            : __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__next_pc)) 
                  << 5U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[1U] 
            = (((IData)(((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_branch_res)
                          ? __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__target_address
                          : __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__next_pc)) 
                >> 0x1bU) | ((IData)((((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_branch_res)
                                        ? __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__target_address
                                        : __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__next_pc) 
                                      >> 0x20U)) << 5U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
            = ((0xffffffe0U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U]) 
               | ((IData)((((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_branch_res)
                             ? __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__target_address
                             : __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__next_pc) 
                           >> 0x20U)) >> 0x1bU));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
            = ((0xfffffff7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U]) 
               | ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_branch_res) 
                  << 3U));
        vlSelf->__Vfunc_op_is_branch__64__op = (0xffU 
                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fu_data_id_ex[6U] 
                                                   >> 3U));
        {
            {
                if (((((((0x11U == (IData)(vlSelf->__Vfunc_op_is_branch__64__op)) 
                         | (0x12U == (IData)(vlSelf->__Vfunc_op_is_branch__64__op))) 
                        | (0xdU == (IData)(vlSelf->__Vfunc_op_is_branch__64__op))) 
                       | (0xfU == (IData)(vlSelf->__Vfunc_op_is_branch__64__op))) 
                      | (0xeU == (IData)(vlSelf->__Vfunc_op_is_branch__64__op))) 
                     | (0x10U == (IData)(vlSelf->__Vfunc_op_is_branch__64__op)))) {
                    vlSelf->__Vfunc_op_is_branch__64__Vfuncout = 1U;
                    goto __Vlabel211;
                } else {
                    vlSelf->__Vfunc_op_is_branch__64__Vfuncout = 0U;
                    goto __Vlabel210;
                }
                __Vlabel211: ;
            }
            __Vlabel210: ;
        }
        if (vlSelf->__Vfunc_op_is_branch__64__Vfuncout) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
                = (1U | (0xfffffff8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U]));
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
                = ((0xffffffefU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U]) 
                   | (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__alu_branch_res) 
                       != (1U == (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__branch_predict_id_ex[2U]))) 
                      << 4U));
        }
        if ((IData)(((0x98U == (0x7f8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__fu_data_id_ex[6U])) 
                     & ((0U == (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__branch_predict_id_ex[2U])) 
                        | (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__target_address 
                           != (((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__branch_predict_id_ex[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__branch_predict_id_ex[0U])))))))) {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
                = (0x10U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U]);
            if ((4U != (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__branch_predict_id_ex[2U]))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
                    = (3U | (0xfffffff8U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U]));
            }
        }
    }
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__fifo_pos_extended 
        = (0xfU & (((0xcU & (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instruction_valid) 
                              << 2U) & (((IData)(3U) 
                                         << (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_multiple_instr_per_fetch_with_C__DOT__i_lzc_branch_index__DOT__gen_lzc__DOT__index_nodes))) 
                                        << 1U))) | 
                    (3U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instruction_valid) 
                           & (((IData)(3U) << (1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_multiple_instr_per_fetch_with_C__DOT__i_lzc_branch_index__DOT__gen_lzc__DOT__index_nodes))) 
                              >> 1U)))) << (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[0U] 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__pc_id_ex) 
           << 1U);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[1U] 
        = (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__pc_id_ex) 
            >> 0x1fU) | ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__pc_id_ex 
                                  >> 0x20U)) << 1U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[2U] 
        = ((IData)((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__pc_id_ex 
                    >> 0x20U)) >> 0x1fU);
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[3U] = 0U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[4U] = 0U;
    if (((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__issue_stage_i__DOT__i_issue_read_operands__DOT__branch_valid_q) 
         & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__branch_unit_i__DOT__target_address))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[0U] 
            = (1U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__flu_exception_ex_id[0U]);
    }
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_update[0U] 
        = (((IData)((((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U])) 
                      << 0x3bU) | (((QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[3U])) 
                                    << 0x1bU) | ((QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U])) 
                                                 >> 5U)))) 
            << 1U) | (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
                            >> 3U)));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_update[1U] 
        = (((IData)((((QData)((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U])) 
                      << 0x3bU) | (((QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[3U])) 
                                    << 0x1bU) | ((QData)((IData)(
                                                                 vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U])) 
                                                 >> 5U)))) 
            >> 0x1fU) | ((IData)(((((QData)((IData)(
                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U])) 
                                    << 0x3bU) | (((QData)((IData)(
                                                                  vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[3U])) 
                                                  << 0x1bU) 
                                                 | ((QData)((IData)(
                                                                    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U])) 
                                                    >> 5U))) 
                                  >> 0x20U)) << 1U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_update[2U] 
        = ((0xffffffeU & ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U] 
                           >> 4U) & ((1U == (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U])) 
                                     << 1U))) | ((IData)(
                                                         ((((QData)((IData)(
                                                                            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U])) 
                                                            << 0x3bU) 
                                                           | (((QData)((IData)(
                                                                               vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[3U])) 
                                                               << 0x1bU) 
                                                              | ((QData)((IData)(
                                                                                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U])) 
                                                                 >> 5U))) 
                                                          >> 0x20U)) 
                                                 >> 0x1fU));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_mispredict 
        = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
            >> 4U) & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U] 
                      >> 5U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr 
        = (3U & ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_queue_full)) 
                 & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__fifo_pos_extended) 
                    >> 2U)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x3fU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x3fU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x3fU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x3fU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x3eU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x3eU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x3eU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x3eU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x3dU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x3dU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x3dU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x3dU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x3cU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x3cU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x3cU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x3cU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x3bU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x3bU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x3bU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x3bU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x3aU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x3aU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x3aU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x3aU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x39U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x39U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x39U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x39U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x38U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x38U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x38U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x38U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x37U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x37U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x37U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x37U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x36U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x36U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x36U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x36U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x35U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x35U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x35U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x35U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x34U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x34U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x34U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x34U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x33U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x33U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x33U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x33U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x32U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x32U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x32U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x32U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x31U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x31U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x31U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x31U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x30U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x30U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x30U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x30U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x2fU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x2fU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x2fU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x2fU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x2eU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x2eU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x2eU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x2eU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x2dU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x2dU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x2dU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x2dU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x2cU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x2cU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x2cU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x2cU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x2bU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x2bU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x2bU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x2bU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x2aU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x2aU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x2aU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x2aU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x29U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x29U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x29U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x29U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x28U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x28U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x28U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x28U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x27U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x27U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x27U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x27U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x26U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x26U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x26U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x26U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x25U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x25U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x25U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x25U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x24U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x24U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x24U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x24U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x23U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x23U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x23U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x23U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x22U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x22U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x22U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x22U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x21U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x21U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x21U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x21U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x20U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x20U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x20U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x20U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x1fU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x1fU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x1fU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x1fU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x1eU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x1eU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x1eU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x1eU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x1dU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x1dU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x1dU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x1dU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x1cU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x1cU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x1cU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x1cU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x1bU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x1bU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x1bU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x1bU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x1aU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x1aU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x1aU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x1aU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x19U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x19U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x19U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x19U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x18U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x18U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x18U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x18U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x17U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x17U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x17U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x17U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x16U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x16U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x16U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x16U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x15U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x15U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x15U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x15U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x14U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x14U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x14U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x14U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x13U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x13U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x13U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x13U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x12U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x12U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x12U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x12U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x11U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x11U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x11U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x11U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x10U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x10U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0x10U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0x10U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0xfU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0xfU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0xfU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0xfU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0xeU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0xeU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0xeU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0xeU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0xdU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0xdU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0xdU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0xdU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0xcU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0xcU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0xcU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0xcU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0xbU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0xbU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0xbU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0xbU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0xaU][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0xaU][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0xaU][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0xaU][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[9U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [9U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[9U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [9U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[8U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [8U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[8U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [8U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[7U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [7U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[7U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [7U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[6U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [6U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[6U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [6U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[5U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [5U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[5U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [5U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[4U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [4U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[4U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [4U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[3U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [3U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[3U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [3U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[2U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [2U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[2U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [2U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
        [0U][0U];
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__gen_asic_bht__DOT__saturation_counter 
        = (3U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_q
           [(0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                      >> 7U))][(1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                      >> 6U))]);
    if ((IData)(((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_update[2U] 
                  >> 1U) & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__debug_mode_q))))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[(0x3fU 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 7U))][(1U 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 6U))] 
            = (4U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d
               [(0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                          >> 7U))][(1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                          >> 6U))]);
        if ((3U == (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__gen_asic_bht__DOT__saturation_counter))) {
            if ((1U & (~ __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_update[0U]))) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[(0x3fU 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 7U))][(1U 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 6U))] 
                    = ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d
                        [(0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                   >> 7U))][(1U & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                   >> 6U))]) 
                       | (3U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__gen_asic_bht__DOT__saturation_counter) 
                                - (IData)(1U))));
            }
        } else if ((0U == (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__gen_asic_bht__DOT__saturation_counter))) {
            if ((1U & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_update[0U])) {
                vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[(0x3fU 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 7U))][(1U 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 6U))] 
                    = ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d
                        [(0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                   >> 7U))][(1U & (
                                                   vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                   >> 6U))]) 
                       | (3U & ((IData)(1U) + (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__gen_asic_bht__DOT__saturation_counter))));
            }
        } else {
            vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d[(0x3fU 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 7U))][(1U 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 6U))] 
                = ((4U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__bht_d
                    [(0x3fU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                               >> 7U))][(1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                               >> 6U))]) 
                   | (3U & ((1U & __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__bht_update[0U])
                             ? ((IData)(1U) + (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__gen_asic_bht__DOT__saturation_counter))
                             : ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk6__DOT__i_bht__DOT__gen_asic_bht__DOT__saturation_counter) 
                                - (IData)(1U)))));
        }
    }
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_update[0U] 
        = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[1U] 
            << 0x1bU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U] 
                         >> 5U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_update[1U] 
        = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
            << 0x1bU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[1U] 
                         >> 5U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_update[2U] 
        = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[3U] 
            << 0x1bU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                         >> 5U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_update[3U] 
        = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[4U] 
            << 0x1bU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[3U] 
                         >> 5U));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_update[4U] 
        = ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_mispredict) 
           & (3U == (7U & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[0U])));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_address 
        = ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr) 
           & (0U != (7U & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_data_in[2U] 
                           >> 2U))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_address 
        = ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_address) 
           | (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr) 
               >> 1U) & (0U != (7U & (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_data_in[5U] 
                                      >> 7U)))));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xfU][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xfU][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xfU][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xfU][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xfU][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xfU][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xfU][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xfU][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xfU][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xfU][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xfU][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xfU][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xeU][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xeU][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xeU][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xeU][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xeU][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xeU][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xeU][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xeU][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xeU][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xeU][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xeU][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xeU][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xdU][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xdU][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xdU][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xdU][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xdU][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xdU][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xdU][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xdU][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xdU][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xdU][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xdU][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xdU][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xcU][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xcU][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xcU][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xcU][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xcU][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xcU][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xcU][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xcU][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xcU][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xcU][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xcU][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xcU][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xbU][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xbU][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xbU][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xbU][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xbU][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xbU][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xbU][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xbU][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xbU][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xbU][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xbU][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xbU][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xaU][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xaU][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xaU][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xaU][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xaU][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xaU][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xaU][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xaU][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xaU][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xaU][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0xaU][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0xaU][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[9U][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [9U][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[9U][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [9U][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[9U][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [9U][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[9U][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [9U][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[9U][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [9U][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[9U][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [9U][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[8U][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [8U][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[8U][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [8U][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[8U][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [8U][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[8U][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [8U][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[8U][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [8U][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[8U][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [8U][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[7U][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [7U][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[7U][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [7U][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[7U][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [7U][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[7U][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [7U][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[7U][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [7U][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[7U][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [7U][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[6U][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [6U][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[6U][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [6U][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[6U][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [6U][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[6U][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [6U][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[6U][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [6U][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[6U][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [6U][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[5U][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [5U][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[5U][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [5U][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[5U][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [5U][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[5U][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [5U][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[5U][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [5U][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[5U][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [5U][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[4U][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [4U][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[4U][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [4U][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[4U][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [4U][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[4U][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [4U][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[4U][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [4U][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[4U][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [4U][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[3U][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [3U][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[3U][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [3U][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[3U][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [3U][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[3U][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [3U][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[3U][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [3U][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[3U][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [3U][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[2U][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [2U][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[2U][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [2U][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[2U][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [2U][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[2U][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [2U][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[2U][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [2U][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[2U][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [2U][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[1U][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [1U][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[1U][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [1U][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[1U][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [1U][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[1U][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [1U][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[1U][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [1U][0U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[1U][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [1U][0U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0U][1U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0U][1U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0U][1U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0U][1U][1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0U][1U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0U][1U][2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0U][0U][0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0U][0U][0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0U][0U][1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0U][0U][1U];
    if ((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_call))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_update 
            = ((((QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__addr_o[1U])) 
                 << 0x20U) | (QData)((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT____Vcellout__i_instr_realign__addr_o[0U]))) 
               + ((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__rvc_call))
                   ? 2ULL : 4ULL));
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[0U][0U][2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_q
        [0U][0U][2U];
    if ((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_update[4U] 
         & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__csr_regfile_i__DOT__debug_mode_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[(0xfU 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 7U))][(1U 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 6U))][2U] 
            = (1U | vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d
               [(0xfU & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                         >> 7U))][(1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                         >> 6U))][2U]);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[(0xfU 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 7U))][(1U 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 6U))][0U] 
            = (IData)((((QData)((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_update[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_update[0U]))));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk5__DOT__i_btb__DOT__gen_asic_btb__DOT__btb_d[(0xfU 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 7U))][(1U 
                                                                                & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__resolved_branch[2U] 
                                                                                >> 6U))][1U] 
            = (IData)(((((QData)((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_update[1U])) 
                         << 0x20U) | (QData)((IData)(
                                                     __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__btb_update[0U]))) 
                       >> 0x20U));
    }
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__i_fifo_address__push_i 
        = ((4U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_q)) 
           & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_address));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__address_overflow 
        = ((4U == (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_q)) 
           & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_address));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__gate_clock = 1U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__write_pointer_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__write_pointer_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_n[0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_q[0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_n[1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_q[1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_n[2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_q[2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_n[3U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_q[3U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_n[4U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_q[4U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_n[5U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_q[5U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_n[6U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_q[6U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_n[7U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_q[7U];
    if (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__i_fifo_address__push_i) 
         & (4U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__gate_clock = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__write_pointer_n 
            = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__write_pointer_q)));
        VL_ASSIGNSEL_WQ(256,64,(0xffU & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__write_pointer_q) 
                                         << 6U)), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__i_fifo_address__DOT__mem_n, vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__predict_address);
    }
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__push_i 
        = (1U & ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__address_overflow)) 
                 & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr)));
    vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__push_i 
        = ((~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__address_overflow)) 
           & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr) 
              >> 1U));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__replay 
        = ((0U != ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__instr_queue_full) 
                   & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__fifo_pos_extended) 
                      >> 2U))) | (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__address_overflow));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__gate_clock = 1U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__write_pointer_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__write_pointer_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[3U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[3U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[4U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[4U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[5U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[5U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[6U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[6U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[7U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[7U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[8U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[8U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[9U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[9U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[0xaU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[0xaU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[0xbU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[0xbU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n[0xcU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_q[0xcU];
    if (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__push_i) 
         & (4U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__gate_clock = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__write_pointer_n 
            = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__write_pointer_q)));
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT____Vlvbound_hb178cb10__0[0U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i[0U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT____Vlvbound_hb178cb10__0[1U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i[1U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT____Vlvbound_hb178cb10__0[2U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i[2U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT____Vlvbound_hb178cb10__0[3U] 
            = i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__data_i[3U];
        if ((0x193U >= (0x1ffU & ((IData)(0x65U) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__write_pointer_q))))) {
            VL_ASSIGNSEL_WW(404,101,(0x1ffU & ((IData)(0x65U) 
                                               * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__write_pointer_q))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__DOT____Vlvbound_hb178cb10__0);
        }
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__gate_clock = 1U;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__write_pointer_n 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__write_pointer_q;
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[3U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[3U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[4U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[4U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[5U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[5U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[6U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[6U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[7U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[7U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[8U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[8U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[9U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[9U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[0xaU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[0xaU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[0xbU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[0xbU];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n[0xcU] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_q[0xcU];
    if (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__push_i) 
         & (4U != (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__status_cnt_q)))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__gate_clock = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__write_pointer_n 
            = (3U & ((IData)(1U) + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__write_pointer_q)));
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT____Vlvbound_hb178cb10__0[0U] 
            = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_h15eb1500__0[0U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT____Vlvbound_hb178cb10__0[1U] 
            = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_h15eb1500__0[1U];
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT____Vlvbound_hb178cb10__0[2U] 
            = ((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_h3206381b__0 
                << 5U) | (((IData)(i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_hb9461b23__0) 
                           << 2U) | vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_h15eb1500__0[2U]));
        vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT____Vlvbound_hb178cb10__0[3U] 
            = (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____VdfgTmp_h3206381b__0 
               >> 0x1bU);
        if ((0x193U >= (0x1ffU & ((IData)(0x65U) * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__write_pointer_q))))) {
            VL_ASSIGNSEL_WW(404,101,(0x1ffU & ((IData)(0x65U) 
                                               * (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__write_pointer_q))), vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT__mem_n, vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__DOT____Vlvbound_hb178cb10__0);
        }
    }
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr_fifo 
        = (((IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__1__KET____DOT__i_fifo_instr_data__push_i) 
            << 1U) | (IData)(vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT____Vcellinp__gen_instr_fifo__BRA__0__KET____DOT__i_fifo_instr_data__push_i));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instr_queue_consumed 
        = (3U & ((0xfU & (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr_fifo) 
                           << 2U) | (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr_fifo))) 
                 >> (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__popcount 
        = (1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr_fifo));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__popcount 
        = (3U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__popcount) 
                 + (1U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__push_instr_fifo) 
                          >> 1U))));
    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop = 0U;
    if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_branch))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push = 0U;
        if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_return) 
                      >> 1U)))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jump) 
                          >> 1U)))) {
                if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr) 
                              >> 1U)))) {
                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop = 0U;
                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push = 0U;
                }
            }
        }
    } else {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push = 0U;
        if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_return))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jump) 
                          >> 1U)))) {
                if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr) 
                              >> 1U)))) {
                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop 
                        = (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[2U] 
                           & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instr_queue_consumed) 
                              >> 1U));
                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push = 0U;
                }
            }
        } else if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jump))) {
            if ((1U & (~ ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr) 
                          >> 1U)))) {
                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop = 0U;
                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push = 0U;
            }
        } else if ((2U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop = 0U;
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push = 0U;
        }
    }
    if ((2U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_call))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push 
            = (1U & ((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instr_queue_consumed) 
                     >> 1U));
    }
    if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_branch))) {
        if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_return)))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jump)))) {
                if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr)))) {
                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop = 0U;
                    __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push = 0U;
                }
            }
        }
    } else if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_return))) {
        if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jump)))) {
            if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr)))) {
                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop 
                    = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[2U] 
                             & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instr_queue_consumed)));
                __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push = 0U;
            }
        }
    } else if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jump))) {
        if ((1U & (~ (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr)))) {
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop = 0U;
            __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push = 0U;
        }
    } else if ((1U & (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_jalr))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop = 0U;
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push = 0U;
    }
    if ((1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__is_call))) {
        __PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push 
            = (1U & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__instr_queue_consumed));
    }
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_d 
        = (1U & ((IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__idx_is_q) 
                 + (IData)(vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__i_instr_queue__DOT__popcount)));
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[0U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[0U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[1U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[1U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[2U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[2U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[3U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[3U];
    vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[4U] 
        = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[4U];
    if (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[0U] 
            = (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_update);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[1U] 
            = (IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_update 
                       >> 0x20U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[2U] 
            = (1U | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[0U] 
                     << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[3U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[0U] 
                >> 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[1U] 
                             << 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[4U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[1U] 
                >> 0x1fU) | (2U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[2U] 
                                   << 1U)));
    }
    if (__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[0U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[3U] 
                << 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[2U] 
                             >> 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[1U] 
            = ((vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[4U] 
                << 0x1fU) | (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[3U] 
                             >> 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[2U] 
            = (1U & (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[4U] 
                     >> 1U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[3U] = 0U;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[4U] = 0U;
    }
    if (((IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_pop) 
         & (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_push))) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[0U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[0U];
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[1U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[1U];
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[2U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[2U];
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[3U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[3U];
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[4U] 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_q[4U];
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[0U] 
            = (IData)(__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_update);
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[1U] 
            = (IData)((__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__ras_update 
                       >> 0x20U));
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[2U] 
            = (1U | (0xfffffffeU & vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__i_frontend__DOT__genblk4__DOT__i_ras__DOT__stack_d[2U]));
    }
}

VL_INLINE_OPT void Variane_tiny_soc_ariane_tiny_soc___nba_sequent__TOP__ariane_tiny_soc__4(Variane_tiny_soc_ariane_tiny_soc* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Variane_tiny_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Variane_tiny_soc_ariane_tiny_soc___nba_sequent__TOP__ariane_tiny_soc__4\n"); );
    // Body
    if (vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__hold_en) {
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__held_result_q 
            = vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__adjusted_result;
        vlSelf->__PVT__i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT__held_status_q 
            = vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__ex_stage_i__DOT__fpu_gen__DOT__fpu_i__DOT__fpu_gen__DOT__i_fpnew_bulk__DOT__gen_operation_groups__BRA__1__KET____DOT__i_opgroup_block__DOT__gen_merged_slice__DOT__i_multifmt_slice__DOT__gen_num_lanes__BRA__0__KET____DOT__active_lane__DOT__lane_instance__DOT__i_fpnew_divsqrt_multi__DOT____Vcellout__i_divsqrt_lei__Fflags_SO;
    }
    if (vlSelf->mem_req_o) {
        if (vlSelf->mem_we_o) {
            if ((1U & (IData)(vlSelf->__Vcellinp__i_sram__wmask_i))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffffffffeULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | (IData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                >> 0xeU)))));
            }
            vlSelf->__Vcellout__i_sram__rdata_o = 0ULL;
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 1U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffffffffdULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0xfU)))) 
                          << 1U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 2U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffffffffbULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x10U)))) 
                          << 2U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 3U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffffffff7ULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x11U)))) 
                          << 3U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 4U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffffffffefULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x12U)))) 
                          << 4U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 5U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffffffffdfULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x13U)))) 
                          << 5U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 6U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffffffffbfULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x14U)))) 
                          << 6U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 7U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffffffff7fULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x15U)))) 
                          << 7U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 8U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffffffeffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x16U)))) 
                          << 8U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 9U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffffffdffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x17U)))) 
                          << 9U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0xaU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffffffbffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x18U)))) 
                          << 0xaU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0xbU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffffff7ffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x19U)))) 
                          << 0xbU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0xcU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffffffefffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x1aU)))) 
                          << 0xcU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0xdU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffffffdfffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x1bU)))) 
                          << 0xdU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0xeU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffffffbfffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x1cU)))) 
                          << 0xeU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0xfU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffffff7fffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x1dU)))) 
                          << 0xfU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x10U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffffeffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                                 >> 0x1eU)))) 
                          << 0x10U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x11U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffffdffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[7U] 
                                           >> 0x1fU))) 
                          << 0x11U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x12U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffffbffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U]))) 
                          << 0x12U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x13U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffff7ffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 1U)))) 
                          << 0x13U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x14U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffffefffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 2U)))) 
                          << 0x14U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x15U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffffdfffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 3U)))) 
                          << 0x15U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x16U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffffbfffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 4U)))) 
                          << 0x16U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x17U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffff7fffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 5U)))) 
                          << 0x17U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x18U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffeffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 6U)))) 
                          << 0x18U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x19U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffdffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 7U)))) 
                          << 0x19U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x1aU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffffbffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 8U)))) 
                          << 0x1aU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x1bU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffff7ffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 9U)))) 
                          << 0x1bU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x1cU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffefffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0xaU)))) 
                          << 0x1cU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x1dU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffdfffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0xbU)))) 
                          << 0x1dU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x1eU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffffbfffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0xcU)))) 
                          << 0x1eU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x1fU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffff7fffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0xdU)))) 
                          << 0x1fU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x20U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffeffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0xeU)))) 
                          << 0x20U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x21U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffdffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0xfU)))) 
                          << 0x21U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x22U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffffbffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x10U)))) 
                          << 0x22U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x23U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffff7ffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x11U)))) 
                          << 0x23U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x24U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffefffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x12U)))) 
                          << 0x24U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x25U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffdfffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x13U)))) 
                          << 0x25U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x26U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffffbfffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x14U)))) 
                          << 0x26U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x27U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffff7fffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x15U)))) 
                          << 0x27U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x28U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffeffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x16U)))) 
                          << 0x28U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x29U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffdffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x17U)))) 
                          << 0x29U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x2aU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffffbffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x18U)))) 
                          << 0x2aU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x2bU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffff7ffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x19U)))) 
                          << 0x2bU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x2cU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffefffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x1aU)))) 
                          << 0x2cU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x2dU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffdfffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x1bU)))) 
                          << 0x2dU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x2eU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffffbfffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x1cU)))) 
                          << 0x2eU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x2fU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffff7fffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x1dU)))) 
                          << 0x2fU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x30U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffeffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                                 >> 0x1eU)))) 
                          << 0x30U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x31U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffdffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[8U] 
                                           >> 0x1fU))) 
                          << 0x31U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x32U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfffbffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U]))) 
                          << 0x32U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x33U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfff7ffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 1U)))) 
                          << 0x33U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x34U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffefffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 2U)))) 
                          << 0x34U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x35U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffdfffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 3U)))) 
                          << 0x35U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x36U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xffbfffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 4U)))) 
                          << 0x36U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x37U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xff7fffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 5U)))) 
                          << 0x37U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x38U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfeffffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 6U)))) 
                          << 0x38U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x39U)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfdffffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 7U)))) 
                          << 0x39U));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x3aU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xfbffffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 8U)))) 
                          << 0x3aU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x3bU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xf7ffffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 9U)))) 
                          << 0x3bU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x3cU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xefffffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 0xaU)))) 
                          << 0x3cU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x3dU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xdfffffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 0xbU)))) 
                          << 0x3dU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x3eU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0xbfffffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 0xcU)))) 
                          << 0x3eU));
            }
            if ((1U & (IData)((vlSelf->__Vcellinp__i_sram__wmask_i 
                               >> 0x3fU)))) {
                vlSelf->__PVT__i_sram__DOT__mem.at(
                                                   (0xfffffU 
                                                    & (0x10000000U 
                                                       | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))) 
                    = ((0x7fffffffffffffffULL & vlSelf->__PVT__i_sram__DOT__mem
                        .at((0xfffffU & (0x10000000U 
                                         | (IData)((QData)((IData)(
                                                                   (0xfffffU 
                                                                    & (IData)(
                                                                              (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                               >> 3U)))))))))) 
                       | ((QData)((IData)((1U & (vlSelf->i_ariane_mem_top__DOT__i_ariane__DOT__i_cva6__DOT__genblk3__DOT__i_cache_subsystem__DOT__i_adapter__DOT____Vcellout__i_axi_shim__axi_req_o[9U] 
                                                 >> 0xdU)))) 
                          << 0x3fU));
            }
        } else {
            vlSelf->__Vcellout__i_sram__rdata_o = (
                                                   (0U 
                                                    != vlSelf->__PVT__i_sram__DOT__mem.exists(
                                                                                (0xfffffU 
                                                                                & (0x10000000U 
                                                                                | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U))))))))))
                                                    ? vlSelf->__PVT__i_sram__DOT__mem
                                                   .at(
                                                       (0xfffffU 
                                                        & (0x10000000U 
                                                           | (IData)((QData)((IData)(
                                                                                (0xfffffU 
                                                                                & (IData)(
                                                                                (vlSelf->i_ariane_mem_top__DOT____Vcellout__i_axi2mem__addr_o 
                                                                                >> 3U)))))))))
                                                    : 0ULL);
        }
    } else {
        vlSelf->__Vcellout__i_sram__rdata_o = 0ULL;
    }
}
