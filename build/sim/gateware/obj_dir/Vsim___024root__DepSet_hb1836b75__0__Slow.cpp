// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim___024root.h"

VL_ATTR_COLD void Vsim___024root___eval_static__TOP(Vsim___024root* vlSelf);

VL_ATTR_COLD void Vsim___024root___eval_static(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_static\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsim___024root___eval_static__TOP(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__sys_clk__0 = vlSelfRef.sys_clk;
    vlSelfRef.__Vtrigprevexpr___TOP__sim__DOT____Vcellinp__requantize_pipeline__rst_n__0 
        = vlSelfRef.sim__DOT____Vcellinp__requantize_pipeline__rst_n;
}

VL_ATTR_COLD void Vsim___024root___eval_static__TOP__2(Vsim___024root* vlSelf);

VL_ATTR_COLD void Vsim___024root___eval_static__TOP(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_static__TOP\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsim___024root___eval_static__TOP__2(vlSelf);
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_valids = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_activates = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_reads = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_writes = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_command_issue_re = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_command_storage = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_cas_n = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_cs_n = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_ras_n = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_rddata = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_rddata_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_we_n = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_address = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_bank = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_cas_n = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_cs_n = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_ras_n = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_dfi_p0_we_n = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_en0 = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_en1 = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_wdata = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_wdata_we = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_address = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_bank = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cas_n = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_cs_n = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_ras_n = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_we_n = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_master_p0_wrdata = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_rddata_status = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_slave_p0_rddata = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_storage = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_tccdcon_count = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_tccdcon_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_time0 = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_time1 = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_twtrcon_count = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_twtrcon_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_wrdata_storage = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_skip = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_soc_rst = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_squaresimsoc_ram_bus_ack = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_en_storage = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_enable_storage = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_load_storage = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_pending_r = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_pending_re = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_reload_storage = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_update_value_re = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_update_value_storage = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_value = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_value_status = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_zero_clear = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_zero_pending = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_timer_zero_trigger_d = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_enable_storage = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_r = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_re = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_status = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_clear = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_consume = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_level0 = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_produce = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_readable = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_wrport_adr = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rxtx_re = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_status_status = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_consume = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0 = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_produce = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_readable = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_wrport_adr = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_wb_sdram_ack = 0U;
    vlSelfRef.sim__DOT__systolic_ctrl_storage = 0U;
    vlSelfRef.sim__DOT__systolic_dst_addr_storage = 0U;
    vlSelfRef.sim__DOT__systolic_effective_k_storage = 0U;
    vlSelfRef.sim__DOT__systolic_effective_l_storage = 0U;
    vlSelfRef.sim__DOT__systolic_effective_m_storage = 0U;
    vlSelfRef.sim__DOT__systolic_req_bias_storage = 0U;
    vlSelfRef.sim__DOT__systolic_req_mult_storage = 0U;
    vlSelfRef.sim__DOT__systolic_req_relu_storage = 0U;
    vlSelfRef.sim__DOT__systolic_req_shift_storage = 0U;
    vlSelfRef.sim__DOT__systolic_req_zp_storage = 0U;
    vlSelfRef.sim__DOT__systolic_size_k_storage = 0U;
    vlSelfRef.sim__DOT__systolic_size_l_storage = 0U;
    vlSelfRef.sim__DOT__systolic_size_m_storage = 0U;
    vlSelfRef.sim__DOT__systolic_src_a_addr_storage = 0U;
    vlSelfRef.sim__DOT__systolic_src_b_addr_storage = 0U;
    vlSelfRef.sim__DOT__systolic_start_r = 0U;
    vlSelfRef.sim__DOT__systolic_stride_a_storage = 0U;
    vlSelfRef.sim__DOT__systolic_stride_b_storage = 0U;
    vlSelfRef.sim__DOT__systolic_stride_c_storage = 0U;
    vlSelfRef.sim__DOT__systolic_word_bus_ack = 0U;
    vlSelfRef.sim__DOT__systolic_word_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__t_self3 = 0U;
    vlSelfRef.sim__DOT__t_self4 = 0U;
    vlSelfRef.sim__DOT__t_self5 = 0U;
    vlSelfRef.sim__DOT__value_in_storage = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_aborted = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_aborted_fsm_next_value = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_aborted_fsm_next_value_ce = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_addr = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_addr_litedramnativeportconverter_next_value1 = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_addr_litedramnativeportconverter_next_value_ce1 = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_count = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_count_litedramnativeportconverter_next_value0 = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_count_litedramnativeportconverter_next_value_ce0 = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_ready = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_valid = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_we = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_we_litedramnativeportconverter_next_value2 = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_cmd_we_litedramnativeportconverter_next_value_ce2 = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_is_ongoing = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_demux = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_source_payload_data = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_strobe_all = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_source_payload_data = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_mux = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_sink_payload_data = 0ULL;
    vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_source_payload_data = 0U;
    vlSelfRef.sim__DOT__wb_to_dram_wdata_valid = 0U;
    vlSelfRef.sim__DOT__wishbone2csr_next_state = 0U;
    vlSelfRef.sim__DOT__wishbone2csr_state = 0U;
    vlSelfRef.sim__DOT__write = 0U;
}

VL_ATTR_COLD void Vsim___024root___eval_static__TOP__0(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_static__TOP__0\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__activate = 0U;
    vlSelfRef.sim__DOT__bank_write0 = 0U;
    vlSelfRef.sim__DOT__bank_write1 = 0U;
    vlSelfRef.sim__DOT__bank_write2 = 0U;
    vlSelfRef.sim__DOT__bank_write3 = 0U;
    vlSelfRef.sim__DOT__bank_write_col0 = 0U;
    vlSelfRef.sim__DOT__bankmachine0_next_state = 0U;
    vlSelfRef.sim__DOT__bankmachine0_state = 0U;
    vlSelfRef.sim__DOT__bankmachine1_next_state = 0U;
    vlSelfRef.sim__DOT__bankmachine1_state = 0U;
    vlSelfRef.sim__DOT__bankmachine2_next_state = 0U;
    vlSelfRef.sim__DOT__bankmachine2_state = 0U;
    vlSelfRef.sim__DOT__bankmachine3_next_state = 0U;
    vlSelfRef.sim__DOT__bankmachine3_state = 0U;
    vlSelfRef.sim__DOT__bankmodel0_activate = 0U;
    vlSelfRef.sim__DOT__bankmodel0_activate_row = 0U;
    vlSelfRef.sim__DOT__bankmodel0_active = 0U;
    vlSelfRef.sim__DOT__bankmodel0_precharge = 0U;
    vlSelfRef.sim__DOT__bankmodel0_read = 0U;
    vlSelfRef.sim__DOT__bankmodel0_read_col = 0U;
    vlSelfRef.sim__DOT__bankmodel0_read_data = 0U;
    vlSelfRef.sim__DOT__bankmodel0_read_port_adr = 0U;
    vlSelfRef.sim__DOT__bankmodel0_row = 0U;
    vlSelfRef.sim__DOT__bankmodel0_write_port_adr = 0U;
    vlSelfRef.sim__DOT__bankmodel0_write_port_dat_w = 0U;
    vlSelfRef.sim__DOT__bankmodel0_write_port_we = 0U;
    vlSelfRef.sim__DOT__bankmodel1_activate = 0U;
    vlSelfRef.sim__DOT__bankmodel1_activate_row = 0U;
    vlSelfRef.sim__DOT__bankmodel1_active = 0U;
    vlSelfRef.sim__DOT__bankmodel1_precharge = 0U;
    vlSelfRef.sim__DOT__bankmodel1_read = 0U;
    vlSelfRef.sim__DOT__bankmodel1_read_data = 0U;
    vlSelfRef.sim__DOT__bankmodel1_read_port_adr = 0U;
    vlSelfRef.sim__DOT__bankmodel1_row = 0U;
    vlSelfRef.sim__DOT__bankmodel1_write_port_adr = 0U;
    vlSelfRef.sim__DOT__bankmodel1_write_port_dat_w = 0U;
    vlSelfRef.sim__DOT__bankmodel1_write_port_we = 0U;
    vlSelfRef.sim__DOT__bankmodel2_activate = 0U;
    vlSelfRef.sim__DOT__bankmodel2_activate_row = 0U;
    vlSelfRef.sim__DOT__bankmodel2_active = 0U;
    vlSelfRef.sim__DOT__bankmodel2_precharge = 0U;
    vlSelfRef.sim__DOT__bankmodel2_read = 0U;
    vlSelfRef.sim__DOT__bankmodel2_read_data = 0U;
    vlSelfRef.sim__DOT__bankmodel2_read_port_adr = 0U;
    vlSelfRef.sim__DOT__bankmodel2_row = 0U;
    vlSelfRef.sim__DOT__bankmodel2_write_port_adr = 0U;
    vlSelfRef.sim__DOT__bankmodel2_write_port_dat_w = 0U;
    vlSelfRef.sim__DOT__bankmodel2_write_port_we = 0U;
    vlSelfRef.sim__DOT__bankmodel3_activate = 0U;
    vlSelfRef.sim__DOT__bankmodel3_activate_row = 0U;
    vlSelfRef.sim__DOT__bankmodel3_active = 0U;
    vlSelfRef.sim__DOT__bankmodel3_precharge = 0U;
    vlSelfRef.sim__DOT__bankmodel3_read = 0U;
    vlSelfRef.sim__DOT__bankmodel3_read_data = 0U;
    vlSelfRef.sim__DOT__bankmodel3_read_port_adr = 0U;
    vlSelfRef.sim__DOT__bankmodel3_row = 0U;
    vlSelfRef.sim__DOT__bankmodel3_write_port_adr = 0U;
    vlSelfRef.sim__DOT__bankmodel3_write_port_dat_w = 0U;
    vlSelfRef.sim__DOT__bankmodel3_write_port_we = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank0_reset0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank0_scratch0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_control0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_pi0_address0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_pi0_baddress0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_pi0_command0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank1_dfii_pi0_wrdata0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank3_marker0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank4_enable0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank5_value_in0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_ctrl0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_dst_addr0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_effective_k0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_effective_l0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_effective_m0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_bias0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_mult0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_relu0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_shift0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_zp0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_size_k0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_size_l0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_size_m0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_src_a_addr0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_src_b_addr0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_stride_a0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_stride_b0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_stride_c0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_en0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_ev_enable0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_ev_pending_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_load0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_reload0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_update_value0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank8_ev_enable0_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_csrbank8_ev_pending_re = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface0_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface1_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface2_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface3_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface4_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface5_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface6_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface7_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_interface8_bank_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_sel_r = 0U;
    vlSelfRef.sim__DOT__csr_bankarray_sram_bus_dat_r = 0U;
    vlSelfRef.sim__DOT__dram_port_cmd_payload_addr = 0U;
    vlSelfRef.sim__DOT__dram_port_cmd_payload_we = 0U;
    vlSelfRef.sim__DOT__fsm1_next_state = 0U;
    vlSelfRef.sim__DOT__fsm1_state = 0U;
    vlSelfRef.sim__DOT__int_rst = 1U;
    vlSelfRef.sim__DOT__interface0_ack0 = 0U;
    vlSelfRef.sim__DOT__interface0_dat_r0 = 0U;
    vlSelfRef.sim__DOT__interface1_adr0 = 0U;
    vlSelfRef.sim__DOT__interface1_adr0_wishbone2csr_next_value1 = 0U;
    vlSelfRef.sim__DOT__interface1_adr0_wishbone2csr_next_value_ce1 = 0U;
    vlSelfRef.sim__DOT__interface1_dat_w0 = 0U;
    vlSelfRef.sim__DOT__interface1_dat_w0_wishbone2csr_next_value0 = 0U;
    vlSelfRef.sim__DOT__interface1_dat_w0_wishbone2csr_next_value_ce0 = 0U;
    vlSelfRef.sim__DOT__interface1_we0 = 0U;
    vlSelfRef.sim__DOT__interface1_we0_wishbone2csr_next_value3 = 0U;
    vlSelfRef.sim__DOT__interface1_we0_wishbone2csr_next_value_ce3 = 0U;
    vlSelfRef.sim__DOT__litedramnativeportconverter_next_state = 0U;
    vlSelfRef.sim__DOT__litedramnativeportconverter_state = 0U;
    vlSelfRef.sim__DOT__litedramwishbone2native0_next_state = 0U;
    vlSelfRef.sim__DOT__litedramwishbone2native0_state = 0U;
    vlSelfRef.sim__DOT__master = 0U;
    vlSelfRef.sim__DOT__multiplexer_next_state = 0U;
    vlSelfRef.sim__DOT__multiplexer_state = 0U;
    vlSelfRef.sim__DOT__new_banks_read0 = 0U;
    vlSelfRef.sim__DOT__new_banks_read1 = 0U;
    vlSelfRef.sim__DOT__new_banks_read2 = 0U;
    vlSelfRef.sim__DOT__new_banks_read3 = 0U;
    vlSelfRef.sim__DOT__new_banks_read_data0 = 0U;
    vlSelfRef.sim__DOT__new_banks_read_data1 = 0U;
    vlSelfRef.sim__DOT__new_banks_read_data2 = 0U;
    vlSelfRef.sim__DOT__new_banks_read_data3 = 0U;
    vlSelfRef.sim__DOT__new_master_rdata_valid0 = 0U;
    vlSelfRef.sim__DOT__new_master_rdata_valid1 = 0U;
    vlSelfRef.sim__DOT__new_master_rdata_valid2 = 0U;
    vlSelfRef.sim__DOT__new_master_rdata_valid3 = 0U;
    vlSelfRef.sim__DOT__new_master_rdata_valid4 = 0U;
    vlSelfRef.sim__DOT__new_master_rdata_valid5 = 0U;
    vlSelfRef.sim__DOT__new_master_rdata_valid6 = 0U;
    vlSelfRef.sim__DOT__new_master_rdata_valid7 = 0U;
    vlSelfRef.sim__DOT__new_master_rdata_valid8 = 0U;
    vlSelfRef.sim__DOT__new_master_rdata_valid9 = 0U;
    vlSelfRef.sim__DOT__new_master_wdata_ready0 = 0U;
    vlSelfRef.sim__DOT__new_master_wdata_ready1 = 0U;
    vlSelfRef.sim__DOT__precharge = 0U;
    vlSelfRef.sim__DOT__read = 0U;
    vlSelfRef.sim__DOT__rhs_self0 = 0U;
    vlSelfRef.sim__DOT__rhs_self10 = 0U;
    vlSelfRef.sim__DOT__rhs_self11 = 0U;
    vlSelfRef.sim__DOT__rhs_self12 = 0U;
    vlSelfRef.sim__DOT__rhs_self13 = 0U;
    vlSelfRef.sim__DOT__rhs_self19 = 0U;
    vlSelfRef.sim__DOT__rhs_self25 = 0U;
    vlSelfRef.sim__DOT__rhs_self27 = 0U;
    vlSelfRef.sim__DOT__rhs_self3 = 0U;
    vlSelfRef.sim__DOT__rhs_self32 = 0U;
    vlSelfRef.sim__DOT__rhs_self38 = 0U;
    vlSelfRef.sim__DOT__rhs_self39 = 0U;
    vlSelfRef.sim__DOT__rhs_self4 = 0U;
    vlSelfRef.sim__DOT__rhs_self40 = 0U;
    vlSelfRef.sim__DOT__rhs_self41 = 0U;
}

VL_ATTR_COLD void Vsim___024root___eval_static__TOP__1(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_static__TOP__1\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__rhs_self42 = 0U;
}

VL_ATTR_COLD void Vsim___024root___eval_static__TOP__2(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_static__TOP__2\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsim___024root___eval_static__TOP__0(vlSelf);
    Vsim___024root___eval_static__TOP__1(vlSelf);
    vlSelfRef.sim__DOT__rhs_self44 = 0U;
    vlSelfRef.sim__DOT__rhs_self45 = 0U;
    vlSelfRef.sim__DOT__rhs_self46 = 0U;
    vlSelfRef.sim__DOT__rhs_self47 = 0U;
    vlSelfRef.sim__DOT__rhs_self48 = 0U;
    vlSelfRef.sim__DOT__rhs_self49 = 0U;
    vlSelfRef.sim__DOT__rhs_self50 = 0U;
    vlSelfRef.sim__DOT__rhs_self51 = 0U;
    vlSelfRef.sim__DOT__rhs_self52 = 0U;
    vlSelfRef.sim__DOT__rhs_self53 = 0U;
    vlSelfRef.sim__DOT__rhs_self54 = 0U;
    vlSelfRef.sim__DOT__rhs_self55 = 0U;
    vlSelfRef.sim__DOT__rhs_self9 = 0U;
    vlSelfRef.sim__DOT__roundrobin0_grant = 0U;
    vlSelfRef.sim__DOT__roundrobin1_grant = 0U;
    vlSelfRef.sim__DOT__roundrobin2_grant = 0U;
    vlSelfRef.sim__DOT__roundrobin3_grant = 0U;
    vlSelfRef.sim__DOT__self0 = 0U;
    vlSelfRef.sim__DOT__self1 = 0U;
    vlSelfRef.sim__DOT__self2 = 0U;
    vlSelfRef.sim__DOT__self3 = 0U;
    vlSelfRef.sim__DOT__self4 = 0U;
    vlSelfRef.sim__DOT__simplatform_finish_re = 0U;
    vlSelfRef.sim__DOT__simplatform_sim_marker_storage = 0U;
    vlSelfRef.sim__DOT__simplatform_sim_trace_storage = 1U;
    vlSelfRef.sim__DOT__slaves = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_aborted = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_aborted_litedramwishbone2native0_next_value = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_aborted_litedramwishbone2native0_next_value_ce = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_bus_errors = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_count = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_dat_r = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_is_ongoing = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_ack = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_cyc = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_dat_r = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_dat_w = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_sel = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_stb = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_we = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_picorv32_interrupt = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_port_cmd_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_port_wdata_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_ram_bus_ram_bus_ack = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_ram_we = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_reset_re = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_reset_storage = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_scratch_storage = 0x12345678U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_address_storage = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_baddress_storage = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_auto_precharge = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_a = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_cas = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_cmd = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_read = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_write = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_ras = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_we = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_consume = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_addr = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_we = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_produce = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_refresh_gnt = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_req_rdata_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_req_wdata_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_close = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_col_n_addr_sel = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_open = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_opened = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_count = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_wrport_adr = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_auto_precharge = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_a = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_cas = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_cmd = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_read = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_write = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_ras = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_we = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_consume = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_addr = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_we = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_produce = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_refresh_gnt = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_req_rdata_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_req_wdata_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_close = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_col_n_addr_sel = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_open = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_opened = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_count = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_wrport_adr = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_auto_precharge = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_a = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_cas = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_cmd = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_read = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_write = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_ras = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_we = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_consume = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_addr = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_we = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_produce = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_refresh_gnt = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_req_rdata_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_req_wdata_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_close = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_col_n_addr_sel = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_open = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_opened = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_count = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_wrport_adr = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_auto_precharge = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_a = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_cas = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_cmd = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_read = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_write = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_ras = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_we = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_consume = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_addr = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_we = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_produce = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_refresh_gnt = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_req_rdata_valid = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_req_wdata_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_close = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_col_n_addr_sel = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_open = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_opened = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_count = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_wrport_adr = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_grant = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_cmd_valids = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_cas = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_ras = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_payload_we = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_cmd_ready = 0U;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant = 0U;
}

VL_ATTR_COLD void Vsim___024root___eval_initial__TOP(Vsim___024root* vlSelf);

VL_ATTR_COLD void Vsim___024root___eval_initial(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_initial\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsim___024root___eval_initial__TOP(vlSelf);
}

VL_ATTR_COLD void Vsim___024root___eval_initial__TOP(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_initial__TOP\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_3;
    // Body
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_activates = 1U;
    vlSelfRef.sim__DOT__squaresimsoc_aborted_litedramwishbone2native0_next_value_ce = 1U;
    vlSelfRef.sim__DOT__wb_to_dram_aborted_fsm_next_value_ce = 1U;
    __Vtemp_1[0U] = 0x696e6974U;
    __Vtemp_1[1U] = 0x726f6d2eU;
    __Vtemp_1[2U] = 0x73696d5fU;
    VL_READMEM_N(true, 32, 5961, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_1)
                 ,  &(vlSelfRef.sim__DOT__rom), 0, ~0ULL);
    __Vtemp_2[0U] = 0x696e6974U;
    __Vtemp_2[1U] = 0x72616d2eU;
    __Vtemp_2[2U] = 0x696d5f73U;
    __Vtemp_2[3U] = 0x73U;
    VL_READMEM_N(true, 32, 32768, 0, VL_CVT_PACK_STR_NW(4, __Vtemp_2)
                 ,  &(vlSelfRef.sim__DOT__sram), 0, ~0ULL);
    __Vtemp_3[0U] = 0x696e6974U;
    __Vtemp_3[1U] = 0x6d656d2eU;
    __Vtemp_3[2U] = 0x73696d5fU;
    VL_READMEM_N(true, 8, 36, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_3)
                 ,  &(vlSelfRef.sim__DOT__mem), 0, ~0ULL);
}

VL_ATTR_COLD void Vsim___024root___eval_final(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_final\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim___024root___dump_triggers__stl(Vsim___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vsim___024root___eval_phase__stl(Vsim___024root* vlSelf);

VL_ATTR_COLD void Vsim___024root___eval_settle(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_settle\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vsim___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/home/prit9sh/verilog-projects/litex-projects/LiteX_SRIP_tflite2/build/sim/gateware/sim.v", 23, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vsim___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vsim___024root___dump_triggers__stl(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___dump_triggers__stl\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__0(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__1(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__2(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__3(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__4(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__5(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__6(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__7(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__8(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__9(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__10(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__11(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__12(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__13(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__14(Vsim___024root* vlSelf);
VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__15(Vsim___024root* vlSelf);

VL_ATTR_COLD void Vsim___024root___eval_stl(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___eval_stl\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vsim___024root___stl_sequent__TOP__0(vlSelf);
        Vsim___024root___stl_sequent__TOP__1(vlSelf);
        Vsim___024root___stl_sequent__TOP__2(vlSelf);
        Vsim___024root___stl_sequent__TOP__3(vlSelf);
        Vsim___024root___stl_sequent__TOP__4(vlSelf);
        Vsim___024root___stl_sequent__TOP__5(vlSelf);
        Vsim___024root___stl_sequent__TOP__6(vlSelf);
        Vsim___024root___stl_sequent__TOP__7(vlSelf);
        Vsim___024root___stl_sequent__TOP__8(vlSelf);
        Vsim___024root___stl_sequent__TOP__9(vlSelf);
        Vsim___024root___stl_sequent__TOP__10(vlSelf);
        Vsim___024root___stl_sequent__TOP__11(vlSelf);
        Vsim___024root___stl_sequent__TOP__12(vlSelf);
        Vsim___024root___stl_sequent__TOP__13(vlSelf);
        Vsim___024root___stl_sequent__TOP__14(vlSelf);
        Vsim___024root___stl_sequent__TOP__15(vlSelf);
    }
}

extern const VlUnpacked<CData/*0:0*/, 16> Vsim__ConstPool__TABLE_hd2aee074_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_h85140e42_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_h25847427_0;

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__0(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__0\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*3:0*/ __Vtableidx14;
    __Vtableidx14 = 0;
    CData/*3:0*/ __Vtableidx28;
    __Vtableidx28 = 0;
    CData/*3:0*/ __Vtableidx42;
    __Vtableidx42 = 0;
    CData/*3:0*/ __Vtableidx56;
    __Vtableidx56 = 0;
    CData/*2:0*/ __Vtableidx58;
    __Vtableidx58 = 0;
    CData/*2:0*/ __Vtableidx61;
    __Vtableidx61 = 0;
    // Body
    vlSelfRef.sim__DOT__interface1_dat_w0_wishbone2csr_next_value_ce0 = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
        if ((2U != (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
            vlSelfRef.sim__DOT__interface1_dat_w0_wishbone2csr_next_value_ce0 = 1U;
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
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_wrport_adr 
        = vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_produce;
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_wrport_adr 
        = vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_produce;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_wrport_adr 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_produce;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_wrport_adr 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_produce;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_wrport_adr 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_produce;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_wrport_adr 
        = vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_produce;
    vlSelfRef.sim__DOT__rhs_self4 = vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid;
    vlSelfRef.sim__DOT__rhs_self12 = vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid;
    vlSelfRef.sim__DOT____Vcellinp__requantize_pipeline__rst_n 
        = (1U & (~ (IData)(vlSelfRef.sim__DOT__int_rst)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_syncfifo0_writable 
        = (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_syncfifo1_writable 
        = (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_syncfifo2_writable 
        = (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_syncfifo3_writable 
        = (8U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level));
    vlSelfRef.serial_source_valid = vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_readable;
    vlSelfRef.serial_sink_ready = (0x10U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_level0));
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_syncfifo_writable 
        = (0x10U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_max_time0 
        = (0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_time0));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_max_time1 
        = (0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_time1));
    vlSelfRef.sim__DOT__rhs_self9 = vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wdata;
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__next_rs1 
        = VL_SHIFTR_QQI(64,64,32, vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rs1, 1U);
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__next_rs2 
        = VL_SHIFTL_QQI(64,64,32, vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rs2, 1U);
    vlSelfRef.serial_source_data = (0xffU & (IData)(vlSelfRef.sim__DOT__storage_dat1));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_ev_status_w 
        = (0U == vlSelfRef.sim__DOT__squaresimsoc_timer_value);
    vlSelfRef.sim_trace = vlSelfRef.sim__DOT__simplatform_sim_trace_storage;
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__acc_64 
        = VL_EXTENDS_QI(64,32, vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_shifted_acc);
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__mult_64 
        = VL_EXTENDS_QI(64,32, vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg1_mult);
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__extracted_high 
        = (IData)(VL_DIVS_QQQ(64, (vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_product 
                                   + (VL_LTES_IQQ(64, 0ULL, vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg2_product)
                                       ? 0x40000000ULL
                                       : 0xffffffffc0000001ULL)), 0x80000000ULL));
    if ((0U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_wordsize))) {
        vlSelfRef.sim__DOT__squaresimsoc_picorv323 
            = vlSelfRef.sim__DOT__picorv32__DOT__reg_op2;
        vlSelfRef.sim__DOT__squaresimsoc_picorv324 = 0xfU;
    } else if ((1U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_wordsize))) {
        vlSelfRef.sim__DOT__squaresimsoc_picorv323 
            = ((vlSelfRef.sim__DOT__picorv32__DOT__reg_op2 
                << 0x10U) | (0xffffU & vlSelfRef.sim__DOT__picorv32__DOT__reg_op2));
        vlSelfRef.sim__DOT__squaresimsoc_picorv324 
            = ((2U & vlSelfRef.sim__DOT__picorv32__DOT__reg_op1)
                ? 0xcU : 3U);
    } else if ((2U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__mem_wordsize))) {
        vlSelfRef.sim__DOT__squaresimsoc_picorv323 
            = ((vlSelfRef.sim__DOT__picorv32__DOT__reg_op2 
                << 0x18U) | ((0xff0000U & (vlSelfRef.sim__DOT__picorv32__DOT__reg_op2 
                                           << 0x10U)) 
                             | ((0xff00U & (vlSelfRef.sim__DOT__picorv32__DOT__reg_op2 
                                            << 8U)) 
                                | (0xffU & vlSelfRef.sim__DOT__picorv32__DOT__reg_op2))));
        vlSelfRef.sim__DOT__squaresimsoc_picorv324 
            = (0xfU & ((IData)(1U) << (3U & vlSelfRef.sim__DOT__picorv32__DOT__reg_op1)));
    }
    vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs1 
        = ((0U != (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs1))
            ? ((0x23U >= (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs1))
                ? vlSelfRef.sim__DOT__picorv32__DOT__cpuregs
               [vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs1]
                : 0U) : 0U);
    vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_rs2 
        = ((0U != (IData)(vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs2))
            ? vlSelfRef.sim__DOT__picorv32__DOT__cpuregs
           [vlSelfRef.sim__DOT__picorv32__DOT__decoded_rs2]
            : 0U);
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_rddata 
        = ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_storage))
            ? 0U : (IData)(vlSelfRef.sim__DOT__new_banks_read_data3));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_csr_dfi_p0_rddata_valid 
        = ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_storage)) 
           & (IData)(vlSelfRef.sim__DOT__new_banks_read3));
    vlSelfRef.sim__DOT__rhs_self3 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid) 
                                     & (0U == (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                               >> 0x19U)));
    vlSelfRef.sim__DOT__squaresimsoc_timer_zero_clear 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_pending_r) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_pending_re));
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_ready 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_ready) 
           | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_ready));
    vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__start 
        = ((~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk2__DOT__pcpi_div__DOT__pcpi_wait_q)) 
           & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_wait));
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__acc_bias 
        = (vlSelfRef.sim__DOT__systolic_req_acc_in 
           + vlSelfRef.sim__DOT__systolic_req_bias_storage);
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_any_mulh 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulh) 
           | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulhsu) 
              | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__instr_mulhu)));
    __Vtableidx14 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine0_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_open 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx14];
    __Vtableidx28 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine1_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_open 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx28];
    __Vtableidx42 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine2_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_open 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx42];
    __Vtableidx56 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine3_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_open 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx56];
    __Vtableidx58 = vlSelfRef.sim__DOT__multiplexer_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_en0 = Vsim__ConstPool__TABLE_h85140e42_0
        [__Vtableidx58];
    __Vtableidx61 = vlSelfRef.sim__DOT__multiplexer_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_en1 = Vsim__ConstPool__TABLE_h25847427_0
        [__Vtableidx61];
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_wr = 0U;
    vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_rd = 0U;
    if (vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_ready) {
        vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_wr 
            = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_wr;
        vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_rd 
            = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_mul_rd;
    } else if (vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_ready) {
        vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_wr 
            = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_wr;
        vlSelfRef.sim__DOT__picorv32__DOT__pcpi_int_rd 
            = vlSelfRef.sim__DOT__picorv32__DOT__pcpi_div_rd;
    }
    vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_write = 0U;
    if ((0x40U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) {
        if (vlSelfRef.sim__DOT__picorv32__DOT__latched_branch) {
            vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_write = 1U;
        } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_store) 
                    & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_branch)))) {
            vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_write = 1U;
        } else if ((1U & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_state))) {
            vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_write = 1U;
        } else if ((2U & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_state))) {
            vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_write = 1U;
        }
    }
    vlSelfRef.sim__DOT__picorv32__DOT__next_pc = (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_branch) 
                                                   & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_store))
                                                   ? 
                                                  (0xfffffffeU 
                                                   & vlSelfRef.sim__DOT__picorv32__DOT__reg_out)
                                                   : vlSelfRef.sim__DOT__picorv32__DOT__reg_next_pc);
    vlSelfRef.sim__DOT__picorv32__DOT__is_rdcycle_rdcycleh_rdinstr_rdinstrh 
        = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_rdcycle) 
           | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_rdcycleh) 
              | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_rdinstr) 
                 | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_rdinstrh))));
    vlSelfRef.sim__DOT__dma_engine__DOT__byte_addr 
        = (vlSelfRef.sim__DOT__systolic_dst_addr_storage 
           + (((IData)(vlSelfRef.sim__DOT__dma_engine__DOT__row_ptr) 
               * vlSelfRef.sim__DOT__systolic_stride_c_storage) 
              + (IData)(vlSelfRef.sim__DOT__dma_engine__DOT__col_ptr)));
    vlSelfRef.sim__DOT__squaresimsoc_picorv32_interrupt 
        = ((((IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_enable_storage) 
             & (IData)(vlSelfRef.sim__DOT__squaresimsoc_timer_zero_pending)) 
            << 4U) | ((((0x10U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)) 
                        & (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_enable_storage)) 
                       << 3U) | (0xfffffff8U & (((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_readable) 
                                                 << 3U) 
                                                & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_enable_storage) 
                                                   << 2U)))));
    vlSelfRef.sim__DOT____VdfgExtracted_h98c9e6a1__0 
        = (IData)((0U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h9ba6cb1b__0 
        = (IData)((1U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    vlSelfRef.sim__DOT____VdfgExtracted_h80ebcf5a__0 
        = (IData)((0x400U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
}

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__1(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__1\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_status 
        = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_readable) 
            << 1U) | (0x10U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)));
    vlSelfRef.sim__DOT__rhs_self40 = ((0U == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))
                                       ? 0U : ((1U 
                                                == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))
                                                ? 1U
                                                : (
                                                   (2U 
                                                    == (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_grant))
                                                    ? 2U
                                                    : 3U)));
    vlSelfRef.sim__DOT__rhs_self25 = vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wdata;
    vlSelfRef.sim__DOT__wb_to_dram_is_ongoing = (1U 
                                                 == (IData)(vlSelfRef.sim__DOT__fsm1_state));
    vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_source_payload_data 
        = vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_source_payload_data;
}

extern const VlUnpacked<CData/*0:0*/, 16> Vsim__ConstPool__TABLE_he06485ad_0;
extern const VlUnpacked<CData/*1:0*/, 8> Vsim__ConstPool__TABLE_hb3efc88a_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_h940dac24_0;

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__2(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__2\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*2:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*3:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*3:0*/ __Vtableidx13;
    __Vtableidx13 = 0;
    CData/*2:0*/ __Vtableidx17;
    __Vtableidx17 = 0;
    CData/*3:0*/ __Vtableidx18;
    __Vtableidx18 = 0;
    CData/*3:0*/ __Vtableidx27;
    __Vtableidx27 = 0;
    CData/*2:0*/ __Vtableidx31;
    __Vtableidx31 = 0;
    CData/*3:0*/ __Vtableidx32;
    __Vtableidx32 = 0;
    CData/*3:0*/ __Vtableidx41;
    __Vtableidx41 = 0;
    CData/*2:0*/ __Vtableidx45;
    __Vtableidx45 = 0;
    CData/*3:0*/ __Vtableidx46;
    __Vtableidx46 = 0;
    CData/*3:0*/ __Vtableidx55;
    __Vtableidx55 = 0;
    CData/*2:0*/ __Vtableidx60;
    __Vtableidx60 = 0;
    // Body
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_syncfifo_re 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)) 
           & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_readable)) 
              | (IData)(vlSelfRef.serial_source_ready)));
    vlSelfRef.__VdfgRegularize_h8ddffcc4_0_0 = (1U 
                                                & ((~ (IData)(vlSelfRef.sim__DOT__systolic_wb_cyc)) 
                                                   | (IData)(vlSelfRef.sim__DOT__wb_to_dram_aborted)));
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_clear 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_re) 
           & ((IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_r) 
              >> 1U));
    vlSelfRef.sim__DOT__rhs_self11 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid) 
                                      & (0x2000U == 
                                         (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                          >> 0x11U)));
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__right_shift 
        = (VL_GTS_III(32, 0U, vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_shift)
            ? (0x1fU & (- vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_shift))
            : 0U);
    vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_wrdata = 0U;
    if ((0x40U == (IData)(vlSelfRef.sim__DOT__picorv32__DOT__cpu_state))) {
        if (vlSelfRef.sim__DOT__picorv32__DOT__latched_branch) {
            vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_wrdata 
                = (vlSelfRef.sim__DOT__picorv32__DOT__reg_pc 
                   + ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_compr)
                       ? 2U : 4U));
        } else if (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_store) 
                    & (~ (IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_branch)))) {
            vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_wrdata 
                = ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_stalu)
                    ? vlSelfRef.sim__DOT__picorv32__DOT__alu_out_q
                    : vlSelfRef.sim__DOT__picorv32__DOT__reg_out);
        } else if ((1U & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_state))) {
            vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_wrdata 
                = (vlSelfRef.sim__DOT__picorv32__DOT__reg_next_pc 
                   | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__latched_compr));
        } else if ((2U & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__irq_state))) {
            vlSelfRef.sim__DOT__picorv32__DOT__cpuregs_wrdata 
                = (vlSelfRef.sim__DOT__picorv32__DOT__irq_pending 
                   & (~ vlSelfRef.sim__DOT__picorv32__DOT__irq_mask));
        }
    }
    vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__this_rs2 
        = ((1U & (IData)(vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rs1))
            ? vlSelfRef.sim__DOT__picorv32__DOT__genblk1__DOT__pcpi_mul__DOT__rs2
            : 0ULL);
    vlSelfRef.sim__DOT__wb_to_dram_cmd_ready = (1U 
                                                & (~ (IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)));
    __Vtableidx4 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine0_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx4];
    __Vtableidx13 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready) 
                      << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine0_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_refresh_gnt 
        = Vsim__ConstPool__TABLE_he06485ad_0[__Vtableidx13];
    __Vtableidx18 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine1_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx18];
    __Vtableidx27 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready) 
                      << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine1_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_refresh_gnt 
        = Vsim__ConstPool__TABLE_he06485ad_0[__Vtableidx27];
    __Vtableidx32 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine2_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx32];
    __Vtableidx41 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready) 
                      << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine2_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_refresh_gnt 
        = Vsim__ConstPool__TABLE_he06485ad_0[__Vtableidx41];
    __Vtableidx46 = (8U | (IData)(vlSelfRef.sim__DOT__bankmachine3_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_hd2aee074_0[__Vtableidx46];
    __Vtableidx55 = (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready) 
                      << 3U) | (IData)(vlSelfRef.sim__DOT__bankmachine3_state));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_refresh_gnt 
        = Vsim__ConstPool__TABLE_he06485ad_0[__Vtableidx55];
    vlSelfRef.sim__DOT__dram_port_cmd_payload_we = 
        ((IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state) 
         & (IData)(vlSelfRef.sim__DOT__wb_to_dram_cmd_we));
    vlSelfRef.sim__DOT__wb_to_dram_wdata_ready = ((IData)(vlSelfRef.sim__DOT__new_master_wdata_ready1) 
                                                  & (IData)(vlSelfRef.sim__DOT__wb_to_dram_wdata_converter_converter_mux));
    vlSelfRef.sim__DOT__wb_to_dram_wdata_valid = ((IData)(vlSelfRef.sim__DOT__systolic_wb_stb) 
                                                  & (IData)(vlSelfRef.sim__DOT__systolic_wb_we));
    __Vtableidx60 = vlSelfRef.sim__DOT__multiplexer_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_steerer_sel 
        = Vsim__ConstPool__TABLE_hb3efc88a_0[__Vtableidx60];
    vlSelfRef.sim__DOT__interface0_ack0 = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
        if ((2U == (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
            vlSelfRef.sim__DOT__interface0_ack0 = 1U;
        }
    }
    vlSelfRef.sim__DOT__rhs_self0 = (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                     >> 2U);
    vlSelfRef.sim__DOT__picorv32__DOT__alu_eq = (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
                                                 == vlSelfRef.sim__DOT__picorv32__DOT__reg_op2);
    vlSelfRef.sim__DOT__picorv32__DOT__alu_lts = VL_LTS_III(32, vlSelfRef.sim__DOT__picorv32__DOT__reg_op1, vlSelfRef.sim__DOT__picorv32__DOT__reg_op2);
    vlSelfRef.sim__DOT__picorv32__DOT__alu_ltu = (vlSelfRef.sim__DOT__picorv32__DOT__reg_op1 
                                                  < vlSelfRef.sim__DOT__picorv32__DOT__reg_op2);
    vlSelfRef.sim__DOT__squaresimsoc_soc_rst = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_reset_re) 
                                                & (IData)(vlSelfRef.sim__DOT__squaresimsoc_reset_storage));
    vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_dat_w = 0U;
    if (vlSelfRef.sim__DOT__squaresimsoc_count) {
        if (vlSelfRef.sim__DOT__squaresimsoc_count) {
            vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_dat_w 
                = (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wdata 
                   >> 0x10U);
        }
    } else {
        vlSelfRef.sim__DOT__squaresimsoc_litedram_wb_dat_w 
            = (0xffffU & vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wdata);
    }
    vlSelfRef.sim__DOT__squaresimsoc_sdram_slave_p0_rddata = 0U;
    if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_storage))) {
        vlSelfRef.sim__DOT__squaresimsoc_sdram_slave_p0_rddata 
            = vlSelfRef.sim__DOT__new_banks_read_data3;
    }
    vlSelfRef.sim__DOT__rhs_self27 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid) 
                                      & (0x8200U == 
                                         (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                          >> 0x10U)));
    vlSelfRef.sim__DOT__csr_bankarray_sram_bus_dat_r 
        = ((IData)(vlSelfRef.sim__DOT__csr_bankarray_sel_r)
            ? (IData)(vlSelfRef.sim__DOT__mem_dat0)
            : 0U);
    __Vtableidx3 = vlSelfRef.sim__DOT__bankmachine0_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_close 
        = Vsim__ConstPool__TABLE_h940dac24_0[__Vtableidx3];
    __Vtableidx17 = vlSelfRef.sim__DOT__bankmachine1_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_close 
        = Vsim__ConstPool__TABLE_h940dac24_0[__Vtableidx17];
    __Vtableidx31 = vlSelfRef.sim__DOT__bankmachine2_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_close 
        = Vsim__ConstPool__TABLE_h940dac24_0[__Vtableidx31];
    __Vtableidx45 = vlSelfRef.sim__DOT__bankmachine3_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_close 
        = Vsim__ConstPool__TABLE_h940dac24_0[__Vtableidx45];
    vlSelfRef.sim__DOT__picorv32__DOT__instr_trap = 
        (1U & (~ ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lui) 
                  | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_auipc) 
                     | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_jal) 
                        | (((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_jalr) 
                            | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_beq) 
                               | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_bne) 
                                  | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_blt) 
                                     | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_bge) 
                                        | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_bltu) 
                                           | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_bgeu) 
                                              | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lb) 
                                                 | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lh) 
                                                    | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lw) 
                                                       | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lbu) 
                                                          | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_lhu) 
                                                             | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sb) 
                                                                | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sh) 
                                                                   | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sw) 
                                                                      | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_addi) 
                                                                         | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_slti) 
                                                                            | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sltiu) 
                                                                               | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_xori) 
                                                                                | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_ori) 
                                                                                | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_andi) 
                                                                                | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_slli) 
                                                                                | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_srli) 
                                                                                | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_srai) 
                                                                                | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_add) 
                                                                                | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sub) 
                                                                                | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sll) 
                                                                                | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_slt) 
                                                                                | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sltu))))))))))))))))))))))))))))) 
                           | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_xor) 
                              | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_srl) 
                                 | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_sra) 
                                    | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_or) 
                                       | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_and) 
                                          | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_rdcycle) 
                                             | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_rdcycleh) 
                                                | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_rdinstr) 
                                                   | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_rdinstrh) 
                                                      | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_fence) 
                                                         | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_getq) 
                                                            | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_setq) 
                                                               | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_retirq) 
                                                                  | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_maskirq) 
                                                                     | ((IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_timer) 
                                                                        | (IData)(vlSelfRef.sim__DOT__picorv32__DOT__instr_waitirq))))))))))))))))))))));
    vlSelfRef.sim__DOT__wb_to_dram_cmd_valid = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__fsm1_state))) {
        if ((2U != (IData)(vlSelfRef.sim__DOT__fsm1_state))) {
            vlSelfRef.sim__DOT__wb_to_dram_cmd_valid 
                = ((IData)(vlSelfRef.sim__DOT__systolic_wb_cyc) 
                   & (IData)(vlSelfRef.sim__DOT__systolic_wb_stb));
        }
    }
    vlSelfRef.__VdfgRegularize_h495687df_0_5 = (((IData)(vlSelfRef.sim__DOT__new_master_wdata_ready1) 
                                                 << 1U) 
                                                | (IData)(vlSelfRef.sim__DOT__new_master_wdata_ready0));
    vlSelfRef.sim__DOT__squaresimsoc_is_ongoing = (1U 
                                                   == (IData)(vlSelfRef.sim__DOT__litedramwishbone2native0_state));
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
}

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__3(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__3\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[1U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[0U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[2U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[1U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[3U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[2U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[4U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[3U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[5U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[4U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
}

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__4(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__4\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[6U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[5U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[7U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[6U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__a_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__b_wire[8U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__b_out;
    vlSelfRef.sim__DOT__systolic_array__DOT__a_wire[7U][8U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT____Vcellout__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__a_out;
    if ((1U & (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_storage))) {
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
    vlSelfRef.__VdfgRegularize_h495687df_0_23 = ((0x30000U 
                                                  & ((IData)(vlSelfRef.sim__DOT__systolic_wb_sel) 
                                                     << 0x10U)) 
                                                 | (0xffffU 
                                                    & vlSelfRef.sim__DOT__systolic_wb_dat_w));
    vlSelfRef.sim__DOT__dram_port_cmd_payload_addr 
        = ((IData)(vlSelfRef.sim__DOT__litedramnativeportconverter_state)
            ? (0xffffffU & (VL_SHIFTL_III(24,24,32, vlSelfRef.sim__DOT__wb_to_dram_cmd_addr, 1U) 
                            + (IData)(vlSelfRef.sim__DOT__wb_to_dram_cmd_count)))
            : 0U);
    vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank0_lock 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_level)) 
           | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_valid));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank1_lock 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_level)) 
           | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_valid));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank2_lock 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_level)) 
           | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_valid));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_interface_bank3_lock 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_level)) 
           | (IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_valid));
    vlSelfRef.sim__DOT__rhs_self19 = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_valid) 
                                      & (1U == (vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_addr 
                                                >> 0x19U)));
    vlSelfRef.sim__DOT__rhs_self13 = (0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_picorv32_mem_wstrb));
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
}

extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h1f6686ad_0;

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__5(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__5\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*5:0*/ __Vtableidx8;
    __Vtableidx8 = 0;
    CData/*5:0*/ __Vtableidx22;
    __Vtableidx22 = 0;
    CData/*5:0*/ __Vtableidx36;
    __Vtableidx36 = 0;
    CData/*5:0*/ __Vtableidx50;
    __Vtableidx50 = 0;
    CData/*2:0*/ __Vtableidx62;
    __Vtableidx62 = 0;
    CData/*2:0*/ __Vtableidx63;
    __Vtableidx63 = 0;
    // Body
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
    vlSelfRef.sim__DOT____VdfgExtracted_h80ed6f3c__0 
        = (IData)((0x402U == (IData)(vlSelfRef.sim__DOT__interface1_adr0)));
    __Vtableidx62 = vlSelfRef.sim__DOT__multiplexer_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_reads 
        = Vsim__ConstPool__TABLE_h85140e42_0[__Vtableidx62];
    __Vtableidx63 = vlSelfRef.sim__DOT__multiplexer_state;
    vlSelfRef.sim__DOT__squaresimsoc_sdram_choose_req_want_writes 
        = Vsim__ConstPool__TABLE_h25847427_0[__Vtableidx63];
    __Vtableidx8 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready) 
                              << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine0_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h1f6686ad_0[__Vtableidx8];
    __Vtableidx22 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready) 
                               << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine1_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h1f6686ad_0[__Vtableidx22];
    __Vtableidx36 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready) 
                               << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine2_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h1f6686ad_0[__Vtableidx36];
    __Vtableidx50 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready) 
                               << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine3_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h1f6686ad_0[__Vtableidx50];
    vlSelfRef.sim__DOT__systolic_array__DOT__result[0U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[0U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[0U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[0U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[0U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[0U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[0U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[0U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__0__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[1U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[1U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[1U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[1U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[1U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[1U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[1U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[1U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__1__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[2U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[2U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[2U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[2U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[2U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[2U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[2U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[2U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__2__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[3U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[3U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[3U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[3U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[3U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[3U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[3U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[3U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__3__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[4U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[4U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[4U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[4U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[4U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[4U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[4U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[4U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__4__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[5U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[5U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[5U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[5U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[5U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[5U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[5U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[5U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__5__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[6U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[6U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[6U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[6U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[6U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[6U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[6U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[6U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__6__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
}

extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h2351faa6_0;

VL_ATTR_COLD void Vsim___024root___stl_sequent__TOP__6(Vsim___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vsim___024root___stl_sequent__TOP__6\n"); );
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*5:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    CData/*5:0*/ __Vtableidx20;
    __Vtableidx20 = 0;
    CData/*5:0*/ __Vtableidx34;
    __Vtableidx34 = 0;
    CData/*5:0*/ __Vtableidx48;
    __Vtableidx48 = 0;
    // Body
    vlSelfRef.sim__DOT__systolic_array__DOT__result[7U][0U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__0__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[7U][1U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__1__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[7U][2U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__2__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[7U][3U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__3__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[7U][4U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__4__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[7U][5U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__5__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[7U][6U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__6__KET____DOT__pe__DOT__accumulator;
    vlSelfRef.sim__DOT__systolic_array__DOT__result[7U][7U] 
        = vlSelfRef.sim__DOT__systolic_array__DOT__gen_row__BRA__7__KET____DOT__gen_col__BRA__7__KET____DOT__pe__DOT__accumulator;
    __Vtableidx6 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_twtpcon_ready) 
                              << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine0_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_h2351faa6_0[__Vtableidx6];
    __Vtableidx20 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_twtpcon_ready) 
                               << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine1_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_h2351faa6_0[__Vtableidx20];
    __Vtableidx34 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_twtpcon_ready) 
                               << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine2_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_h2351faa6_0[__Vtableidx34];
    __Vtableidx48 = (0x28U | (((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_twtpcon_ready) 
                               << 4U) | (IData)(vlSelfRef.sim__DOT__bankmachine3_state)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_h2351faa6_0[__Vtableidx48];
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row_hit 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_row) 
           == (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine0_pipe_valid_source_payload_addr 
                          >> 9U)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row_hit 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_row) 
           == (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine1_pipe_valid_source_payload_addr 
                          >> 9U)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row_hit 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_row) 
           == (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine2_pipe_valid_source_payload_addr 
                          >> 9U)));
    vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row_hit 
        = ((IData)(vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_row) 
           == (0x1fffU & (vlSelfRef.sim__DOT__squaresimsoc_sdram_bankmachine3_pipe_valid_source_payload_addr 
                          >> 9U)));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank0_reset0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h98c9e6a1__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank0_scratch0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h9ba6cb1b__0) 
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
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_ctrl0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6f054b0c__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_src_a_addr0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6f056b2a__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_src_b_addr0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6efbbf34__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_dst_addr0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6efbef61__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_stride_a0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6efa2ad8__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_stride_b0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6f04ad36__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_stride_c0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6efa4a36__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_effective_m0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6efaba07__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_effective_k0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6f3765c1__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_effective_l0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6efadb65__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_size_m0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6f373d23__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_size_k0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6f375652__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_size_l0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6ef9a9f4__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_bias0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6efa1b09__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_mult0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6ef9c9d2__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_shift0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6efa3b03__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_zp0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6f047d67__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank6_req_relu0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_h6efa5b61__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_load0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_hb4f82492__0) 
           & (IData)(vlSelfRef.sim__DOT__interface1_we0));
    vlSelfRef.sim__DOT__csr_bankarray_csrbank7_reload0_re 
        = ((IData)(vlSelfRef.sim__DOT____VdfgExtracted_hb4fd6b3c__0) 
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
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_status_status 
        = vlSelfRef.sim__DOT__squaresimsoc_uart_core_pending_status;
    vlSelfRef.sim__DOT__interface1_dat_w0_wishbone2csr_next_value0 = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
        if ((2U != (IData)(vlSelfRef.sim__DOT__wishbone2csr_state))) {
            vlSelfRef.sim__DOT__interface1_dat_w0_wishbone2csr_next_value0 
                = vlSelfRef.sim__DOT__rhs_self25;
        }
    }
    vlSelfRef.sim__DOT__systolic_word_bus_dat_r = 0U;
    if ((1U != (IData)(vlSelfRef.sim__DOT__fsm1_state))) {
        if ((2U == (IData)(vlSelfRef.sim__DOT__fsm1_state))) {
            if (vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_converter_strobe_all) {
                vlSelfRef.sim__DOT__systolic_word_bus_dat_r 
                    = vlSelfRef.sim__DOT__wb_to_dram_rdata_converter_source_payload_data;
            }
        }
    }
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_do_read 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_level0)) 
           & (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_tx_fifo_syncfifo_re));
    vlSelfRef.sim__DOT__wb_to_dram_aborted_fsm_next_value 
        = ((IData)(vlSelfRef.sim__DOT__wb_to_dram_is_ongoing)
            ? (IData)(vlSelfRef.__VdfgRegularize_h8ddffcc4_0_0)
            : ((2U == (IData)(vlSelfRef.sim__DOT__fsm1_state)) 
               & (IData)(vlSelfRef.__VdfgRegularize_h8ddffcc4_0_0)));
    vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_syncfifo_re 
        = ((0U != (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_level0)) 
           & ((~ (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_fifo_readable)) 
              | (IData)(vlSelfRef.sim__DOT__squaresimsoc_uart_core_rx_clear)));
    vlSelfRef.sim__DOT__requantize_pipeline__DOT__final_val 
        = (VL_SHIFTRS_III(32,32,5, vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_high_mul, (IData)(vlSelfRef.sim__DOT__requantize_pipeline__DOT__right_shift)) 
           + ((VL_GTS_III(32, (vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_high_mul 
                               & (((IData)(1U) << (IData)(vlSelfRef.sim__DOT__requantize_pipeline__DOT__right_shift)) 
                                  - (IData)(1U))), 
                          (VL_SHIFTR_III(32,32,32, 
                                         (((IData)(1U) 
                                           << (IData)(vlSelfRef.sim__DOT__requantize_pipeline__DOT__right_shift)) 
                                          - (IData)(1U)), 1U) 
                           + VL_SHIFTR_III(32,32,32, vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_high_mul, 0x1fU)))
                ? 1U : 0U) + vlSelfRef.sim__DOT__requantize_pipeline__DOT__stg3_zp));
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
}
