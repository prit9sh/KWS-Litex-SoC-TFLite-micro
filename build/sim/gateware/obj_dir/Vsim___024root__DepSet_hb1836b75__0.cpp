// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim___024root.h"

void Vsim___024root___ico_sequent__TOP__0(Vsim___024root* vlSelf);

void Vsim___024root___eval_ico(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_ico\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vsim___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vsim___024root___ico_sequent__TOP__0(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___ico_sequent__TOP__0\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_syncfifo_re 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)) 
           & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_readable)) 
              | (IData)(vlSelfRef.serial_source_ready)));
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_do_read 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_syncfifo_re));
}

void Vsim___024root___eval_triggers__ico(Vsim___024root* vlSelf);

bool Vsim___024root___eval_phase__ico(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_phase__ico\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vsim___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vsim___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vsim___024root___eval_act(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_act\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vsim___024root___nba_sequent__TOP__0(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__1(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__2(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__3(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__4(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__5(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__6(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__7(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__8(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__9(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__10(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__11(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__12(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__13(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__14(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__15(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__16(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__17(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__18(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__19(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__20(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__21(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__22(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__23(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__24(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__25(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__26(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__27(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__28(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__29(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__30(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__31(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__32(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__33(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__34(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__35(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__36(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__37(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__38(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__39(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__40(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__41(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__42(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__43(Vsim___024root* vlSelf);
void Vsim___024root___nba_sequent__TOP__44(Vsim___024root* vlSelf);

void Vsim___024root___eval_nba(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_nba\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim___024root___nba_sequent__TOP__0(vlSelf);
        Vsim___024root___nba_sequent__TOP__1(vlSelf);
        Vsim___024root___nba_sequent__TOP__2(vlSelf);
        Vsim___024root___nba_sequent__TOP__3(vlSelf);
        Vsim___024root___nba_sequent__TOP__4(vlSelf);
        Vsim___024root___nba_sequent__TOP__5(vlSelf);
        Vsim___024root___nba_sequent__TOP__6(vlSelf);
        Vsim___024root___nba_sequent__TOP__7(vlSelf);
        Vsim___024root___nba_sequent__TOP__8(vlSelf);
        Vsim___024root___nba_sequent__TOP__9(vlSelf);
        Vsim___024root___nba_sequent__TOP__10(vlSelf);
        Vsim___024root___nba_sequent__TOP__11(vlSelf);
        Vsim___024root___nba_sequent__TOP__12(vlSelf);
        Vsim___024root___nba_sequent__TOP__13(vlSelf);
        Vsim___024root___nba_sequent__TOP__14(vlSelf);
        Vsim___024root___nba_sequent__TOP__15(vlSelf);
        Vsim___024root___nba_sequent__TOP__16(vlSelf);
        Vsim___024root___nba_sequent__TOP__17(vlSelf);
        Vsim___024root___nba_sequent__TOP__18(vlSelf);
        Vsim___024root___nba_sequent__TOP__19(vlSelf);
        Vsim___024root___nba_sequent__TOP__20(vlSelf);
        Vsim___024root___nba_sequent__TOP__21(vlSelf);
        Vsim___024root___nba_sequent__TOP__22(vlSelf);
        Vsim___024root___nba_sequent__TOP__23(vlSelf);
        Vsim___024root___nba_sequent__TOP__24(vlSelf);
        Vsim___024root___nba_sequent__TOP__25(vlSelf);
        Vsim___024root___nba_sequent__TOP__26(vlSelf);
        Vsim___024root___nba_sequent__TOP__27(vlSelf);
        Vsim___024root___nba_sequent__TOP__28(vlSelf);
        Vsim___024root___nba_sequent__TOP__29(vlSelf);
        Vsim___024root___nba_sequent__TOP__30(vlSelf);
        Vsim___024root___nba_sequent__TOP__31(vlSelf);
        Vsim___024root___nba_sequent__TOP__32(vlSelf);
        Vsim___024root___nba_sequent__TOP__33(vlSelf);
        Vsim___024root___nba_sequent__TOP__34(vlSelf);
        Vsim___024root___nba_sequent__TOP__35(vlSelf);
        Vsim___024root___nba_sequent__TOP__36(vlSelf);
        Vsim___024root___nba_sequent__TOP__37(vlSelf);
        Vsim___024root___nba_sequent__TOP__38(vlSelf);
        Vsim___024root___nba_sequent__TOP__39(vlSelf);
        Vsim___024root___nba_sequent__TOP__40(vlSelf);
        Vsim___024root___nba_sequent__TOP__41(vlSelf);
        Vsim___024root___nba_sequent__TOP__42(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim___024root___nba_sequent__TOP__43(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vsim___024root___nba_sequent__TOP__44(vlSelf);
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__0(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__0\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY((vlSelfRef.sim__DOT__simplatform_finish_re))) {
        VL_FINISH_MT("/home/prit9sh/verilog-projects/litex-projects/LiteX_SRIP_tflite2/build/sim/gateware/sim.v", 8344, "");
    }
    vlSelfRef.__VdlySet__sim__DOT__storage_1__v0 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__mem_1__v0 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__mem_1__v1 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__mem_2__v0 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__mem_2__v1 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__mem_3__v0 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__mem_3__v1 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__mem_4__v0 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__mem_4__v1 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__storage__v0 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__picorv32__DOT__cpuregs__v0 = 0U;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__pcpi_timeout_counter 
        = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_timeout_counter;
    vlSelfRef.__VdlySet__sim__DOT__storage_2__v0 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__storage_3__v0 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__storage_4__v0 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__storage_5__v0 = 0U;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_rx_fifo_consume 
        = vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_consume;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_tx_fifo_consume 
        = vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_consume;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_twtrcon_count 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_twtrcon_count;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_grant;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_twtrcon_ready 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_twtrcon_ready;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_rx_fifo_level0 
        = vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_level0;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_squaresimsoc_ram_bus_ack 
        = vlSelfRef.sim__DOT__squaresimsoc_squaresimsoc_ram_bus_ack;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_ram_bus_ram_bus_ack 
        = vlSelfRef.sim__DOT__squaresimsoc_ram_bus_ram_bus_ack;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_consume 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_consume;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_consume 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_consume;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_consume 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_consume;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_consume 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_consume;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_tx_fifo_level0 
        = vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__cycle_count 
        = vlSelfRef.sim__DOT__systolic_array__DOT__cycle_count;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_tccdcon_count 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_tccdcon_count;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_tccdcon_ready 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_tccdcon_ready;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_level 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_level 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_level 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_level 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level;
    vlSelfRef.__Vdly__sim__DOT__wb_to_dram_rdata_converter_converter_demux 
        = vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_demux;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_count 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_count;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_count 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_count;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_count 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_count;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_count 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_count;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready;
    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state 
        = vlSelfRef.sim__DOT__dma_engine__DOT__state;
    vlSelfRef.__Vdly__sim__DOT__systolic_sa_enable 
        = vlSelfRef.sim__DOT__systolic_sa_enable;
    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__word_ptr 
        = vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr;
    vlSelfRef.__Vdly__sim__DOT__systolic_req_valid_in 
        = vlSelfRef.sim__DOT__systolic_req_valid_in;
    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_feed_row 
        = vlSelfRef.sim__DOT__dma_engine__DOT__req_feed_row;
    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_feed_col 
        = vlSelfRef.sim__DOT__dma_engine__DOT__req_feed_col;
    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_cap_row 
        = vlSelfRef.sim__DOT__dma_engine__DOT__req_cap_row;
    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_cap_col 
        = vlSelfRef.sim__DOT__dma_engine__DOT__req_cap_col;
    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__skew_cnt 
        = vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_q__v0 = 0U;
    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__row_ptr 
        = vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr;
    vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__col_ptr 
        = vlSelfRef.sim__DOT__dma_engine__DOT__col_ptr;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v128 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v129 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v130 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v131 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_b__v128 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_b__v129 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_b__v130 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_b__v131 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v0 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v1 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v2 = 0U;
    vlSelfRef.__Vdly__sim__DOT__systolic_wb_stb = vlSelfRef.sim__DOT__systolic_wb_stb;
    vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__a_out__v0 = 0U;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_sh 
        = vlSelfRef.sim__DOT__picorv32__DOT__reg_sh;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__count_cycle 
        = vlSelfRef.sim__DOT__picorv32__DOT__count_cycle;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__timer 
        = vlSelfRef.sim__DOT__picorv32__DOT__timer;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__decoder_pseudo_trigger 
        = vlSelfRef.sim__DOT__picorv32__DOT__decoder_pseudo_trigger;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__do_waitirq 
        = vlSelfRef.sim__DOT__picorv32__DOT__do_waitirq;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lu 
        = vlSelfRef.sim__DOT__picorv32__DOT__latched_is_lu;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lh 
        = vlSelfRef.sim__DOT__picorv32__DOT__latched_is_lh;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lb 
        = vlSelfRef.sim__DOT__picorv32__DOT__latched_is_lb;
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__1(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__1\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_rd 
        = vlSelfRef.sim__DOT__picorv32__DOT__latched_rd;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__count_instr 
        = vlSelfRef.sim__DOT__picorv32__DOT__count_instr;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_picorv325 
        = vlSelfRef.sim__DOT__squaresimsoc_picorv325;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_prefetch 
        = vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__decoder_trigger 
        = vlSelfRef.sim__DOT__picorv32__DOT__decoder_trigger;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_active 
        = vlSelfRef.sim__DOT__picorv32__DOT__irq_active;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_wordsize 
        = vlSelfRef.sim__DOT__picorv32__DOT__mem_wordsize;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_pc 
        = vlSelfRef.sim__DOT__picorv32__DOT__reg_pc;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_compr 
        = vlSelfRef.sim__DOT__picorv32__DOT__latched_compr;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst 
        = vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
        = vlSelfRef.sim__DOT__picorv32__DOT__reg_out;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_state 
        = vlSelfRef.sim__DOT__picorv32__DOT__irq_state;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_mask 
        = vlSelfRef.sim__DOT__picorv32__DOT__irq_mask;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state 
        = vlSelfRef.sim__DOT__picorv32__DOT__cpu_state;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
        = vlSelfRef.sim__DOT__picorv32__DOT__reg_op1;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_counter 
        = vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_counter;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_state 
        = vlSelfRef.sim__DOT__picorv32__DOT__mem_state;
    vlSelfRef.__VdlySet__sim__DOT__sram__v0 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__sram__v1 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__sram__v2 = 0U;
    vlSelfRef.__VdlySet__sim__DOT__sram__v3 = 0U;
    vlSelfRef.__Vdly__sim__DOT__systolic_start_r = vlSelfRef.sim__DOT__systolic_start_r;
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_timer_value 
        = vlSelfRef.sim__DOT__squaresimsoc_timer_value;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__running 
        = vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__running;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__dividend 
        = vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__dividend;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__divisor 
        = vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__divisor;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient 
        = vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient_msk 
        = vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient_msk;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_div 
        = vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_div;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_divu 
        = vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_divu;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_rem 
        = vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_rem;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_remu 
        = vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_remu;
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__2(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__2\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((IData)(vlSelfRef.serial_sink_valid) & (IData)(vlSelfRef.serial_sink_ready))) {
        vlSelfRef.__VdlyVal__sim__DOT__storage_1__v0 
            = vlSelfRef.serial_sink_data;
        vlSelfRef.__VdlyDim0__sim__DOT__storage_1__v0 
            = vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_wrport_adr;
        vlSelfRef.__VdlySet__sim__DOT__storage_1__v0 = 1U;
    }
    if ((1U & (IData)(vlSelfRef.sim__DOT__bankmodel0_write_port_we))) {
        vlSelfRef.__VdlyVal__sim__DOT__mem_1__v0 = 
            (0xffU & (IData)(vlSelfRef.sim__DOT__bankmodel0_write_port_dat_w));
        vlSelfRef.__VdlyDim0__sim__DOT__mem_1__v0 = vlSelfRef.sim__DOT__bankmodel0_write_port_adr;
        vlSelfRef.__VdlySet__sim__DOT__mem_1__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.sim__DOT__bankmodel0_write_port_we))) {
        vlSelfRef.__VdlyVal__sim__DOT__mem_1__v1 = 
            (0xffU & ((IData)(vlSelfRef.sim__DOT__bankmodel0_write_port_dat_w) 
                      >> 8U));
        vlSelfRef.__VdlyDim0__sim__DOT__mem_1__v1 = vlSelfRef.sim__DOT__bankmodel0_write_port_adr;
        vlSelfRef.__VdlySet__sim__DOT__mem_1__v1 = 1U;
    }
    if ((1U & (IData)(vlSelfRef.sim__DOT__bankmodel1_write_port_we))) {
        vlSelfRef.__VdlyVal__sim__DOT__mem_2__v0 = 
            (0xffU & (IData)(vlSelfRef.sim__DOT__bankmodel1_write_port_dat_w));
        vlSelfRef.__VdlyDim0__sim__DOT__mem_2__v0 = vlSelfRef.sim__DOT__bankmodel1_write_port_adr;
        vlSelfRef.__VdlySet__sim__DOT__mem_2__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.sim__DOT__bankmodel1_write_port_we))) {
        vlSelfRef.__VdlyVal__sim__DOT__mem_2__v1 = 
            (0xffU & ((IData)(vlSelfRef.sim__DOT__bankmodel1_write_port_dat_w) 
                      >> 8U));
        vlSelfRef.__VdlyDim0__sim__DOT__mem_2__v1 = vlSelfRef.sim__DOT__bankmodel1_write_port_adr;
        vlSelfRef.__VdlySet__sim__DOT__mem_2__v1 = 1U;
    }
    if ((1U & (IData)(vlSelfRef.sim__DOT__bankmodel2_write_port_we))) {
        vlSelfRef.__VdlyVal__sim__DOT__mem_3__v0 = 
            (0xffU & (IData)(vlSelfRef.sim__DOT__bankmodel2_write_port_dat_w));
        vlSelfRef.__VdlyDim0__sim__DOT__mem_3__v0 = vlSelfRef.sim__DOT__bankmodel2_write_port_adr;
        vlSelfRef.__VdlySet__sim__DOT__mem_3__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.sim__DOT__bankmodel2_write_port_we))) {
        vlSelfRef.__VdlyVal__sim__DOT__mem_3__v1 = 
            (0xffU & ((IData)(vlSelfRef.sim__DOT__bankmodel2_write_port_dat_w) 
                      >> 8U));
        vlSelfRef.__VdlyDim0__sim__DOT__mem_3__v1 = vlSelfRef.sim__DOT__bankmodel2_write_port_adr;
        vlSelfRef.__VdlySet__sim__DOT__mem_3__v1 = 1U;
    }
    if ((1U & (IData)(vlSelfRef.sim__DOT__bankmodel3_write_port_we))) {
        vlSelfRef.__VdlyVal__sim__DOT__mem_4__v0 = 
            (0xffU & (IData)(vlSelfRef.sim__DOT__bankmodel3_write_port_dat_w));
        vlSelfRef.__VdlyDim0__sim__DOT__mem_4__v0 = vlSelfRef.sim__DOT__bankmodel3_write_port_adr;
        vlSelfRef.__VdlySet__sim__DOT__mem_4__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.sim__DOT__bankmodel3_write_port_we))) {
        vlSelfRef.__VdlyVal__sim__DOT__mem_4__v1 = 
            (0xffU & ((IData)(vlSelfRef.sim__DOT__bankmodel3_write_port_dat_w) 
                      >> 8U));
        vlSelfRef.__VdlyDim0__sim__DOT__mem_4__v1 = vlSelfRef.sim__DOT__bankmodel3_write_port_adr;
        vlSelfRef.__VdlySet__sim__DOT__mem_4__v1 = 1U;
    }
    if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rxtx_re) 
         & (0x10U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)))) {
        vlSelfRef.__VdlyVal__sim__DOT__storage__v0 
            = (0xffU & vlSelfRef.sim__DOT__interface1_dat_w0);
        vlSelfRef.__VdlyDim0__sim__DOT__storage__v0 
            = vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_wrport_adr;
        vlSelfRef.__VdlySet__sim__DOT__storage__v0 = 1U;
    }
    if ((((IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) 
          & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_write)) 
         & (0U != (IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_rd)))) {
        vlSelfRef.sim__DOT__picorv32__DOT____Vlvbound_ha22845d7__0 
            = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_wrdata;
        if ((0x23U >= (IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_rd))) {
            vlSelfRef.__VdlyVal__sim__DOT__picorv32__DOT__cpuregs__v0 
                = vlSelfRef.sim__DOT__picorv32__DOT____Vlvbound_ha22845d7__0;
            vlSelfRef.__VdlyDim0__sim__DOT__picorv32__DOT__cpuregs__v0 
                = vlSelfRef.sim__DOT__picorv32__DOT__latched_rd;
            vlSelfRef.__VdlySet__sim__DOT__picorv32__DOT__cpuregs__v0 = 1U;
        }
    }
    if (((IData)(vlSelfRef.sim__DOT__rhs_self46) & 
         (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level)))) {
        vlSelfRef.__VdlyVal__sim__DOT__storage_2__v0 
            = ((vlSelfRef.sim__DOT__rhs_self44 << 1U) 
               | (IData)(vlSelfRef.sim__DOT__rhs_self45));
        vlSelfRef.__VdlyDim0__sim__DOT__storage_2__v0 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_wrport_adr;
        vlSelfRef.__VdlySet__sim__DOT__storage_2__v0 = 1U;
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__3(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__3\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((IData)(vlSelfRef.sim__DOT__rhs_self49) & 
         (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level)))) {
        vlSelfRef.__VdlyVal__sim__DOT__storage_3__v0 
            = ((vlSelfRef.sim__DOT__rhs_self47 << 1U) 
               | (IData)(vlSelfRef.sim__DOT__rhs_self48));
        vlSelfRef.__VdlyDim0__sim__DOT__storage_3__v0 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_wrport_adr;
        vlSelfRef.__VdlySet__sim__DOT__storage_3__v0 = 1U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_produce 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_produce)));
    }
    if (((IData)(vlSelfRef.sim__DOT__rhs_self52) & 
         (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level)))) {
        vlSelfRef.__VdlyVal__sim__DOT__storage_4__v0 
            = ((vlSelfRef.sim__DOT__rhs_self50 << 1U) 
               | (IData)(vlSelfRef.sim__DOT__rhs_self51));
        vlSelfRef.__VdlyDim0__sim__DOT__storage_4__v0 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_wrport_adr;
        vlSelfRef.__VdlySet__sim__DOT__storage_4__v0 = 1U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_produce 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_produce)));
    }
    if (((IData)(vlSelfRef.sim__DOT__rhs_self55) & 
         (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level)))) {
        vlSelfRef.__VdlyVal__sim__DOT__storage_5__v0 
            = ((vlSelfRef.sim__DOT__rhs_self53 << 1U) 
               | (IData)(vlSelfRef.sim__DOT__rhs_self54));
        vlSelfRef.__VdlyDim0__sim__DOT__storage_5__v0 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_wrport_adr;
        vlSelfRef.__VdlySet__sim__DOT__storage_5__v0 = 1U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_produce 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_produce)));
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_do_read) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_rx_fifo_consume 
            = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_consume)));
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_do_read) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_tx_fifo_consume 
            = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_consume)));
    }
    if (((IData)(vlSelfRef.serial_sink_valid) & (IData)(vlSelfRef.serial_sink_ready))) {
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_produce 
            = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_produce)));
        if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_do_read)))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_rx_fifo_level0 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_level0)));
        }
    } else if (vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_do_read) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_rx_fifo_level0 
            = (0x1fU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_level0) 
                        - (IData)(1U)));
    }
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT__rhs_self32)))) {
        if ((2U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_grant))) {
            if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_grant))) {
                if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids))) {
                    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 0U;
                } else if ((2U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids))) {
                    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 1U;
                } else if ((4U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids))) {
                    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 2U;
                }
            } else if ((8U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids))) {
                vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 3U;
            } else if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids))) {
                vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 0U;
            } else if ((2U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids))) {
                vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 1U;
            }
        } else if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_grant))) {
            if ((4U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids))) {
                vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 2U;
            } else if ((8U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids))) {
                vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 3U;
            } else if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids))) {
                vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 0U;
            }
        } else if ((2U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 1U;
        } else if ((4U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 2U;
        } else if ((8U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 3U;
        }
    }
    if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rxtx_re) 
         & (0x10U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)))) {
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_produce 
            = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_produce)));
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_sdram_twtrcon_valid) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_twtrcon_count = 4U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_twtrcon_ready = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_twtrcon_ready)))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_twtrcon_count 
            = (7U & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_twtrcon_count) 
                     - (IData)(1U)));
        if ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_twtrcon_count))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_twtrcon_ready = 1U;
        }
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_sdram_en1) {
        if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_max_time1)))) {
            vlSelfRef.sim__DOT__squaresimsoc_sdram_time1 
                = (0xfU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_time1) 
                           - (IData)(1U)));
        }
    } else {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_time1 = 0xfU;
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_sdram_en0) {
        if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_max_time0)))) {
            vlSelfRef.sim__DOT__squaresimsoc_sdram_time0 
                = (0x1fU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_time0) 
                            - (IData)(1U)));
        }
    } else {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_time0 = 0x1fU;
    }
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_squaresimsoc_ram_bus_ack = 0U;
    if ((((IData)(vlSelfRef.sim__DOT__rhs_self3) & (IData)(vlSelfRef.sim__DOT__rhs_self4)) 
         & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_squaresimsoc_ram_bus_ack)))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_squaresimsoc_ram_bus_ack = 1U;
    }
    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_ram_bus_ram_bus_ack = 0U;
    if ((((IData)(vlSelfRef.sim__DOT__rhs_self11) & (IData)(vlSelfRef.sim__DOT__rhs_self12)) 
         & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_ram_bus_ram_bus_ack)))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_ram_bus_ram_bus_ack = 1U;
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_do_read) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_consume 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_consume)));
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_do_read) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_consume 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_consume)));
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_do_read) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_consume 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_consume)));
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_do_read) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_consume 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_consume)));
    }
    if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rxtx_re) 
         & (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_syncfifo_writable))) {
        if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_do_read)))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_tx_fifo_level0 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)));
        }
    } else if (vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_do_read) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_tx_fifo_level0 
            = (0x1fU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0) 
                        - (IData)(1U)));
    }
    if (((IData)(vlSelfRef.sim__DOT__rhs_self46) & 
         (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level)))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_produce 
            = (7U & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_produce)));
    }
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_rx_fifo_consume = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_tx_fifo_consume = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_produce = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_produce = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_twtrcon_ready = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_twtrcon_count = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_time1 = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_time0 = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_rx_fifo_level0 = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_squaresimsoc_ram_bus_ack = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_ram_bus_ram_bus_ack = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_consume = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_consume = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_consume = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_consume = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_tx_fifo_level0 = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_produce = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_produce = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_produce = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_produce = 0U;
    }
    if (((IData)(vlSelfRef.sim__DOT____VdfgRegularize_hc62ec2af_0_0) 
         & ((IData)(vlSelfRef.sim__DOT__rhs_self41) 
            | (IData)(vlSelfRef.sim__DOT__rhs_self42)))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_tccdcon_count = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_tccdcon_ready = 1U;
    } else if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_tccdcon_ready)))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_tccdcon_count 
            = (1U & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_tccdcon_count) 
                     - (IData)(1U)));
        if (vlSelfRef.sim__DOT__squaresimsoc_sdram_tccdcon_count) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_tccdcon_ready = 1U;
        }
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__4(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__4\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((IData)(vlSelfRef.sim__DOT__rhs_self46) & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_syncfifo0_writable))) {
        if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_do_read)))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_level 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level)));
        }
    } else if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_do_read) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_level 
            = (0xfU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level) 
                       - (IData)(1U)));
    }
    if (((IData)(vlSelfRef.sim__DOT__rhs_self55) & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_syncfifo3_writable))) {
        if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_do_read)))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_level 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level)));
        }
    } else if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_do_read) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_level 
            = (0xfU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level) 
                       - (IData)(1U)));
    }
    if (((IData)(vlSelfRef.sim__DOT__rhs_self52) & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_syncfifo2_writable))) {
        if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_do_read)))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_level 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level)));
        }
    } else if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_do_read) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_level 
            = (0xfU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level) 
                       - (IData)(1U)));
    }
    if (((IData)(vlSelfRef.sim__DOT__rhs_self49) & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_syncfifo1_writable))) {
        if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_do_read)))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_level 
                = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level)));
        }
    } else if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_do_read) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_level 
            = (0xfU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level) 
                       - (IData)(1U)));
    }
    if (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_stb) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_cyc)) 
          & (IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_ack)) 
         | (IData)(vlSelfRef.sim__DOT__squaresimsoc_skip))) {
        vlSelfRef.sim__DOT__squaresimsoc_count = (1U 
                                                  & ((IData)(1U) 
                                                     + (IData)(vlSelfRef.sim__DOT__squaresimsoc_count)));
    }
    if ((1U & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_wb_sdram_ack) 
               | (~ (IData)(vlSelfRef.sim__DOT__rhs_self19))))) {
        vlSelfRef.sim__DOT__squaresimsoc_count = 0U;
    }
    if (((IData)(vlSelfRef.sim__DOT__wb_to_dram_wdata_valid) 
         & (IData)(vlSelfRef.sim__DOT__new_master_wdata_ready1))) {
        vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_mux 
            = ((1U & (~ (IData)(vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_mux))) 
               && (1U & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_mux))));
    }
    if ((1U & ((~ (IData)(vlSelfRef.sim__DOT__rhs_self38)) 
               | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_ready)))) {
        if ((2U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))) {
            if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))) {
                if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids))) {
                    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 0U;
                } else if ((2U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids))) {
                    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 1U;
                } else if ((4U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids))) {
                    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 2U;
                }
            } else if ((8U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids))) {
                vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 3U;
            } else if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids))) {
                vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 0U;
            } else if ((2U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids))) {
                vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 1U;
            }
        } else if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))) {
            if ((4U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids))) {
                vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 2U;
            } else if ((8U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids))) {
                vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 3U;
            } else if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids))) {
                vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 0U;
            }
        } else if ((2U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 1U;
        } else if ((4U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 2U;
        } else if ((8U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 3U;
        }
    }
    if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_ready) 
         & (IData)(vlSelfRef.__VdfgRegularize_h848431d3_0_2))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_count = 4U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready)))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_count 
            = (7U & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_count) 
                     - (IData)(1U)));
        if ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_count))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready = 1U;
        }
    }
    if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_ready) 
         & (IData)(vlSelfRef.__VdfgRegularize_h848431d3_0_0))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_count = 4U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready)))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_count 
            = (7U & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_count) 
                     - (IData)(1U)));
        if ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_count))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready = 1U;
        }
    }
    if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_ready) 
         & (IData)(vlSelfRef.__VdfgRegularize_h848431d3_0_1))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_count = 4U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready)))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_count 
            = (7U & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_count) 
                     - (IData)(1U)));
        if ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_count))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready = 1U;
        }
    }
    if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_ready) 
         & (IData)(vlSelfRef.__VdfgRegularize_h848431d3_0_3))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_count = 4U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready)))) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_count 
            = (7U & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_count) 
                     - (IData)(1U)));
        if ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_count))) {
            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready = 1U;
        }
    }
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_tccdcon_ready = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_tccdcon_count = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_level = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_level = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_level = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_level = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_count = 0U;
        vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_mux = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_choose_req_grant = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_count = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_count = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_count = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_count = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_clear) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_enable) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [0U]
                                               [0U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [0U][0U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [0U]
                                               [1U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [0U][1U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [0U]
                                               [2U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [0U][2U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [0U]
                                               [3U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [0U][3U])));
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__5(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__5\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_clear) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_enable) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [0U]
                                               [4U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [0U][4U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [0U]
                                               [5U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [0U][5U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [0U]
                                               [6U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [0U][6U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [0U]
                                               [7U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [0U][7U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [1U]
                                               [0U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [1U][0U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [1U]
                                               [1U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [1U][1U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [1U]
                                               [2U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [1U][2U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [1U]
                                               [3U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [1U][3U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [1U]
                                               [4U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [1U][4U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [1U]
                                               [5U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [1U][5U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [1U]
                                               [6U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [1U][6U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [1U]
                                               [7U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [1U][7U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [2U]
                                               [0U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [2U][0U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [2U]
                                               [1U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [2U][1U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [2U]
                                               [2U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [2U][2U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [2U]
                                               [3U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [2U][3U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [2U]
                                               [4U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [2U][4U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [2U]
                                               [5U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [2U][5U])));
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__6(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__6\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_clear) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_enable) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [2U]
                                               [6U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [2U][6U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [2U]
                                               [7U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [2U][7U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [3U]
                                               [0U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [3U][0U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [3U]
                                               [1U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [3U][1U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [3U]
                                               [2U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [3U][2U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [3U]
                                               [3U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [3U][3U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [3U]
                                               [4U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [3U][4U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [3U]
                                               [5U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [3U][5U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [3U]
                                               [6U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [3U][6U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [3U]
                                               [7U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [3U][7U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [4U]
                                               [0U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [4U][0U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [4U]
                                               [1U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [4U][1U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [4U]
                                               [2U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [4U][2U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [4U]
                                               [3U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [4U][3U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [4U]
                                               [4U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [4U][4U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [4U]
                                               [5U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [4U][5U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [4U]
                                               [6U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [4U][6U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [4U]
                                               [7U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [4U][7U])));
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__7(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__7\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_clear) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_enable) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [5U]
                                               [0U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [5U][0U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [5U]
                                               [1U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [5U][1U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [5U]
                                               [2U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [5U][2U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [5U]
                                               [3U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [5U][3U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [5U]
                                               [4U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [5U][4U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [5U]
                                               [5U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [5U][5U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [5U]
                                               [6U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [5U][6U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [5U]
                                               [7U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [5U][7U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [6U]
                                               [0U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [6U][0U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [6U]
                                               [1U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [6U][1U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [6U]
                                               [2U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [6U][2U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [6U]
                                               [3U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [6U][3U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [6U]
                                               [4U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [6U][4U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [6U]
                                               [5U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [6U][5U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [6U]
                                               [6U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [6U][6U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [6U]
                                               [7U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [6U][7U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [7U]
                                               [0U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [7U][0U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [7U]
                                               [1U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [7U][1U])));
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__8(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__8\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_clear) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator = 0U;
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_enable) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [7U]
                                               [2U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [7U][2U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [7U]
                                               [3U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [7U][3U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [7U]
                                               [4U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [7U][4U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [7U]
                                               [5U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [7U][5U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [7U]
                                               [6U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [7U][6U])));
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
            = (vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator 
               + VL_MULS_III(32, VL_EXTENDS_II(32,8, 
                                               vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
                                               [7U]
                                               [7U]), 
                             VL_EXTENDS_II(32,8, vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
                                           [7U][7U])));
    }
    if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_ram_we))) {
        vlSelfRef.__VdlyVal__sim__DOT__sram__v0 = (0xffU 
                                                   & vlSelfRef.sim__DOT__rhs_self9);
        vlSelfRef.__VdlyDim0__sim__DOT__sram__v0 = 
            (0x7fffU & (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                        >> 2U));
        vlSelfRef.__VdlySet__sim__DOT__sram__v0 = 1U;
    }
    if ((2U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_ram_we))) {
        vlSelfRef.__VdlyVal__sim__DOT__sram__v1 = (0xffU 
                                                   & (vlSelfRef.sim__DOT__rhs_self9 
                                                      >> 8U));
        vlSelfRef.__VdlyDim0__sim__DOT__sram__v1 = 
            (0x7fffU & (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                        >> 2U));
        vlSelfRef.__VdlySet__sim__DOT__sram__v1 = 1U;
    }
    if ((4U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_ram_we))) {
        vlSelfRef.__VdlyVal__sim__DOT__sram__v2 = (0xffU 
                                                   & (vlSelfRef.sim__DOT__rhs_self9 
                                                      >> 0x10U));
        vlSelfRef.__VdlyDim0__sim__DOT__sram__v2 = 
            (0x7fffU & (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                        >> 2U));
        vlSelfRef.__VdlySet__sim__DOT__sram__v2 = 1U;
    }
    if ((8U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_ram_we))) {
        vlSelfRef.__VdlyVal__sim__DOT__sram__v3 = (vlSelfRef.sim__DOT__rhs_self9 
                                                   >> 0x18U);
        vlSelfRef.__VdlyDim0__sim__DOT__sram__v3 = 
            (0x7fffU & (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                        >> 2U));
        vlSelfRef.__VdlySet__sim__DOT__sram__v3 = 1U;
    }
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_div = 0U;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_divu = 0U;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_rem = 0U;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_remu = 0U;
    if (((((IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv325)) 
          & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_ready))) 
         & (0x2000033U == (0xfe00007fU & vlSelfRef.sim__DOT__squaresimsoc_picorv326)))) {
        if ((4U == (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                          >> 0xcU)))) {
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_div = 1U;
        }
        if ((4U != (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                          >> 0xcU)))) {
            if ((5U == (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                              >> 0xcU)))) {
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_divu = 1U;
            }
            if ((5U != (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                              >> 0xcU)))) {
                if ((6U == (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                                  >> 0xcU)))) {
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_rem = 1U;
                }
                if ((6U != (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                                  >> 0xcU)))) {
                    if ((7U == (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                                      >> 0xcU)))) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_remu = 1U;
                    }
                }
            }
        }
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_do_read) {
        vlSelfRef.sim__DOT__storage_dat1 = vlSelfRef.sim__DOT__storage
            [vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_consume];
    }
    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst) 
         & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_done))) {
        vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs1 
            = (0x1fU & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched 
                        >> 0xfU));
        if ((IData)((0xbU == (0xfe00007fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched)))) {
            vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs1 
                = (0x20U | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs1));
        }
        if ((IData)((0x400000bU == (0xfe00007fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_latched)))) {
            vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs1 = 0x20U;
        }
    }
    if (((IData)(vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_ack) 
         | (IData)(vlSelfRef.sim__DOT__squaresimsoc_skip))) {
        vlSelfRef.sim__DOT__squaresimsoc_dat_r = vlSelfRef.sim__DOT__squaresimsoc_wb_sdram_dat_r;
    }
    vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__pcpi_wait_q 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_wait) 
           & (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn));
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulhu = 0U;
    if ((((IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) 
          & (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv325)) 
         & (0x2000033U == (0xfe00007fU & vlSelfRef.sim__DOT__squaresimsoc_picorv326)))) {
        if ((0U != (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                          >> 0xcU)))) {
            if ((1U != (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                              >> 0xcU)))) {
                if ((2U != (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                                  >> 0xcU)))) {
                    if ((3U == (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                                      >> 0xcU)))) {
                        vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulhu = 1U;
                    }
                }
            }
        }
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__9(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__9\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_trigger) 
         & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_pseudo_trigger)))) {
        vlSelfRef.sim__DOT__picorv32__DOT__instr_fence 
            = ((0xfU == (0x7fU & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q)) 
               & (~ (0U != (7U & (vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_q 
                                  >> 0xcU)))));
    }
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn)))) {
        vlSelfRef.sim__DOT__picorv32__DOT__instr_fence = 0U;
    }
    vlSelfRef.sim__DOT__squaresimsoc_timer_pending_re 
        = vlSelfRef.sim__DOT__csr_bankarray_csrbank7_ev_pending_re;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_re 
        = vlSelfRef.sim__DOT__csr_bankarray_csrbank8_ev_pending_re;
    vlSelfRef.sim__DOT__slaves = vlSelfRef.sim__DOT__master;
    if (vlSelfRef.sim__DOT__wb_to_dram_aborted_fsm_next_value_ce) {
        vlSelfRef.sim__DOT__wb_to_dram_aborted = vlSelfRef.sim__DOT__wb_to_dram_aborted_fsm_next_value;
    }
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT__bankmodel1_precharge)))) {
        if (vlSelfRef.sim__DOT__bankmodel1_activate) {
            vlSelfRef.sim__DOT__bankmodel1_row = vlSelfRef.sim__DOT__bankmodel1_activate_row;
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT__bankmodel3_precharge)))) {
        if (vlSelfRef.sim__DOT__bankmodel3_activate) {
            vlSelfRef.sim__DOT__bankmodel3_row = vlSelfRef.sim__DOT__bankmodel3_activate_row;
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT__bankmodel2_precharge)))) {
        if (vlSelfRef.sim__DOT__bankmodel2_activate) {
            vlSelfRef.sim__DOT__bankmodel2_row = vlSelfRef.sim__DOT__bankmodel2_activate_row;
        }
    }
    if (vlSelfRef.sim__DOT__wb_to_dram_cmd_we_litedramnativeportconverter_next_value_ce2) {
        vlSelfRef.sim__DOT__wb_to_dram_cmd_we = vlSelfRef.sim__DOT__wb_to_dram_cmd_we_litedramnativeportconverter_next_value2;
    }
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT__bankmodel0_precharge)))) {
        if (vlSelfRef.sim__DOT__bankmodel0_activate) {
            vlSelfRef.sim__DOT__bankmodel0_row = vlSelfRef.sim__DOT__bankmodel0_activate_row;
        }
    }
    vlSelfRef.sim__DOT__squaresimsoc_reset_re = vlSelfRef.sim__DOT__csr_bankarray_csrbank0_reset0_re;
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank7_ev_pending_re) {
        vlSelfRef.sim__DOT__squaresimsoc_timer_pending_r 
            = (1U & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__bankmodel0_precharge) {
        vlSelfRef.sim__DOT__bankmodel0_active = 0U;
    } else if (vlSelfRef.sim__DOT__bankmodel0_activate) {
        vlSelfRef.sim__DOT__bankmodel0_active = 1U;
    }
    if (vlSelfRef.sim__DOT__bankmodel2_precharge) {
        vlSelfRef.sim__DOT__bankmodel2_active = 0U;
    } else if (vlSelfRef.sim__DOT__bankmodel2_activate) {
        vlSelfRef.sim__DOT__bankmodel2_active = 1U;
    }
    if (vlSelfRef.sim__DOT__bankmodel1_precharge) {
        vlSelfRef.sim__DOT__bankmodel1_active = 0U;
    } else if (vlSelfRef.sim__DOT__bankmodel1_activate) {
        vlSelfRef.sim__DOT__bankmodel1_active = 1U;
    }
    if (vlSelfRef.sim__DOT__bankmodel3_precharge) {
        vlSelfRef.sim__DOT__bankmodel3_active = 0U;
    } else if (vlSelfRef.sim__DOT__bankmodel3_activate) {
        vlSelfRef.sim__DOT__bankmodel3_active = 1U;
    }
    if (vlSelfRef.sim__DOT__csr_bankarray_csrbank8_ev_pending_re) {
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_r 
            = (3U & vlSelfRef.sim__DOT__interface1_dat_w0);
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_aborted_litedramwishbone2native0_next_value_ce) {
        vlSelfRef.sim__DOT__squaresimsoc_aborted = vlSelfRef.sim__DOT__squaresimsoc_aborted_litedramwishbone2native0_next_value;
    }
    vlSelfRef.sim__DOT__wishbone2csr_state = vlSelfRef.sim__DOT__wishbone2csr_next_state;
    vlSelfRef.sim__DOT__fsm1_state = vlSelfRef.sim__DOT__fsm1_next_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_address 
        = vlSelfRef.sim__DOT__self1;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_bank 
        = vlSelfRef.sim__DOT__self0;
    if (vlSelfRef.sim__DOT__wb_to_dram_cmd_addr_litedramnativeportconverter_next_value_ce1) {
        vlSelfRef.sim__DOT__wb_to_dram_cmd_addr = vlSelfRef.sim__DOT__wb_to_dram_cmd_addr_litedramnativeportconverter_next_value1;
    }
    if (vlSelfRef.sim__DOT__wb_to_dram_cmd_count_litedramnativeportconverter_next_value_ce0) {
        vlSelfRef.sim__DOT__wb_to_dram_cmd_count = vlSelfRef.sim__DOT__wb_to_dram_cmd_count_litedramnativeportconverter_next_value0;
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_we_n 
        = (1U & (~ (IData)(vlSelfRef.sim__DOT__self4)));
    vlSelfRef.sim__DOT__litedramwishbone2native0_state 
        = vlSelfRef.sim__DOT__litedramwishbone2native0_next_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_cs_n = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_ras_n 
        = (1U & (~ (IData)(vlSelfRef.sim__DOT__self3)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_cas_n 
        = (1U & (~ (IData)(vlSelfRef.sim__DOT__self2)));
    vlSelfRef.sim__DOT__litedramnativeportconverter_state 
        = vlSelfRef.sim__DOT__litedramnativeportconverter_next_state;
    vlSelfRef.sim__DOT__new_banks_read_data3 = vlSelfRef.sim__DOT__new_banks_read_data2;
    vlSelfRef.sim__DOT__new_banks_read3 = vlSelfRef.sim__DOT__new_banks_read2;
    if (vlSelfRef.sim__DOT__interface1_we0_wishbone2csr_next_value_ce3) {
        vlSelfRef.sim__DOT__interface1_we0 = vlSelfRef.sim__DOT__interface1_we0_wishbone2csr_next_value3;
    }
    vlSelfRef.sim__DOT__mem_dat0 = ((0x23U >= (0x3fU 
                                               & (IData)(vlSelfRef.sim__DOT__interface1_adr0)))
                                     ? vlSelfRef.sim__DOT__mem
                                    [(0x3fU & (IData)(vlSelfRef.sim__DOT__interface1_adr0))]
                                     : 0U);
    vlSelfRef.sim__DOT__csr_bankarray_sel_r = (1U == 
                                               (0x1fU 
                                                & ((IData)(vlSelfRef.sim__DOT__interface1_adr0) 
                                                   >> 9U)));
    vlSelfRef.sim__DOT__multiplexer_state = vlSelfRef.sim__DOT__multiplexer_next_state;
    vlSelfRef.sim__DOT__new_master_rdata_valid4 = vlSelfRef.sim__DOT__new_master_rdata_valid3;
    vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_strobe_all = 0U;
    if (vlSelfRef.sim__DOT__new_master_rdata_valid9) {
        if (vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_demux) {
            vlSelfRef.__Vdly__sim__DOT__wb_to_dram_rdata_converter_converter_demux = 0U;
            vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_strobe_all = 1U;
            if (vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_demux) {
                vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_source_payload_data 
                    = ((0xffffU & vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_source_payload_data) 
                       | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_slave_p0_rddata) 
                          << 0x10U));
            }
        } else {
            vlSelfRef.__Vdly__sim__DOT__wb_to_dram_rdata_converter_converter_demux 
                = (1U & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_demux)));
            vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_source_payload_data 
                = ((0xffff0000U & vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_source_payload_data) 
                   | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_slave_p0_rddata));
        }
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_close) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_opened = 0U;
    } else if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_open) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_opened = 1U;
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_close) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_opened = 0U;
    } else if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_open) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_opened = 1U;
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_close) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_opened = 0U;
    } else if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_open) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_opened = 1U;
    }
    if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_close) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_opened = 0U;
    } else if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_open) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_opened = 1U;
    }
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__squaresimsoc_timer_pending_re = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_re = 0U;
        vlSelfRef.sim__DOT__slaves = 0U;
        vlSelfRef.sim__DOT__wb_to_dram_aborted = 0U;
        vlSelfRef.sim__DOT__bankmodel1_row = 0U;
        vlSelfRef.sim__DOT__bankmodel3_row = 0U;
        vlSelfRef.sim__DOT__bankmodel2_row = 0U;
        vlSelfRef.sim__DOT__wb_to_dram_cmd_we = 0U;
        vlSelfRef.sim__DOT__bankmodel0_row = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_reset_re = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_timer_pending_r = 0U;
        vlSelfRef.sim__DOT__bankmodel0_active = 0U;
        vlSelfRef.sim__DOT__bankmodel2_active = 0U;
        vlSelfRef.sim__DOT__bankmodel1_active = 0U;
        vlSelfRef.sim__DOT__bankmodel3_active = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_r = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_aborted = 0U;
        vlSelfRef.sim__DOT__wishbone2csr_state = 0U;
        vlSelfRef.sim__DOT__fsm1_state = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_address = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_bank = 0U;
        vlSelfRef.sim__DOT__wb_to_dram_cmd_addr = 0U;
        vlSelfRef.sim__DOT__wb_to_dram_cmd_count = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_we_n = 1U;
        vlSelfRef.sim__DOT__litedramwishbone2native0_state = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_cs_n = 1U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_ras_n = 1U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_cas_n = 1U;
        vlSelfRef.sim__DOT__litedramnativeportconverter_state = 0U;
        vlSelfRef.sim__DOT__new_banks_read_data3 = 0U;
        vlSelfRef.sim__DOT__new_banks_read3 = 0U;
        vlSelfRef.sim__DOT__interface1_we0 = 0U;
        vlSelfRef.sim__DOT__csr_bankarray_sel_r = 0U;
        vlSelfRef.sim__DOT__multiplexer_state = 0U;
        vlSelfRef.sim__DOT__new_master_rdata_valid4 = 0U;
        vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_source_payload_data = 0U;
        vlSelfRef.__Vdly__sim__DOT__wb_to_dram_rdata_converter_converter_demux = 0U;
        vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_strobe_all = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_opened = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_opened = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_opened = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_opened = 0U;
    }
    vlSelfRef.sim__DOT__bankmachine0_state = vlSelfRef.sim__DOT__bankmachine0_next_state;
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__10(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__10\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__bankmachine1_state = vlSelfRef.sim__DOT__bankmachine1_next_state;
    vlSelfRef.sim__DOT__bankmachine2_state = vlSelfRef.sim__DOT__bankmachine2_next_state;
    vlSelfRef.sim__DOT__bankmachine3_state = vlSelfRef.sim__DOT__bankmachine3_next_state;
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_close)))) {
        if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_open) {
            vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row 
                = (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_addr 
                              >> 9U));
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_close)))) {
        if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_open) {
            vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row 
                = (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_addr 
                              >> 9U));
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_close)))) {
        if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_open) {
            vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row 
                = (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_addr 
                              >> 9U));
        }
    }
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_close)))) {
        if (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_open) {
            vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row 
                = (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_addr 
                              >> 9U));
        }
    }
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__bankmachine0_state = 0U;
        vlSelfRef.sim__DOT__bankmachine1_state = 0U;
        vlSelfRef.sim__DOT__bankmachine2_state = 0U;
        vlSelfRef.sim__DOT__bankmachine3_state = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_clear) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_enable) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [0U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [0U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [0U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [0U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [0U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [0U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [0U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [0U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [0U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [0U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [0U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [0U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [0U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [0U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [0U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [0U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [1U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [1U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [1U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [1U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [1U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [1U][2U];
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__11(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__11\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_clear) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out = 0U;
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_enable) {
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [1U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [1U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [1U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [1U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [1U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [1U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [1U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [1U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [1U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [1U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [2U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [2U][0U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [2U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [2U][1U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [2U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [2U][2U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [2U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [2U][3U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [2U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [2U][4U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [2U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [2U][5U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [2U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [2U][6U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [2U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__b_wire
            [2U][7U];
        vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out 
            = vlSelfRef.sim__DOT__systolic_array__DOT__a_wire
            [3U][0U];
    }
}
