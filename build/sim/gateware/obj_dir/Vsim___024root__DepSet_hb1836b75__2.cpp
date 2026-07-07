// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim___024root.h"

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__24(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__24\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_finish = 0U;
    if (vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) {
        if (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_waiting) {
            vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rs1 
                = (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulh) 
                    | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulhsu))
                    ? VL_EXTENDS_QI(64,32, vlSelfRef.sim__DOT__picorv32__DOT__reg_op1)
                    : (QData)((IData)(vlSelfRef.sim__DOT__picorv32__DOT__reg_op1)));
            vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rs2 
                = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulh)
                    ? VL_EXTENDS_QI(64,32, vlSelfRef.sim__DOT__picorv32__DOT__reg_op2)
                    : (QData)((IData)(vlSelfRef.sim__DOT__picorv32__DOT__reg_op2)));
            vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd = 0ULL;
            vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx = 0ULL;
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_counter 
                = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_any_mulh)
                    ? 0x3eU : 0x1eU);
            vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_waiting 
                = (1U & (~ ((~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__pcpi_wait_q)) 
                            & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_wait))));
        } else {
            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_counter 
                = (0x7fU & ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_counter) 
                            - (IData)(1U)));
            vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                = vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__next_rd;
            vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                = vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__next_rdx;
            vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rs1 
                = vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__next_rs1;
            vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rs2 
                = vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__next_rs2;
            if ((0x40U & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_counter))) {
                vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_finish = 1U;
                vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_waiting = 1U;
            }
        }
    } else {
        vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_waiting = 1U;
    }
    vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__running 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__running;
    vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__dividend 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__dividend;
    vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__divisor 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__divisor;
    vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient;
    vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient_msk 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__quotient_msk;
    vlSelfRef.__VdfgRegularize_h495687df_0_10 = ((0x3ffe00U 
                                                  & (vlSelfRef.sim__DOT__dram_port_cmd_payload_addr 
                                                     >> 2U)) 
                                                 | (0x1ffU 
                                                    & vlSelfRef.sim__DOT__dram_port_cmd_payload_addr));
    vlSelfRef.sim__DOT__interface0_dat_r0 = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
        if ((2U == (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
            vlSelfRef.sim__DOT__interface0_dat_r0 = 
                (vlSelfRef.sim__DOT__csr_bankarray_interface0_bank_bus_dat_r 
                 | (vlSelfRef.sim__DOT__csr_bankarray_interface1_bank_bus_dat_r 
                    | (vlSelfRef.sim__DOT__csr_bankarray_interface2_bank_bus_dat_r 
                       | (vlSelfRef.sim__DOT__csr_bankarray_interface3_bank_bus_dat_r 
                          | (vlSelfRef.sim__DOT__csr_bankarray_interface4_bank_bus_dat_r 
                             | (vlSelfRef.sim__DOT__csr_bankarray_interface5_bank_bus_dat_r 
                                | (vlSelfRef.sim__DOT__csr_bankarray_interface6_bank_bus_dat_r 
                                   | (vlSelfRef.sim__DOT__csr_bankarray_interface7_bank_bus_dat_r 
                                      | (vlSelfRef.sim__DOT__csr_bankarray_interface8_bank_bus_dat_r 
                                         | vlSelfRef.sim__DOT__csr_bankarray_sram_bus_dat_r)))))))));
        }
    }
    vlSelfRef.sim__DOT__self0 = ((0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                  ? 0U : ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                           ? (IData)(vlSelfRef.sim__DOT__rhs_self40)
                                           : ((2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel))
                                               ? (IData)(vlSelfRef.sim__DOT__rhs_self40)
                                               : 0U)));
    vlSelfRef.sim__DOT__t_self4 = ((0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))
                                    ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_ras)
                                    : ((1U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))
                                        ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_ras)
                                        : ((2U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))
                                            ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_ras)
                                            : (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_ras))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_consume 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_consume;
    if (vlSelfRef.__VdlySet__sim__DOT__storage_2__v0) {
        vlSelfRef.sim__DOT__storage_2[vlSelfRef.__VdlyDim0__sim__DOT__storage_2__v0] 
            = vlSelfRef.__VdlyVal__sim__DOT__storage_2__v0;
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine0_level;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_consume 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_consume;
    if (vlSelfRef.__VdlySet__sim__DOT__storage_5__v0) {
        vlSelfRef.sim__DOT__storage_5[vlSelfRef.__VdlyDim0__sim__DOT__storage_5__v0] 
            = vlSelfRef.__VdlyVal__sim__DOT__storage_5__v0;
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine3_level;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_consume 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_consume;
    if (vlSelfRef.__VdlySet__sim__DOT__storage_3__v0) {
        vlSelfRef.sim__DOT__storage_3[vlSelfRef.__VdlyDim0__sim__DOT__storage_3__v0] 
            = vlSelfRef.__VdlyVal__sim__DOT__storage_3__v0;
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine1_level;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_consume 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_consume;
    if (vlSelfRef.__VdlySet__sim__DOT__storage_4__v0) {
        vlSelfRef.sim__DOT__storage_4[vlSelfRef.__VdlyDim0__sim__DOT__storage_4__v0] 
            = vlSelfRef.__VdlyVal__sim__DOT__storage_4__v0;
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_sdram_bankmachine2_level;
    vlSelfRef.sim__DOT__rhs_self10 = ((IData)(vlSelfRef.sim__DOT__rhs_self13)
                                       ? (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wstrb)
                                       : 0xfU);
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_consume 
        = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_uart_core_rx_fifo_consume;
    if (vlSelfRef.__VdlySet__sim__DOT__storage_1__v0) {
        vlSelfRef.sim__DOT__storage_1[vlSelfRef.__VdlyDim0__sim__DOT__storage_1__v0] 
            = vlSelfRef.__VdlyVal__sim__DOT__storage_1__v0;
    }
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_clear 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_re) 
           & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_r) 
              >> 1U));
    vlSelfRef.sim__DOT__squaresimsoc_timer_zero_clear 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_pending_r) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_pending_re));
    vlSelfRef.sim__DOT__systolic_start_r = vlSelfRef.__Vdly__sim__DOT__systolic_start_r;
    vlSelfRef.sim__DOT__dma_engine__DOT__state = vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__state;
    vlSelfRef.sim__DOT__dma_engine__DOT__word_ptr = vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__word_ptr;
    vlSelfRef.sim__DOT__dma_engine__DOT__req_feed_row 
        = vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_feed_row;
    vlSelfRef.sim__DOT__dma_engine__DOT__req_feed_col 
        = vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_feed_col;
    vlSelfRef.sim__DOT__dma_engine__DOT__req_cap_row 
        = vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_cap_row;
    vlSelfRef.sim__DOT__dma_engine__DOT__req_cap_col 
        = vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__req_cap_col;
    vlSelfRef.sim__DOT__dma_engine__DOT__skew_cnt = vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__skew_cnt;
    vlSelfRef.__VdlyCommitQueuesim__DOT__dma_engine__DOT__mat_c.commit(vlSelfRef.sim__DOT__dma_engine__DOT__mat_c);
    vlSelfRef.sim__DOT__systolic_word_bus_dat_r = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__fsm1_state))) {
        if ((2U == (IData)(vlSelfRef.sim__DOT__fsm1_state))) {
            if (vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_strobe_all) {
                vlSelfRef.sim__DOT__systolic_word_bus_dat_r 
                    = vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_source_payload_data;
            }
        }
    }
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_q__v0) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_q[vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_q__v0] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_q__v0;
    }
    vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr = vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__row_ptr;
    vlSelfRef.sim__DOT__dma_engine__DOT__col_ptr = vlSelfRef.__Vdly__sim__DOT__dma_engine__DOT__col_ptr;
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v0) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_a[0U] = 0U;
    }
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v1) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_a[1U] = 0U;
    }
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v2) {
        IData/*31:0*/ __Vilp1;
        __Vilp1 = 2U;
        while ((__Vilp1 <= 0x7fU)) {
            vlSelfRef.sim__DOT__dma_engine__DOT__mat_a[__Vilp1] = 0U;
            __Vilp1 = ((IData)(1U) + __Vilp1);
        }
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__25(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__25\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v128) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_a[vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_a__v128] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_a__v128;
    }
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v129) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_a[vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_a__v129] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_a__v129;
    }
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v130) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_a[vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_a__v130] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_a__v130;
    }
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v131) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_a[vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_a__v131] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_a__v131;
    }
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v0) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_b[0U] = 0U;
    }
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v1) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_b[1U] = 0U;
    }
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_a__v2) {
        IData/*31:0*/ __Vilp1;
        __Vilp1 = 2U;
        while ((__Vilp1 <= 0x7fU)) {
            vlSelfRef.sim__DOT__dma_engine__DOT__mat_b[__Vilp1] = 0U;
            __Vilp1 = ((IData)(1U) + __Vilp1);
        }
    }
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__26(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__26\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_b__v128) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_b[vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_b__v128] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_b__v128;
    }
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_b__v129) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_b[vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_b__v129] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_b__v129;
    }
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_b__v130) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_b[vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_b__v130] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_b__v130;
    }
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__mat_b__v131) {
        vlSelfRef.sim__DOT__dma_engine__DOT__mat_b[vlSelfRef.__VdlyDim0__sim__DOT__dma_engine__DOT__mat_b__v131] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__mat_b__v131;
    }
    vlSelfRef.sim__DOT__systolic_wb_stb = vlSelfRef.__Vdly__sim__DOT__systolic_wb_stb;
    vlSelfRef.sim__DOT__systolic_result_flat[0U] = (IData)(
                                                           (((QData)((IData)(
                                                                             vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                             [0U]
                                                                             [1U])) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                              [0U]
                                                                              [0U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[1U] = (IData)(
                                                           ((((QData)((IData)(
                                                                              vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                              [0U]
                                                                              [1U])) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                               [0U]
                                                                               [0U]))) 
                                                            >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[2U] = (IData)(
                                                           (((QData)((IData)(
                                                                             vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                             [0U]
                                                                             [3U])) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                              [0U]
                                                                              [2U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[3U] = (IData)(
                                                           ((((QData)((IData)(
                                                                              vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                              [0U]
                                                                              [3U])) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                               [0U]
                                                                               [2U]))) 
                                                            >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[4U] = (IData)(
                                                           (((QData)((IData)(
                                                                             vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                             [0U]
                                                                             [5U])) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                              [0U]
                                                                              [4U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[5U] = (IData)(
                                                           ((((QData)((IData)(
                                                                              vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                              [0U]
                                                                              [5U])) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                               [0U]
                                                                               [4U]))) 
                                                            >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[6U] = (IData)(
                                                           (((QData)((IData)(
                                                                             vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                             [0U]
                                                                             [7U])) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                              [0U]
                                                                              [6U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[7U] = (IData)(
                                                           ((((QData)((IData)(
                                                                              vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                              [0U]
                                                                              [7U])) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                               [0U]
                                                                               [6U]))) 
                                                            >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[8U] = (IData)(
                                                           (((QData)((IData)(
                                                                             vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                             [1U]
                                                                             [1U])) 
                                                             << 0x20U) 
                                                            | (QData)((IData)(
                                                                              vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                              [1U]
                                                                              [0U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[9U] = (IData)(
                                                           ((((QData)((IData)(
                                                                              vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                              [1U]
                                                                              [1U])) 
                                                              << 0x20U) 
                                                             | (QData)((IData)(
                                                                               vlSelfRef.sim__DOT__systolic_array__DOT__result
                                                                               [1U]
                                                                               [0U]))) 
                                                            >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0xaU] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [1U][3U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [1U][2U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0xbU] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [1U][3U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [1U][2U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0xcU] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [1U][5U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [1U][4U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0xdU] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [1U][5U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [1U][4U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0xeU] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [1U][7U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [1U][6U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0xfU] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [1U][7U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [1U][6U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x10U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [2U][1U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [2U][0U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x11U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [2U][1U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [2U][0U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x12U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [2U][3U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [2U][2U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x13U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [2U][3U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [2U][2U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x14U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [2U][5U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [2U][4U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x15U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [2U][5U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [2U][4U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x16U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [2U][7U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [2U][6U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x17U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [2U][7U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [2U][6U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x18U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [3U][1U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [3U][0U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x19U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [3U][1U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [3U][0U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x1aU] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [3U][3U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [3U][2U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x1bU] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [3U][3U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [3U][2U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x1cU] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [3U][5U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [3U][4U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x1dU] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [3U][5U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [3U][4U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x1eU] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [3U][7U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [3U][6U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x1fU] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [3U][7U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [3U][6U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x20U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [4U][1U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [4U][0U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x21U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [4U][1U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [4U][0U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x22U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [4U][3U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [4U][2U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x23U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [4U][3U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [4U][2U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x24U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [4U][5U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [4U][4U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x25U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [4U][5U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [4U][4U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x26U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [4U][7U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [4U][6U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x27U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [4U][7U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [4U][6U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x28U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [5U][1U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [5U][0U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x29U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [5U][1U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [5U][0U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x2aU] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [5U][3U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [5U][2U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x2bU] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [5U][3U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [5U][2U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x2cU] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [5U][5U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [5U][4U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x2dU] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [5U][5U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [5U][4U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x2eU] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [5U][7U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [5U][6U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x2fU] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [5U][7U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [5U][6U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x30U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [6U][1U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [6U][0U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x31U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [6U][1U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [6U][0U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x32U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [6U][3U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [6U][2U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x33U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [6U][3U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [6U][2U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x34U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [6U][5U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [6U][4U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x35U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [6U][5U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [6U][4U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x36U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [6U][7U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [6U][6U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x37U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [6U][7U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [6U][6U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x38U] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [7U][1U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [7U][0U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x39U] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [7U][1U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [7U][0U]))) >> 0x20U));
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__27(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__27\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__systolic_result_flat[0x3aU] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [7U][3U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [7U][2U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x3bU] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [7U][3U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [7U][2U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x3cU] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [7U][5U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [7U][4U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x3dU] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [7U][5U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [7U][4U]))) >> 0x20U));
    vlSelfRef.sim__DOT__systolic_result_flat[0x3eU] 
        = (IData)((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                    [7U][7U])) << 0x20U) 
                   | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [7U][6U]))));
    vlSelfRef.sim__DOT__systolic_result_flat[0x3fU] 
        = (IData)(((((QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                     [7U][7U])) << 0x20U) 
                    | (QData)((IData)(vlSelfRef.sim__DOT__systolic_array__DOT__result
                                      [7U][6U]))) >> 0x20U));
    if (vlSelfRef.__VdlySet__sim__DOT__dma_engine__DOT__a_out__v0) {
        vlSelfRef.sim__DOT__dma_engine__DOT__a_out[0U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v0;
        vlSelfRef.sim__DOT__dma_engine__DOT__a_out[1U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v1;
        vlSelfRef.sim__DOT__dma_engine__DOT__a_out[2U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v2;
        vlSelfRef.sim__DOT__dma_engine__DOT__a_out[3U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v3;
        vlSelfRef.sim__DOT__dma_engine__DOT__a_out[4U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v4;
        vlSelfRef.sim__DOT__dma_engine__DOT__a_out[5U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v5;
        vlSelfRef.sim__DOT__dma_engine__DOT__a_out[6U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v6;
        vlSelfRef.sim__DOT__dma_engine__DOT__a_out[7U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__a_out__v7;
        vlSelfRef.sim__DOT__dma_engine__DOT__b_out[0U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v0;
        vlSelfRef.sim__DOT__dma_engine__DOT__b_out[1U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v1;
        vlSelfRef.sim__DOT__dma_engine__DOT__b_out[2U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v2;
        vlSelfRef.sim__DOT__dma_engine__DOT__b_out[3U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v3;
        vlSelfRef.sim__DOT__dma_engine__DOT__b_out[4U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v4;
        vlSelfRef.sim__DOT__dma_engine__DOT__b_out[5U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v5;
        vlSelfRef.sim__DOT__dma_engine__DOT__b_out[6U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v6;
        vlSelfRef.sim__DOT__dma_engine__DOT__b_out[7U] 
            = vlSelfRef.__VdlyVal__sim__DOT__dma_engine__DOT__b_out__v7;
    }
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_counter 
        = vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__mul_counter;
    if (vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) {
        if (vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__start) {
            vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__outsign 
                = ((((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_div) 
                     & ((vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
                         >> 0x1fU) != (vlSelfRef.sim__DOT__picorv32__DOT__reg_op2 
                                       >> 0x1fU))) 
                    & (0U != vlSelfRef.sim__DOT__picorv32__DOT__reg_op2)) 
                   | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__instr_rem) 
                      & (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
                         >> 0x1fU)));
        }
    }
    vlSelfRef.sim__DOT__new_banks_read_data1 = vlSelfRef.sim__DOT__new_banks_read_data0;
    vlSelfRef.sim__DOT__new_banks_read1 = vlSelfRef.sim__DOT__new_banks_read0;
    vlSelfRef.sim__DOT__new_master_rdata_valid2 = vlSelfRef.sim__DOT__new_master_rdata_valid1;
    vlSelfRef.sim__DOT__new_master_rdata_valid8 = vlSelfRef.sim__DOT__new_master_rdata_valid7;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_syncfifo0_writable 
        = (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_hit 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row) 
           == (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_addr 
                          >> 9U)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_auto_precharge = 0U;
    if (((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level)) 
         & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid))) {
        if (((0x1fffU & (vlSelfRef.sim__DOT__storage_2
                         [vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_consume] 
                         >> 0xaU)) != (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_addr 
                                                  >> 9U)))) {
            vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_auto_precharge 
                = (1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_close)));
        }
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_syncfifo3_writable 
        = (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_hit 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row) 
           == (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_addr 
                          >> 9U)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_auto_precharge = 0U;
    if (((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level)) 
         & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid))) {
        if (((0x1fffU & (vlSelfRef.sim__DOT__storage_5
                         [vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_consume] 
                         >> 0xaU)) != (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_addr 
                                                  >> 9U)))) {
            vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_auto_precharge 
                = (1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_close)));
        }
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_syncfifo1_writable 
        = (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_hit 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row) 
           == (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_addr 
                          >> 9U)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_auto_precharge = 0U;
    if (((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level)) 
         & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid))) {
        if (((0x1fffU & (vlSelfRef.sim__DOT__storage_3
                         [vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_consume] 
                         >> 0xaU)) != (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_addr 
                                                  >> 9U)))) {
            vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_auto_precharge 
                = (1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_close)));
        }
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_syncfifo2_writable 
        = (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_hit 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row) 
           == (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_addr 
                          >> 9U)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_auto_precharge = 0U;
    if (((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level)) 
         & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid))) {
        if (((0x1fffU & (vlSelfRef.sim__DOT__storage_4
                         [vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_consume] 
                         >> 0xaU)) != (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_addr 
                                                  >> 9U)))) {
            vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_auto_precharge 
                = (1U & (~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_close)));
        }
    }
    vlSelfRef.sim__DOT__master = ((((0x8200U == (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                                 >> 0x10U)) 
                                    << 3U) | ((1U == 
                                               (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                                >> 0x19U)) 
                                              << 2U)) 
                                  | (((0x2000U == (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                                   >> 0x11U)) 
                                      << 1U) | (0U 
                                                == 
                                                (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                                 >> 0x19U))));
    vlSelfRef.sim__DOT__rhs_self3 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid) 
                                     & (0U == (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                               >> 0x19U)));
    vlSelfRef.sim__DOT__rhs_self11 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid) 
                                      & (0x2000U == 
                                         (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                          >> 0x11U)));
    vlSelfRef.sim__DOT__rhs_self0 = (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                     >> 2U);
    vlSelfRef.sim__DOT__rhs_self27 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid) 
                                      & (0x8200U == 
                                         (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                          >> 0x10U)));
    vlSelfRef.sim__DOT__rhs_self19 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid) 
                                      & (1U == (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                                >> 0x19U)));
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_sel = 0U;
    if (vlSelfRef.sim__DOT__squaresimsoc_count) {
        if (vlSelfRef.sim__DOT__squaresimsoc_count) {
            vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_sel 
                = (3U & ((IData)(vlSelfRef.sim__DOT__rhs_self10) 
                         >> 2U));
        }
    } else {
        vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_sel 
            = (3U & (IData)(vlSelfRef.sim__DOT__rhs_self10));
    }
    vlSelfRef.serial_source_valid = vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_readable;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_syncfifo_re 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)) 
           & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_readable)) 
              | (IData)(vlSelfRef.serial_source_ready)));
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_status 
        = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_readable) 
            << 1U) | (0x10U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)));
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_syncfifo_re 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_level0)) 
           & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_readable)) 
              | (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_clear)));
    vlSelfRef.sim_trace = vlSelfRef.sim__DOT__simplatform_sim_trace_storage;
    vlSelfRef.sim__DOT__squaresimsoc_soc_rst = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_reset_re) 
                                                & (IData)(vlSelfRef.sim__DOT__squaresimsoc_reset_storage));
    vlSelfRef.sim__DOT__squaresimsoc_timer_zero_trigger_d 
        = (0U == vlSelfRef.sim__DOT__squaresimsoc_timer_value);
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.sim__DOT__new_banks_read_data1 = 0U;
        vlSelfRef.sim__DOT__new_banks_read1 = 0U;
        vlSelfRef.sim__DOT__new_master_rdata_valid2 = 0U;
        vlSelfRef.sim__DOT__new_master_rdata_valid8 = 0U;
        vlSelfRef.sim__DOT__squaresimsoc_timer_zero_trigger_d = 0U;
    }
    vlSelfRef.sim__DOT____VdfgExtracted_h98c9e6a1__0 
        = (IData)((0U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__28(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__28\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT____VdfgExtracted_h9ba6cb1b__0 
        = (IData)((1U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h80ebcf5a__0 
        = (IData)((0x400U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h80d82d54__0 
        = (IData)((0x401U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h80f68a32__0 
        = (IData)((0x403U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h80d83d63__0 
        = (IData)((0x404U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h80ecb548__0 
        = (IData)((0x405U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_he0b5a416__0 
        = (IData)((0x600U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h9b091794__0 
        = (IData)((0x800U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_hd2f6d564__0 
        = (IData)((0xa00U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_hbd63aaec__0 
        = (IData)((0xc00U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6f054b0c__0 
        = (IData)((0xe00U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6f056b2a__0 
        = (IData)((0xe02U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6efbbf34__0 
        = (IData)((0xe03U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6efbef61__0 
        = (IData)((0xe04U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6efa2ad8__0 
        = (IData)((0xe05U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6f04ad36__0 
        = (IData)((0xe06U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6efa4a36__0 
        = (IData)((0xe07U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6efaba07__0 
        = (IData)((0xe08U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6f3765c1__0 
        = (IData)((0xe09U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6efadb65__0 
        = (IData)((0xe0aU == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6f373d23__0 
        = (IData)((0xe0bU == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6f375652__0 
        = (IData)((0xe0cU == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6ef9a9f4__0 
        = (IData)((0xe0dU == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6efa1b09__0 
        = (IData)((0xe0eU == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6ef9c9d2__0 
        = (IData)((0xe0fU == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6efa3b03__0 
        = (IData)((0xe10U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6f047d67__0 
        = (IData)((0xe11U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h6efa5b61__0 
        = (IData)((0xe12U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_hb4f82492__0 
        = (IData)((0x1000U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_hb4fd6b3c__0 
        = (IData)((0x1001U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_hb4f845b4__0 
        = (IData)((0x1002U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_hb4fcd7da__0 
        = (IData)((0x1003U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_hb4f785b2__0 
        = (IData)((0x1006U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_hb4ff244e__0 
        = (IData)((0x1007U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_haa6ad552__0 
        = (IData)((0x1200U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_haa61e94d__0 
        = (IData)((0x1204U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_haa600cd4__0 
        = (IData)((0x1205U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h80ed6f3c__0 
        = (IData)((0x402U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_rddata 
        = ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_storage))
            ? 0U : (IData)(vlSelfRef.sim__DOT__new_banks_read_data3));
}

extern const VlUnpacked<CData/*0:0*/, 128> Vsim__ConstPool__TABLE_h2f40ae2c_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vsim__ConstPool__TABLE_h1836891e_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vsim__ConstPool__TABLE_h6f98a9eb_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_hcf3b9a25_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vsim__ConstPool__TABLE_hd4b0e113_0;

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__29(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__29\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*8:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*5:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    SData/*8:0*/ __Vtableidx7;
    __Vtableidx7 = 0;
    CData/*6:0*/ __Vtableidx9;
    __Vtableidx9 = 0;
    CData/*6:0*/ __Vtableidx10;
    __Vtableidx10 = 0;
    SData/*8:0*/ __Vtableidx44;
    __Vtableidx44 = 0;
    CData/*6:0*/ __Vtableidx51;
    __Vtableidx51 = 0;
    CData/*6:0*/ __Vtableidx52;
    __Vtableidx52 = 0;
    // Body
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_rddata_valid 
        = ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_storage)) 
           & (IData)(vlSelfRef.sim__DOT__new_banks_read3));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_slave_p0_rddata = 0U;
    if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_storage))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_slave_p0_rddata 
            = vlSelfRef.sim__DOT__new_banks_read_data3;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_address 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_address;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_bank;
    } else {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_address 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_address_storage;
        vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank 
            = vlSelfRef.sim__DOT__squaresimsoc_sdram_baddress_storage;
    }
    vlSelfRef.__VdfgRegularize_h8ddffcc4_0_0 = (1U 
                                                & ((~ (IData)(vlSelfRef.sim__DOT__systolic_wb_cyc)) 
                                                   | (IData)(vlSelfRef.sim__DOT__wb_to_dram_aborted)));
    vlSelfRef.sim__DOT__wb_to_dram_wdata_valid = ((IData)(vlSelfRef.sim__DOT__systolic_wb_stb) 
                                                  & (IData)(vlSelfRef.sim__DOT__systolic_wb_we));
    vlSelfRef.sim__DOT__wb_to_dram_cmd_valid = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__fsm1_state))) {
        if ((2U != (IData)(vlSelfRef.sim__DOT__fsm1_state))) {
            vlSelfRef.sim__DOT__wb_to_dram_cmd_valid 
                = ((IData)(vlSelfRef.sim__DOT__systolic_wb_cyc) 
                   & (IData)(vlSelfRef.sim__DOT__systolic_wb_stb));
        }
    }
    vlSelfRef.__VdfgRegularize_h495687df_0_23 = ((0x30000U 
                                                  & ((IData)(vlSelfRef.sim__DOT__systolic_wb_sel) 
                                                     << 0x10U)) 
                                                 | (0xffffU 
                                                    & vlSelfRef.sim__DOT__systolic_wb_dat_w));
    if (vlSelfRef.sim__DOT__int_rst) {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__cycle_count = 0U;
        vlSelfRef.sim__DOT__systolic_sa_done = 0U;
    } else if (vlSelfRef.sim__DOT__systolic_sa_enable) {
        if ((0x1aU > (IData)(vlSelfRef.sim__DOT__systolic_array__DOT__cycle_count))) {
            vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__cycle_count 
                = (0x7fU & ((IData)(1U) + (IData)(vlSelfRef.sim__DOT__systolic_array__DOT__cycle_count)));
            vlSelfRef.sim__DOT__systolic_sa_done = 0U;
        } else {
            vlSelfRef.sim__DOT__systolic_sa_done = 1U;
        }
    } else {
        vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__cycle_count = 0U;
        vlSelfRef.sim__DOT__systolic_sa_done = 0U;
    }
    vlSelfRef.sim__DOT__systolic_array__DOT__a_in[0U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__a_out
        [0U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_in[1U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__a_out
        [1U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_in[2U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__a_out
        [2U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_in[3U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__a_out
        [3U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_in[4U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__a_out
        [4U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_in[5U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__a_out
        [5U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_in[6U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__a_out
        [6U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_in[7U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__a_out
        [7U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_in[0U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__b_out
        [0U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_in[1U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__b_out
        [1U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_in[2U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__b_out
        [2U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_in[3U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__b_out
        [3U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_in[4U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__b_out
        [4U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_in[5U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__b_out
        [5U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_in[6U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__b_out
        [6U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_in[7U] 
        = vlSelfRef.sim__DOT__dma_engine__DOT__b_out
        [7U];
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__next_rs1 
        = VL_SHIFTR_QQI(64,64,32, vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rs1, 1U);
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__next_rs2 
        = VL_SHIFTL_QQI(64,64,32, vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rs2, 1U);
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
        = ((1U & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rs1))
            ? vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rs2
            : 0ULL);
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulh = 0U;
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulhsu = 0U;
    if ((((IData)(vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) 
          & (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv325)) 
         & (0x2000033U == (0xfe00007fU & vlSelfRef.sim__DOT__squaresimsoc_picorv326)))) {
        if ((0U != (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                          >> 0xcU)))) {
            if ((1U == (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                              >> 0xcU)))) {
                vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulh = 1U;
            }
            if ((1U != (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                              >> 0xcU)))) {
                if ((2U == (7U & (vlSelfRef.sim__DOT__squaresimsoc_picorv326 
                                  >> 0xcU)))) {
                    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulhsu = 1U;
                }
            }
        }
    }
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__pcpi_wait_q 
        = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_wait;
    __Vtableidx9 = ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_we) 
                      << 6U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_hit) 
                                << 5U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_opened) 
                                            << 4U) 
                                           | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid) 
                                               << 3U) 
                                              | (IData)(vlSelfRef.sim__DOT__bankmachine0_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_read 
        = Vsim__ConstPool__TABLE_h2f40ae2c_0[__Vtableidx9];
    __Vtableidx10 = ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_we) 
                       << 6U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_hit) 
                                 << 5U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_opened) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.sim__DOT__bankmachine0_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_write 
        = Vsim__ConstPool__TABLE_h1836891e_0[__Vtableidx10];
    __Vtableidx2 = (0x140U | ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready) 
                                << 7U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_hit) 
                                           << 5U) | 
                                          ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_opened) 
                                           << 4U))) 
                              | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid) 
                                  << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine0_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_valid 
        = Vsim__ConstPool__TABLE_h6f98a9eb_0[__Vtableidx2];
    __Vtableidx5 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_hit) 
                     << 5U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_opened) 
                                << 4U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid) 
                                           << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine0_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_cas 
        = Vsim__ConstPool__TABLE_hcf3b9a25_0[__Vtableidx5];
    __Vtableidx7 = (0x100U | (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready) 
                                 << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_we) 
                                           << 6U)) 
                               | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_hit) 
                                   << 5U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_opened) 
                                             << 4U))) 
                              | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid) 
                                  << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine0_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_we 
        = Vsim__ConstPool__TABLE_hd4b0e113_0[__Vtableidx7];
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_col_n_addr_sel)
                       ? (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_addr))));
    __Vtableidx51 = ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_we) 
                       << 6U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_hit) 
                                 << 5U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_opened) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.sim__DOT__bankmachine3_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_read 
        = Vsim__ConstPool__TABLE_h2f40ae2c_0[__Vtableidx51];
    __Vtableidx52 = ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_we) 
                       << 6U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_hit) 
                                 << 5U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_opened) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.sim__DOT__bankmachine3_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_write 
        = Vsim__ConstPool__TABLE_h1836891e_0[__Vtableidx52];
    __Vtableidx44 = (0x140U | ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready) 
                                 << 7U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_hit) 
                                            << 5U) 
                                           | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_opened) 
                                              << 4U))) 
                               | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid) 
                                   << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine3_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_valid 
        = Vsim__ConstPool__TABLE_h6f98a9eb_0[__Vtableidx44];
    vlSelfRef.__Vtableidx47 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_hit) 
                                << 5U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_opened) 
                                           << 4U) | 
                                          (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.sim__DOT__bankmachine3_state))));
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__30(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__30\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*5:0*/ __Vtableidx19;
    __Vtableidx19 = 0;
    SData/*8:0*/ __Vtableidx21;
    __Vtableidx21 = 0;
    CData/*6:0*/ __Vtableidx23;
    __Vtableidx23 = 0;
    CData/*6:0*/ __Vtableidx24;
    __Vtableidx24 = 0;
    SData/*8:0*/ __Vtableidx30;
    __Vtableidx30 = 0;
    CData/*5:0*/ __Vtableidx33;
    __Vtableidx33 = 0;
    SData/*8:0*/ __Vtableidx35;
    __Vtableidx35 = 0;
    CData/*6:0*/ __Vtableidx37;
    __Vtableidx37 = 0;
    CData/*6:0*/ __Vtableidx38;
    __Vtableidx38 = 0;
    SData/*8:0*/ __Vtableidx49;
    __Vtableidx49 = 0;
    // Body
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_cas 
        = Vsim__ConstPool__TABLE_hcf3b9a25_0[vlSelfRef.__Vtableidx47];
    __Vtableidx49 = (0x100U | (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready) 
                                  << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_we) 
                                            << 6U)) 
                                | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_hit) 
                                    << 5U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_opened) 
                                              << 4U))) 
                               | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid) 
                                   << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine3_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_we 
        = Vsim__ConstPool__TABLE_hd4b0e113_0[__Vtableidx49];
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_col_n_addr_sel)
                       ? (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_addr))));
    __Vtableidx23 = ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_we) 
                       << 6U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_hit) 
                                 << 5U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_opened) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.sim__DOT__bankmachine1_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_read 
        = Vsim__ConstPool__TABLE_h2f40ae2c_0[__Vtableidx23];
    __Vtableidx24 = ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_we) 
                       << 6U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_hit) 
                                 << 5U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_opened) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.sim__DOT__bankmachine1_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_write 
        = Vsim__ConstPool__TABLE_h1836891e_0[__Vtableidx24];
    vlSelfRef.__Vtableidx16 = (0x140U | ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready) 
                                           << 7U) | 
                                          (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_hit) 
                                            << 5U) 
                                           | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_opened) 
                                              << 4U))) 
                                         | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid) 
                                             << 3U) 
                                            | (IData)(vlSelfRef.sim__DOT__bankmachine1_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_valid 
        = Vsim__ConstPool__TABLE_h6f98a9eb_0[vlSelfRef.__Vtableidx16];
    __Vtableidx19 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_hit) 
                      << 5U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_opened) 
                                 << 4U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.sim__DOT__bankmachine1_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_cas 
        = Vsim__ConstPool__TABLE_hcf3b9a25_0[__Vtableidx19];
    __Vtableidx21 = (0x100U | (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready) 
                                  << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_we) 
                                            << 6U)) 
                                | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_hit) 
                                    << 5U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_opened) 
                                              << 4U))) 
                               | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid) 
                                   << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine1_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_we 
        = Vsim__ConstPool__TABLE_hd4b0e113_0[__Vtableidx21];
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_col_n_addr_sel)
                       ? (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_addr))));
    __Vtableidx37 = ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_we) 
                       << 6U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_hit) 
                                 << 5U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_opened) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.sim__DOT__bankmachine2_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_read 
        = Vsim__ConstPool__TABLE_h2f40ae2c_0[__Vtableidx37];
    __Vtableidx38 = ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_we) 
                       << 6U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_hit) 
                                 << 5U)) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_opened) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.sim__DOT__bankmachine2_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_write 
        = Vsim__ConstPool__TABLE_h1836891e_0[__Vtableidx38];
    __Vtableidx30 = (0x140U | ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready) 
                                 << 7U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_hit) 
                                            << 5U) 
                                           | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_opened) 
                                              << 4U))) 
                               | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid) 
                                   << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine2_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_valid 
        = Vsim__ConstPool__TABLE_h6f98a9eb_0[__Vtableidx30];
    __Vtableidx33 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_hit) 
                      << 5U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_opened) 
                                 << 4U) | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.sim__DOT__bankmachine2_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_cas 
        = Vsim__ConstPool__TABLE_hcf3b9a25_0[__Vtableidx33];
    __Vtableidx35 = (0x100U | (((((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready) 
                                  << 7U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_we) 
                                            << 6U)) 
                                | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_hit) 
                                    << 5U) | ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_opened) 
                                              << 4U))) 
                               | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid) 
                                   << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine2_state))));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_we 
        = Vsim__ConstPool__TABLE_hd4b0e113_0[__Vtableidx35];
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_col_n_addr_sel)
                       ? (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_addr))));
    vlSelfRef.sim__DOT____VdfgRegularize_h4da04374_0_0 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self11) 
           & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid) 
              & (IData)(vlSelfRef.sim__DOT__rhs_self13)));
    vlSelfRef.sim__DOT____VdfgExtracted_h017fdd39__0 
        = ((0x3ffe00U & (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                         >> 3U)) | ((0x1feU & (vlSelfRef.sim__DOT__rhs_self0 
                                               << 1U)) 
                                    | (IData)(vlSelfRef.sim__DOT__squaresimsoc_count)));
    vlSelfRef.sim__DOT____VdfgExtracted_hbcb6d810__0 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self27) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid));
    vlSelfRef.sim__DOT____VdfgExtracted_h69c47124__0 
        = ((IData)(vlSelfRef.sim__DOT__rhs_self19) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid));
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_do_read 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_syncfifo_re));
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_status_status 
        = vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_status;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_do_read 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_level0)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_syncfifo_re));
    vlSelfRef.sim__DOT__squaresimsoc_timer_value = vlSelfRef.__Vdly__sim__DOT__squaresimsoc_timer_value;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank0_reset0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h98c9e6a1__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_control0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h80ebcf5a__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_pi0_command0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h80d82d54__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_pi0_address0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h80f68a32__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_pi0_baddress0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h80d83d63__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_pi0_wrdata0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h80ecb548__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__simplatform_finish_re = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_he0b5a416__0) 
                                                 & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank3_marker0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h9b091794__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank4_enable0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_hd2f6d564__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank5_value_in0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_hbd63aaec__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_en0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_hb4f845b4__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_update_value0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_hb4fcd7da__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_ev_pending_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_hb4f785b2__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_ev_enable0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_hb4ff244e__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rxtx_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_haa6ad552__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank8_ev_pending_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_haa61e94d__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank8_ev_enable0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_haa600cd4__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_command_issue_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h80ed6f3c__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_dat_r = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state))) {
        if ((2U == (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state))) {
            if (vlSelfRef.sim__DOT__new_master_rdata_valid4) {
                vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_dat_r 
                    = vlSelfRef.sim__DOT__squaresimsoc_sdram_slave_p0_rddata;
            }
        }
    }
    vlSelfRef.sim__DOT__wb_to_dram_aborted_fsm_next_value 
        = ((IData)(vlSelfRef.sim__DOT__wb_to_dram_is_ongoing)
            ? (IData)(vlSelfRef.__VdfgRegularize_h8ddffcc4_0_0)
            : ((2U == (IData)(vlSelfRef.sim__DOT__fsm1_state)) 
               & (IData)(vlSelfRef.__VdfgRegularize_h8ddffcc4_0_0)));
    vlSelfRef.sim__DOT__wb_to_dram_cmd_addr_litedramnativeportconverter_next_value_ce1 = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_we_litedramnativeportconverter_next_value_ce2 = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_addr_litedramnativeportconverter_next_value1 = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_we_litedramnativeportconverter_next_value2 = 0U;
    if ((1U & (~ (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)))) {
        if (vlSelfRef.sim__DOT__wb_to_dram_cmd_valid) {
            vlSelfRef.sim__DOT__wb_to_dram_cmd_addr_litedramnativeportconverter_next_value_ce1 = 1U;
            vlSelfRef.sim__DOT__wb_to_dram_cmd_we_litedramnativeportconverter_next_value_ce2 = 1U;
            vlSelfRef.sim__DOT__wb_to_dram_cmd_addr_litedramnativeportconverter_next_value1 
                = (0x7fffffU & vlSelfRef.sim__DOT__systolic_wb_adr);
            vlSelfRef.sim__DOT__wb_to_dram_cmd_we_litedramnativeportconverter_next_value2 
                = vlSelfRef.sim__DOT__systolic_wb_we;
        }
    }
    vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_sink_payload_data 
        = (((QData)((IData)((3U & ((IData)(vlSelfRef.sim__DOT__systolic_wb_sel) 
                                   >> 2U)))) << 0x22U) 
           | (((QData)((IData)((vlSelfRef.sim__DOT__systolic_wb_dat_w 
                                >> 0x10U))) << 0x12U) 
              | (QData)((IData)(vlSelfRef.__VdfgRegularize_h495687df_0_23))));
    vlSelfRef.sim__DOT__systolic_array__DOT__cycle_count 
        = vlSelfRef.__Vdly__sim__DOT__systolic_array__DOT__cycle_count;
    vlSelfRef.sim__DOT__systolic_sa_enable = vlSelfRef.__Vdly__sim__DOT__systolic_sa_enable;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__a_in
        [0U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__a_in
        [1U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__a_in
        [2U];
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__31(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__31\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__a_in
        [3U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__a_in
        [4U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__a_in
        [5U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__a_in
        [6U];
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__a_in
        [7U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[0U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__b_in
        [0U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[0U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__b_in
        [1U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[0U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__b_in
        [2U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[0U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__b_in
        [3U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[0U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__b_in
        [4U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[0U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__b_in
        [5U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[0U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__b_in
        [6U];
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[0U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__b_in
        [7U];
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__next_rd 
        = (((QData)((IData)(((((((IData)((vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                          >> 0x3cU)) 
                                 + ((IData)((vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                             >> 0x3cU)) 
                                    + (IData)((vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                               >> 0x3cU)))) 
                                << 0x1cU) | (0xf000000U 
                                             & (((IData)(
                                                         (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                          >> 0x38U)) 
                                                 + 
                                                 ((IData)(
                                                          (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                           >> 0x38U)) 
                                                  + (IData)(
                                                            (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                             >> 0x38U)))) 
                                                << 0x18U))) 
                              | ((0xf00000U & (((IData)(
                                                        (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                         >> 0x34U)) 
                                                + ((IData)(
                                                           (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                            >> 0x34U)) 
                                                   + (IData)(
                                                             (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                              >> 0x34U)))) 
                                               << 0x14U)) 
                                 | (0xf0000U & (((IData)(
                                                         (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                          >> 0x30U)) 
                                                 + 
                                                 ((IData)(
                                                          (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                           >> 0x30U)) 
                                                  + (IData)(
                                                            (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                             >> 0x30U)))) 
                                                << 0x10U)))) 
                             | (((0xf000U & (((IData)(
                                                      (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                       >> 0x2cU)) 
                                              + ((IData)(
                                                         (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                          >> 0x2cU)) 
                                                 + (IData)(
                                                           (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                            >> 0x2cU)))) 
                                             << 0xcU)) 
                                 | (0xf00U & (((IData)(
                                                       (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                        >> 0x28U)) 
                                               + ((IData)(
                                                          (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                           >> 0x28U)) 
                                                  + (IData)(
                                                            (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                             >> 0x28U)))) 
                                              << 8U))) 
                                | ((0xf0U & (((IData)(
                                                      (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                       >> 0x24U)) 
                                              + ((IData)(
                                                         (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                          >> 0x24U)) 
                                                 + (IData)(
                                                           (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                            >> 0x24U)))) 
                                             << 4U)) 
                                   | (0xfU & ((IData)(
                                                      (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                       >> 0x20U)) 
                                              + ((IData)(
                                                         (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                          >> 0x20U)) 
                                                 + (IData)(
                                                           (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                            >> 0x20U)))))))))) 
            << 0x20U) | (QData)((IData)(((((((IData)(
                                                     (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                      >> 0x1cU)) 
                                             + ((IData)(
                                                        (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                         >> 0x1cU)) 
                                                + (IData)(
                                                          (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                           >> 0x1cU)))) 
                                            << 0x1cU) 
                                           | (0xf000000U 
                                              & (((IData)(
                                                          (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                           >> 0x18U)) 
                                                  + 
                                                  ((IData)(
                                                           (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                            >> 0x18U)) 
                                                   + (IData)(
                                                             (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                              >> 0x18U)))) 
                                                 << 0x18U))) 
                                          | ((0xf00000U 
                                              & (((IData)(
                                                          (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                           >> 0x14U)) 
                                                  + 
                                                  ((IData)(
                                                           (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                            >> 0x14U)) 
                                                   + (IData)(
                                                             (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                              >> 0x14U)))) 
                                                 << 0x14U)) 
                                             | (0xf0000U 
                                                & (((IData)(
                                                            (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                             >> 0x10U)) 
                                                    + 
                                                    ((IData)(
                                                             (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                              >> 0x10U)) 
                                                     + (IData)(
                                                               (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                >> 0x10U)))) 
                                                   << 0x10U)))) 
                                         | (((0xf000U 
                                              & (((IData)(
                                                          (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                           >> 0xcU)) 
                                                  + 
                                                  ((IData)(
                                                           (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                            >> 0xcU)) 
                                                   + (IData)(
                                                             (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                              >> 0xcU)))) 
                                                 << 0xcU)) 
                                             | (0xf00U 
                                                & (((IData)(
                                                            (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                             >> 8U)) 
                                                    + 
                                                    ((IData)(
                                                             (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                              >> 8U)) 
                                                     + (IData)(
                                                               (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                >> 8U)))) 
                                                   << 8U))) 
                                            | ((0xf0U 
                                                & (((IData)(
                                                            (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                             >> 4U)) 
                                                    + 
                                                    ((IData)(
                                                             (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                              >> 4U)) 
                                                     + (IData)(
                                                               (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                >> 4U)))) 
                                                   << 4U)) 
                                               | (0xfU 
                                                  & ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd) 
                                                     + 
                                                     ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx) 
                                                      + (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2))))))))));
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__next_rdx 
        = VL_SHIFTL_QQI(64,64,32, (((QData)((IData)(
                                                    (1U 
                                                     & (((0xfU 
                                                          & (IData)(
                                                                    (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                     >> 0x3cU))) 
                                                         + 
                                                         ((0xfU 
                                                           & (IData)(
                                                                     (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                      >> 0x3cU))) 
                                                          + 
                                                          (0xfU 
                                                           & (IData)(
                                                                     (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                      >> 0x3cU))))) 
                                                        >> 4U)))) 
                                    << 0x3fU) | (((QData)((IData)(
                                                                  (1U 
                                                                   & (((0xfU 
                                                                        & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 0x38U))) 
                                                                       + 
                                                                       ((0xfU 
                                                                         & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 0x38U))) 
                                                                        + 
                                                                        (0xfU 
                                                                         & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 0x38U))))) 
                                                                      >> 4U)))) 
                                                  << 0x3bU) 
                                                 | (((QData)((IData)(
                                                                     (1U 
                                                                      & (((0xfU 
                                                                           & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 0x34U))) 
                                                                          + 
                                                                          ((0xfU 
                                                                            & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 0x34U))) 
                                                                           + 
                                                                           (0xfU 
                                                                            & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 0x34U))))) 
                                                                         >> 4U)))) 
                                                     << 0x37U) 
                                                    | (((QData)((IData)(
                                                                        (1U 
                                                                         & (((0xfU 
                                                                              & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 0x30U))) 
                                                                             + 
                                                                             ((0xfU 
                                                                               & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 0x30U))) 
                                                                              + 
                                                                              (0xfU 
                                                                               & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 0x30U))))) 
                                                                            >> 4U)))) 
                                                        << 0x33U) 
                                                       | (((QData)((IData)(
                                                                           (1U 
                                                                            & (((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 0x2cU))) 
                                                                                + 
                                                                                ((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 0x2cU))) 
                                                                                + 
                                                                                (0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 0x2cU))))) 
                                                                               >> 4U)))) 
                                                           << 0x2fU) 
                                                          | (((QData)((IData)(
                                                                              (1U 
                                                                               & (((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 0x28U))) 
                                                                                + 
                                                                                ((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 0x28U))) 
                                                                                + 
                                                                                (0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 0x28U))))) 
                                                                                >> 4U)))) 
                                                              << 0x2bU) 
                                                             | (((QData)((IData)(
                                                                                (1U 
                                                                                & (((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 0x24U))) 
                                                                                + 
                                                                                ((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 0x24U))) 
                                                                                + 
                                                                                (0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 0x24U))))) 
                                                                                >> 4U)))) 
                                                                 << 0x27U) 
                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 0x20U))) 
                                                                                + 
                                                                                ((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 0x20U))) 
                                                                                + 
                                                                                (0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 0x20U))))) 
                                                                                >> 4U)))) 
                                                                    << 0x23U) 
                                                                   | (QData)((IData)(
                                                                                ((0x80000000U 
                                                                                & (((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 0x1cU))) 
                                                                                + 
                                                                                ((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 0x1cU))) 
                                                                                + 
                                                                                (0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 0x1cU))))) 
                                                                                << 0x1bU)) 
                                                                                | ((0x8000000U 
                                                                                & (((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 0x18U))) 
                                                                                + 
                                                                                ((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 0x18U))) 
                                                                                + 
                                                                                (0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 0x18U))))) 
                                                                                << 0x17U)) 
                                                                                | ((0x800000U 
                                                                                & (((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 0x14U))) 
                                                                                + 
                                                                                ((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 0x14U))) 
                                                                                + 
                                                                                (0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 0x14U))))) 
                                                                                << 0x13U)) 
                                                                                | ((0x80000U 
                                                                                & (((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 0x10U))) 
                                                                                + 
                                                                                ((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 0x10U))) 
                                                                                + 
                                                                                (0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 0x10U))))) 
                                                                                << 0xfU)) 
                                                                                | ((0x8000U 
                                                                                & (((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 0xcU))) 
                                                                                + 
                                                                                ((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 0xcU))) 
                                                                                + 
                                                                                (0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 0xcU))))) 
                                                                                << 0xbU)) 
                                                                                | ((0x800U 
                                                                                & (((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 8U))) 
                                                                                + 
                                                                                ((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 8U))) 
                                                                                + 
                                                                                (0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 8U))))) 
                                                                                << 7U)) 
                                                                                | ((0x80U 
                                                                                & (((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd 
                                                                                >> 4U))) 
                                                                                + 
                                                                                ((0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx 
                                                                                >> 4U))) 
                                                                                + 
                                                                                (0xfU 
                                                                                & (IData)(
                                                                                (vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
                                                                                >> 4U))))) 
                                                                                << 3U)) 
                                                                                | (8U 
                                                                                & (((0xfU 
                                                                                & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rd)) 
                                                                                + 
                                                                                ((0xfU 
                                                                                & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rdx)) 
                                                                                + 
                                                                                (0xfU 
                                                                                & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2)))) 
                                                                                >> 1U))))))))))))))))))), 1U);
}

VL_INLINE_OPT void Vsim___024root___nba_sequent__TOP__32(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___nba_sequent__TOP__32\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__squaresimsoc_picorv32_trap = 0U;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_sh = 0U;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out = 0U;
    vlSelfRef.sim__DOT__picorv32__DOT__set_mem_do_rinst = 0U;
    vlSelfRef.sim__DOT__picorv32__DOT__set_mem_do_rdata = 0U;
    vlSelfRef.sim__DOT__picorv32__DOT__set_mem_do_wdata = 0U;
    vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending 
        = vlSelfRef.sim__DOT__picorv32__DOT__irq_pending;
    if ((0U != vlSelfRef.sim__DOT__picorv32__DOT__timer)) {
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__timer 
            = (vlSelfRef.sim__DOT__picorv32__DOT__timer 
               - (IData)(1U));
    }
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__decoder_trigger 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rinst) 
           & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_done));
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__decoder_pseudo_trigger = 0U;
    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__do_waitirq = 0U;
    if (vlSelfRef.sim__DOT____Vcellinp__picorv32__resetn) {
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__count_cycle 
            = (1ULL + vlSelfRef.sim__DOT__picorv32__DOT__count_cycle);
        if (((((((((0x80U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state)) 
                   | (0x40U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) 
                  | (0x20U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) 
                 | (0x10U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) 
                | (8U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) 
               | (4U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) 
              | (2U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) 
             | (1U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state)))) {
            if ((0x80U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) {
                vlSelfRef.sim__DOT__squaresimsoc_picorv32_trap = 1U;
            } else if ((0x40U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) {
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst 
                    = (1U & ((~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_trigger)) 
                             & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__do_waitirq))));
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_wordsize = 0U;
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lu = 0U;
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lh = 0U;
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lb = 0U;
                vlSelfRef.sim__DOT__picorv32__DOT__current_pc 
                    = vlSelfRef.sim__DOT__picorv32__DOT__reg_next_pc;
                if (vlSelfRef.sim__DOT__picorv32__DOT__latched_branch) {
                    vlSelfRef.sim__DOT__picorv32__DOT__current_pc 
                        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_store)
                            ? (0xfffffffeU & ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_stalu)
                                               ? vlSelfRef.sim__DOT__picorv32__DOT__alu_out_q
                                               : vlSelfRef.sim__DOT__picorv32__DOT__reg_out))
                            : vlSelfRef.sim__DOT__picorv32__DOT__reg_next_pc);
                } else if ((1U & (~ ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_store) 
                                     & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_branch)))))) {
                    if ((1U & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_state))) {
                        vlSelfRef.sim__DOT__picorv32__DOT__current_pc = 0x10U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_active = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst = 1U;
                    } else if ((2U & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_state))) {
                        vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending 
                            = (vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending 
                               & vlSelfRef.sim__DOT__picorv32__DOT__irq_mask);
                    }
                }
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_pc 
                    = vlSelfRef.sim__DOT__picorv32__DOT__current_pc;
                vlSelfRef.sim__DOT__picorv32__DOT__reg_next_pc 
                    = vlSelfRef.sim__DOT__picorv32__DOT__current_pc;
                vlSelfRef.sim__DOT__picorv32__DOT__latched_stalu = 0U;
                vlSelfRef.sim__DOT__picorv32__DOT__latched_store = 0U;
                vlSelfRef.sim__DOT__picorv32__DOT__latched_branch = 0U;
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_rd 
                    = vlSelfRef.sim__DOT__picorv32__DOT__decoded_rd;
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_compr 
                    = vlSelfRef.sim__DOT__picorv32__DOT__compressed_instr;
                if ((((((IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_trigger) 
                        & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_active))) 
                       & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_delay))) 
                      & (0U != (vlSelfRef.sim__DOT__picorv32__DOT__irq_pending 
                                & (~ vlSelfRef.sim__DOT__picorv32__DOT__irq_mask)))) 
                     | (0U != (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_state)))) {
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_state 
                        = ((0U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_state))
                            ? 1U : ((1U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_state))
                                     ? 2U : 0U));
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_compr 
                        = vlSelfRef.sim__DOT__picorv32__DOT__latched_compr;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_rd 
                        = (0x3fU & (0x20U | (1U & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_state))));
                } else if ((((IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoder_trigger) 
                             | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__do_waitirq)) 
                            & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_waitirq))) {
                    if ((0U != vlSelfRef.sim__DOT__picorv32__DOT__irq_pending)) {
                        vlSelfRef.sim__DOT__picorv32__DOT__latched_store = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                            = vlSelfRef.sim__DOT__picorv32__DOT__irq_pending;
                        vlSelfRef.sim__DOT__picorv32__DOT__reg_next_pc 
                            = (vlSelfRef.sim__DOT__picorv32__DOT__current_pc 
                               + ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__compressed_instr)
                                   ? 2U : 4U));
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst = 1U;
                    } else {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__do_waitirq = 1U;
                    }
                } else if (vlSelfRef.sim__DOT__picorv32__DOT__decoder_trigger) {
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__count_instr 
                        = (1ULL + vlSelfRef.sim__DOT__picorv32__DOT__count_instr);
                    vlSelfRef.sim__DOT__picorv32__DOT__irq_delay 
                        = vlSelfRef.sim__DOT__picorv32__DOT__irq_active;
                    vlSelfRef.sim__DOT__picorv32__DOT__reg_next_pc 
                        = (vlSelfRef.sim__DOT__picorv32__DOT__current_pc 
                           + ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__compressed_instr)
                               ? 2U : 4U));
                    if (vlSelfRef.sim__DOT__picorv32__DOT__instr_jal) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst = 1U;
                        vlSelfRef.sim__DOT__picorv32__DOT__reg_next_pc 
                            = (vlSelfRef.sim__DOT__picorv32__DOT__current_pc 
                               + vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm_j);
                        vlSelfRef.sim__DOT__picorv32__DOT__latched_branch = 1U;
                    } else {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst = 0U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_prefetch 
                            = (1U & ((~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_jalr)) 
                                     & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_retirq))));
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x20U;
                    }
                }
            } else if ((0x20U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) {
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 = 0U;
                vlSelfRef.sim__DOT__picorv32__DOT__reg_op2 = 0U;
                if (((((((((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_trap) 
                           | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh)) 
                          | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_lui_auipc_jal)) 
                         | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_getq)) 
                        | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_setq)) 
                       | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_retirq)) 
                      | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_maskirq)) 
                     | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_timer))) {
                    if (vlSelfRef.sim__DOT__picorv32__DOT__instr_trap) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                            = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs1;
                        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_picorv325 = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_sh 
                            = (0x1fU & vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs2);
                        vlSelfRef.sim__DOT__picorv32__DOT__reg_op2 
                            = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs2;
                        if (vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_ready) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst = 1U;
                            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_picorv325 = 0U;
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                                = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_rd;
                            vlSelfRef.sim__DOT__picorv32__DOT__latched_store 
                                = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_wr;
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                        } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_timeout) 
                                    | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_ecall_ebreak))) {
                            vlSelfRef.__Vdly__sim__DOT__squaresimsoc_picorv325 = 0U;
                            if ((1U & ((~ (vlSelfRef.sim__DOT__picorv32__DOT__irq_mask 
                                           >> 1U)) 
                                       & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_active))))) {
                                vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending 
                                    = (2U | vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending);
                                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                            } else {
                                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x80U;
                            }
                        }
                    } else if (vlSelfRef.sim__DOT__picorv32__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh) {
                        if (vlSelfRef.sim__DOT__picorv32__DOT__instr_rdcycle) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                                = (IData)(vlSelfRef.sim__DOT__picorv32__DOT__count_cycle);
                        } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_rdcycleh) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                                = (IData)((vlSelfRef.sim__DOT__picorv32__DOT__count_cycle 
                                           >> 0x20U));
                        } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_rdinstr) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                                = (IData)(vlSelfRef.sim__DOT__picorv32__DOT__count_instr);
                        } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_rdinstrh) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                                = (IData)((vlSelfRef.sim__DOT__picorv32__DOT__count_instr 
                                           >> 0x20U));
                        }
                        vlSelfRef.sim__DOT__picorv32__DOT__latched_store = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                    } else if (vlSelfRef.sim__DOT__picorv32__DOT__is_lui_auipc_jal) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                            = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lui)
                                ? 0U : vlSelfRef.sim__DOT__picorv32__DOT__reg_pc);
                        vlSelfRef.sim__DOT__picorv32__DOT__reg_op2 
                            = vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst 
                            = vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 8U;
                    } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_getq) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                            = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs1;
                        vlSelfRef.sim__DOT__picorv32__DOT__latched_store = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                    } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_setq) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_rd 
                            = (0x20U | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_rd));
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                            = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs1;
                        vlSelfRef.sim__DOT__picorv32__DOT__latched_store = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                    } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_retirq) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_active = 0U;
                        vlSelfRef.sim__DOT__picorv32__DOT__latched_branch = 1U;
                        vlSelfRef.sim__DOT__picorv32__DOT__latched_store = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                            = (0xfffffffeU & vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs1);
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                    } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_maskirq) {
                        vlSelfRef.sim__DOT__picorv32__DOT__latched_store = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                            = vlSelfRef.sim__DOT__picorv32__DOT__irq_mask;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_mask 
                            = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs1;
                    } else {
                        vlSelfRef.sim__DOT__picorv32__DOT__latched_store = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                            = vlSelfRef.sim__DOT__picorv32__DOT__timer;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__timer 
                            = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs1;
                    }
                } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__is_lb_lh_lw_lbu_lhu) 
                            & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_trap)))) {
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                        = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs1;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 1U;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst = 1U;
                } else if (vlSelfRef.sim__DOT__picorv32__DOT__is_slli_srli_srai) {
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                        = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs1;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_sh 
                        = vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs2;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 4U;
                } else if (vlSelfRef.sim__DOT__picorv32__DOT__is_jalr_addi_slti_sltiu_xori_ori_andi) {
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                        = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs1;
                    vlSelfRef.sim__DOT__picorv32__DOT__reg_op2 
                        = vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst 
                        = vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 8U;
                } else {
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                        = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs1;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_sh 
                        = (0x1fU & vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs2);
                    vlSelfRef.sim__DOT__picorv32__DOT__reg_op2 
                        = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs2;
                    if (vlSelfRef.sim__DOT__picorv32__DOT__is_sb_sh_sw) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 2U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst = 1U;
                    } else if (vlSelfRef.sim__DOT__picorv32__DOT__is_sll_srl_sra) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 4U;
                    } else {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst 
                            = vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 8U;
                    }
                }
            } else if ((0x10U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) {
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_sh 
                    = (0x1fU & vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs2);
                vlSelfRef.sim__DOT__picorv32__DOT__reg_op2 
                    = vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs2;
                if (vlSelfRef.sim__DOT__picorv32__DOT__instr_trap) {
                    vlSelfRef.__Vdly__sim__DOT__squaresimsoc_picorv325 = 1U;
                    if (vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_ready) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst = 1U;
                        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_picorv325 = 0U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                            = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_rd;
                        vlSelfRef.sim__DOT__picorv32__DOT__latched_store 
                            = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_wr;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                    } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_timeout) 
                                | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_ecall_ebreak))) {
                        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_picorv325 = 0U;
                        if ((1U & ((~ (vlSelfRef.sim__DOT__picorv32__DOT__irq_mask 
                                       >> 1U)) & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_active))))) {
                            vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending 
                                = (2U | vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending);
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                        } else {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x80U;
                        }
                    }
                } else if (vlSelfRef.sim__DOT__picorv32__DOT__is_sb_sh_sw) {
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 2U;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst = 1U;
                } else if (vlSelfRef.sim__DOT__picorv32__DOT__is_sll_srl_sra) {
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 4U;
                } else {
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst 
                        = vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 8U;
                }
            } else if ((8U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) {
                vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                    = (vlSelfRef.sim__DOT__picorv32__DOT__reg_pc 
                       + vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm);
                if (vlSelfRef.sim__DOT__picorv32__DOT__is_beq_bne_blt_bge_bltu_bgeu) {
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_rd = 0U;
                    vlSelfRef.sim__DOT__picorv32__DOT__latched_store 
                        = vlSelfRef.sim__DOT__picorv32__DOT__alu_out_0;
                    vlSelfRef.sim__DOT__picorv32__DOT__latched_branch 
                        = vlSelfRef.sim__DOT__picorv32__DOT__alu_out_0;
                    if (vlSelfRef.sim__DOT__picorv32__DOT__mem_done) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                    }
                    if (vlSelfRef.sim__DOT__picorv32__DOT__alu_out_0) {
                        vlSelfRef.sim__DOT__picorv32__DOT__set_mem_do_rinst = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__decoder_trigger = 0U;
                    }
                } else {
                    vlSelfRef.sim__DOT__picorv32__DOT__latched_branch 
                        = vlSelfRef.sim__DOT__picorv32__DOT__instr_jalr;
                    vlSelfRef.sim__DOT__picorv32__DOT__latched_store = 1U;
                    vlSelfRef.sim__DOT__picorv32__DOT__latched_stalu = 1U;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                }
            } else if ((4U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) {
                vlSelfRef.sim__DOT__picorv32__DOT__latched_store = 1U;
                if ((0U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__reg_sh))) {
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                        = vlSelfRef.sim__DOT__picorv32__DOT__reg_op1;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_do_rinst 
                        = vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch;
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                } else if ((4U <= (IData)(vlSelfRef.sim__DOT__picorv32__DOT__reg_sh))) {
                    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_slli) 
                         | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sll))) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                            = VL_SHIFTL_III(32,32,32, vlSelfRef.sim__DOT__picorv32__DOT__reg_op1, 4U);
                    } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_srli) 
                                | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_srl))) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                            = VL_SHIFTR_III(32,32,32, vlSelfRef.sim__DOT__picorv32__DOT__reg_op1, 4U);
                    } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_srai) 
                                | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sra))) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                            = VL_SHIFTRS_III(32,32,32, vlSelfRef.sim__DOT__picorv32__DOT__reg_op1, 4U);
                    }
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_sh 
                        = (0x1fU & ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__reg_sh) 
                                    - (IData)(4U)));
                } else {
                    if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_slli) 
                         | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sll))) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                            = VL_SHIFTL_III(32,32,32, vlSelfRef.sim__DOT__picorv32__DOT__reg_op1, 1U);
                    } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_srli) 
                                | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_srl))) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                            = VL_SHIFTR_III(32,32,32, vlSelfRef.sim__DOT__picorv32__DOT__reg_op1, 1U);
                    } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_srai) 
                                | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sra))) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                            = VL_SHIFTRS_III(32,32,32, vlSelfRef.sim__DOT__picorv32__DOT__reg_op1, 1U);
                    }
                    vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_sh 
                        = (0x1fU & ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__reg_sh) 
                                    - (IData)(1U)));
                }
            } else if ((2U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) {
                if ((1U & ((~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch)) 
                           | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_done)))) {
                    if ((1U & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_wdata)))) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                            = (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
                               + vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm);
                        vlSelfRef.sim__DOT__picorv32__DOT__set_mem_do_wdata = 1U;
                        if (vlSelfRef.sim__DOT__picorv32__DOT__instr_sb) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_wordsize = 2U;
                        } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_sh) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_wordsize = 1U;
                        } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_sw) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_wordsize = 0U;
                        }
                    }
                    if (((~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch)) 
                         & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_done))) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__decoder_trigger = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__decoder_pseudo_trigger = 1U;
                    }
                }
            } else {
                vlSelfRef.sim__DOT__picorv32__DOT__latched_store = 1U;
                if ((1U & ((~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch)) 
                           | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_done)))) {
                    if (((~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_prefetch)) 
                         & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_done))) {
                        if (vlSelfRef.sim__DOT__picorv32__DOT__latched_is_lu) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                                = vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_word;
                        } else if (vlSelfRef.sim__DOT__picorv32__DOT__latched_is_lh) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                                = VL_EXTENDS_II(32,16, 
                                                (0xffffU 
                                                 & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_word));
                        } else if (vlSelfRef.sim__DOT__picorv32__DOT__latched_is_lb) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_out 
                                = VL_EXTENDS_II(32,8, 
                                                (0xffU 
                                                 & vlSelfRef.sim__DOT__picorv32__DOT__mem_rdata_word));
                        }
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__decoder_trigger = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__decoder_pseudo_trigger = 1U;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
                    }
                    if ((1U & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_do_rdata)))) {
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_op1 
                            = (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
                               + vlSelfRef.sim__DOT__picorv32__DOT__decoded_imm);
                        vlSelfRef.sim__DOT__picorv32__DOT__set_mem_do_rdata = 1U;
                        if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lb) 
                             | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lbu))) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_wordsize = 2U;
                        } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lh) 
                                    | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lhu))) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_wordsize = 1U;
                        } else if (vlSelfRef.sim__DOT__picorv32__DOT__instr_lw) {
                            vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__mem_wordsize = 0U;
                        }
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lu 
                            = vlSelfRef.sim__DOT__picorv32__DOT__is_lbu_lhu_lw;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lh 
                            = vlSelfRef.sim__DOT__picorv32__DOT__instr_lh;
                        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lb 
                            = vlSelfRef.sim__DOT__picorv32__DOT__instr_lb;
                    }
                }
            }
        }
    } else {
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__count_cycle = 0ULL;
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__count_instr = 0ULL;
        vlSelfRef.sim__DOT__picorv32__DOT__next_irq_pending = 0U;
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__reg_pc = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__reg_next_pc = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__latched_store = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__latched_stalu = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__latched_branch = 0U;
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lu = 0U;
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lh = 0U;
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__latched_is_lb = 0U;
        vlSelfRef.__Vdly__sim__DOT__squaresimsoc_picorv325 = 0U;
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_active = 0U;
        vlSelfRef.sim__DOT__picorv32__DOT__irq_delay = 0U;
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_mask = 0xffffffffU;
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__irq_state = 0U;
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__timer = 0U;
        vlSelfRef.__Vdly__sim__DOT__picorv32__DOT__cpu_state = 0x40U;
    }
}
